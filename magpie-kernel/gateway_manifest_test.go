package main

import (
	"crypto/sha256"
	"encoding/hex"
	"encoding/json"
	"os"
	"path/filepath"
	"testing"
)

func gatewayManifestFixture(t *testing.T) gatewayMagpieConfig {
	t.Helper()
	root := t.TempDir()
	for _, name := range []string{"magpie/release/bin", "magpie/release/assets", "claude/release", "agy/release"} {
		if err := os.MkdirAll(filepath.Join(root, name), 0700); err != nil {
			t.Fatal(err)
		}
	}
	for _, name := range []string{"magpie", "claude", "agy"} {
		if err := os.Symlink("release", filepath.Join(root, name, "current")); err != nil {
			t.Fatal(err)
		}
	}
	files := map[string]string{
		"magpie/release/bin/magpie-kernel": "kernel",
		"magpie/release/magpie":            "magpie",
		"claude/release/claude":            "claude",
		"agy/release/agy":                  "agy",
	}
	for name, value := range files {
		if err := os.WriteFile(filepath.Join(root, name), []byte(value), 0700); err != nil {
			t.Fatal(err)
		}
	}
	digest := func(value string) string { sum := sha256.Sum256([]byte(value)); return hex.EncodeToString(sum[:]) }
	manifest := gatewayStoreManifest{Version: "1", Format: "magpie-store-v1", ClaudeVersion: "2.1.332", AgYSHA256: digest("agy"), SHA256: map[string]string{
		"bin/magpie-kernel": digest("kernel"), "magpie": digest("magpie"), "claude/current/claude": digest("claude"),
	}}
	writeGatewayManifestFixture(t, filepath.Join(root, "magpie/current/manifest.json"), manifest)
	writeGatewayManifestFixture(t, filepath.Join(root, "agy/current/manifest.json"), gatewayStoreManifest{Version: "1", Format: "agy-store-v1", AgYSHA256: digest("agy")})
	return gatewayMagpieConfig{Backend: "claude", StoreRoot: root, AdapterBin: filepath.Join(root, "magpie/current/bin/magpie-kernel"), MagpieBin: filepath.Join(root, "magpie/current/magpie"), CLIBin: filepath.Join(root, "claude/current/claude"), AgYBin: filepath.Join(root, "agy/current/agy")}
}

func writeGatewayManifestFixture(t *testing.T, path string, value any) {
	t.Helper()
	data, err := json.Marshal(value)
	if err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(path, data, 0600); err != nil {
		t.Fatal(err)
	}
}

func TestGatewayManifestStoreRelativeClaudeAndEmptyAssets(t *testing.T) {
	for _, backend := range []string{"claude", "agy-cli"} {
		t.Run(backend, func(t *testing.T) {
			m := gatewayManifestFixture(t)
			m.Backend = backend
			if err := verifyGatewayManifest(m); err != nil {
				t.Fatal(err)
			}
		})
	}
}

func TestGatewayManifestRejectsBrokenArtifactsForEveryBackend(t *testing.T) {
	for _, backend := range []string{"claude", "agy-cli"} {
		for _, failure := range []string{"agy-file", "agy-manifest", "magpie-agy-digest", "agreed-wrong-agy-digest", "claude-file", "legacy-launcher", "unknown-member", "missing-member", "unlisted-asset", "escape", "wrong-cli"} {
			t.Run(backend+"/"+failure, func(t *testing.T) {
				m := gatewayManifestFixture(t)
				m.Backend = backend
				manifestPath := filepath.Join(m.StoreRoot, "magpie/current/manifest.json")
				data, err := os.ReadFile(manifestPath)
				if err != nil {
					t.Fatal(err)
				}
				var manifest gatewayStoreManifest
				if err := json.Unmarshal(data, &manifest); err != nil {
					t.Fatal(err)
				}
				write := func(path string, data []byte) {
					t.Helper()
					if err := os.WriteFile(path, data, 0700); err != nil {
						t.Fatal(err)
					}
				}
				switch failure {
				case "agy-file":
					write(m.AgYBin, []byte("tampered"))
				case "agy-manifest":
					writeGatewayManifestFixture(t, filepath.Join(m.StoreRoot, "agy/current/manifest.json"), gatewayStoreManifest{Version: "1", Format: "agy-store-v1", AgYSHA256: "different"})
				case "magpie-agy-digest":
					manifest.AgYSHA256 = manifest.SHA256["magpie"]
					writeGatewayManifestFixture(t, manifestPath, manifest)
				case "agreed-wrong-agy-digest":
					manifest.AgYSHA256 = manifest.SHA256["magpie"]
					writeGatewayManifestFixture(t, manifestPath, manifest)
					writeGatewayManifestFixture(t, filepath.Join(m.StoreRoot, "agy/current/manifest.json"), gatewayStoreManifest{Version: "1", Format: "agy-store-v1", AgYSHA256: manifest.AgYSHA256})
				case "claude-file":
					write(m.CLIBin, []byte("tampered"))
				case "legacy-launcher":
					write(manifestPath, []byte(`{"format":"magpie-store-v1","version":"1","launcher_sha256":"legacy","magpie_sha256":"legacy"}`))
				case "unknown-member":
					manifest.SHA256["kin-magpie-guest"] = manifest.SHA256["magpie"]
					writeGatewayManifestFixture(t, manifestPath, manifest)
				case "missing-member":
					delete(manifest.SHA256, "claude/current/claude")
					writeGatewayManifestFixture(t, manifestPath, manifest)
				case "unlisted-asset":
					write(filepath.Join(m.StoreRoot, "magpie/current/assets/new"), []byte("asset"))
				case "escape":
					outside := filepath.Join(t.TempDir(), "asset")
					write(outside, []byte("asset"))
					if err := os.Symlink(outside, filepath.Join(m.StoreRoot, "magpie/current/assets/escape")); err != nil {
						t.Fatal(err)
					}
					manifest.SHA256["assets/escape"] = manifest.SHA256["magpie"]
					writeGatewayManifestFixture(t, manifestPath, manifest)
				case "wrong-cli":
					m.CLIBin = filepath.Join(m.StoreRoot, "magpie/current/assets/claude")
				}
				if err := verifyGatewayManifest(m); err == nil {
					t.Fatal("invalid store accepted")
				}
			})
		}
	}
}

func TestGatewayManifestChecksNestedAssets(t *testing.T) {
	m := gatewayManifestFixture(t)
	dir := filepath.Join(m.StoreRoot, "magpie/current/assets/web")
	if err := os.MkdirAll(dir, 0700); err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(dir, "index.html"), []byte("asset"), 0600); err != nil {
		t.Fatal(err)
	}
	path := filepath.Join(m.StoreRoot, "magpie/current/manifest.json")
	manifest, err := readGatewayManifest(m.StoreRoot, path, "magpie-store-v1")
	if err != nil {
		t.Fatal(err)
	}
	sum := sha256.Sum256([]byte("asset"))
	manifest.SHA256["assets/web/index.html"] = hex.EncodeToString(sum[:])
	writeGatewayManifestFixture(t, path, manifest)
	if err := verifyGatewayManifest(m); err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(dir, "index.html"), []byte("changed"), 0600); err != nil {
		t.Fatal(err)
	}
	if err := verifyGatewayManifest(m); err == nil {
		t.Fatal("modified nested asset accepted")
	}
}

func TestGatewayManifestUsesPinnedPublishedRelease(t *testing.T) {
	m := gatewayManifestFixture(t)
	root := m.StoreRoot
	const release = "0.1.5478+agy.1.5.23.claude.2.1.332.kernel.0123456789abcdef"
	manifest, err := readGatewayManifest(root, filepath.Join(root, "magpie/current/manifest.json"), "magpie-store-v1")
	if err != nil {
		t.Fatal(err)
	}
	for _, rename := range [][2]string{{"magpie/release", "magpie/" + release}, {"agy/release", "agy/1.5.23"}, {"claude/release", "claude/2.1.332"}} {
		if err := os.Rename(filepath.Join(root, rename[0]), filepath.Join(root, rename[1])); err != nil {
			t.Fatal(err)
		}
	}
	m.StoreVersion = release
	m.MagpieBin = filepath.Join(root, "magpie", release, "magpie")
	m.AdapterBin = filepath.Join(root, "magpie", release, "bin", "magpie-kernel-amd64")
	m.AgYBin = filepath.Join(root, "agy/1.5.23/agy")
	m.CLIBin = filepath.Join(root, "claude/2.1.332/claude")
	manifest.Version, manifest.MagpieCLIVersion = release, "0.1.5478"
	manifest.AgYVersion, manifest.RuntimeArch, manifest.KernelArches = "1.5.23", "amd64", []string{"amd64", "arm64"}
	manifest.SHA256["claude/2.1.332/claude"] = manifest.SHA256["claude/current/claude"]
	delete(manifest.SHA256, "claude/current/claude")
	for _, arch := range manifest.KernelArches {
		name := "magpie-kernel-" + arch
		if err := os.WriteFile(filepath.Join(filepath.Dir(m.AdapterBin), name), []byte("kernel"), 0700); err != nil {
			t.Fatal(err)
		}
		manifest.SHA256["bin/"+name] = manifest.SHA256["bin/magpie-kernel"]
	}
	manifestPath := filepath.Join(filepath.Dir(m.MagpieBin), "manifest.json")
	writeGatewayManifestFixture(t, manifestPath, manifest)
	writeGatewayManifestFixture(t, filepath.Join(filepath.Dir(m.AgYBin), "manifest.json"), gatewayStoreManifest{
		Version: "1.5.23", RuntimeArch: "amd64", Format: "agy-store-v1", AgYSHA256: manifest.AgYSHA256,
	})
	if err := verifyGatewayManifest(m); err != nil {
		t.Fatal(err)
	}

	other := m
	other.AdapterBin = filepath.Join(root, "magpie/current/bin/magpie-kernel-amd64")
	if err := verifyGatewayManifest(other); err == nil {
		t.Fatal("mixed Magpie releases accepted")
	}
	delete(manifest.SHA256, "bin/magpie-kernel-amd64")
	writeGatewayManifestFixture(t, manifestPath, manifest)
	if err := verifyGatewayManifest(m); err == nil {
		t.Fatal("unlisted configured adapter accepted")
	}
}
