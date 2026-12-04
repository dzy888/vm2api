package main

import (
	"bytes"
	"crypto/sha256"
	"encoding/hex"
	"encoding/json"
	"errors"
	"fmt"
	"io"
	"io/fs"
	"os"
	"path/filepath"
	"regexp"
	"strings"
)

type gatewayStoreManifest struct {
	Version          string            `json:"version"`
	MagpieCLIVersion string            `json:"magpie_cli_version,omitempty"`
	AgYVersion       string            `json:"agy_version,omitempty"`
	RuntimeArch      string            `json:"runtime_arch,omitempty"`
	KernelArches     []string          `json:"kernel_arches,omitempty"`
	Format           string            `json:"format"`
	ClaudeVersion    string            `json:"claude_version"`
	SHA256           map[string]string `json:"sha256"`
	AgYSHA256        string            `json:"agy_sha256"`
}

// 所有制品解析到只读 store 内；不运行 launcher、安装或迁移旧制品。
func gatewayStorePath(root, path string) (string, error) {
	realRoot, err := filepath.EvalSymlinks(root)
	if err != nil {
		return "", err
	}
	real, err := filepath.EvalSymlinks(path)
	if err != nil {
		return "", err
	}
	rel, err := filepath.Rel(realRoot, real)
	if err != nil || rel == "." || rel == ".." || filepath.IsAbs(rel) || strings.HasPrefix(rel, ".."+string(filepath.Separator)) {
		return "", errors.New("Magpie manifest path escapes store_root")
	}
	return real, nil
}

func readGatewayManifest(root, path, format string) (gatewayStoreManifest, error) {
	var manifest gatewayStoreManifest
	real, err := gatewayStorePath(root, path)
	if err != nil {
		return manifest, err
	}
	file, err := os.Open(real)
	if err != nil {
		return manifest, err
	}
	defer file.Close()
	stat, err := file.Stat()
	if err != nil || !stat.Mode().IsRegular() || stat.Size() > 4<<20 {
		return manifest, errors.New("invalid store manifest file")
	}
	data, err := io.ReadAll(io.LimitReader(file, (4<<20)+1))
	if err != nil {
		return manifest, err
	}
	decoder := json.NewDecoder(bytes.NewReader(data))
	decoder.DisallowUnknownFields()
	if err := decoder.Decode(&manifest); err != nil {
		return manifest, err
	}
	if decoder.Decode(new(any)) != io.EOF {
		return manifest, errors.New("invalid trailing store manifest data")
	}
	if manifest.Format != format || strings.TrimSpace(manifest.Version) == "" {
		return manifest, errors.New("unsupported store manifest; legacy launcher payloads are not accepted")
	}
	return manifest, nil
}

func verifyGatewayDigest(path, digest string) error {
	expected, err := hex.DecodeString(digest)
	if err != nil || len(expected) != sha256.Size || digest != strings.ToLower(digest) {
		return errors.New("missing or invalid store SHA-256")
	}
	file, err := os.Open(path)
	if err != nil {
		return err
	}
	defer file.Close()
	stat, err := file.Stat()
	if err != nil || !stat.Mode().IsRegular() {
		return errors.New("store digest target must be a regular file")
	}
	hash := sha256.New()
	if _, err := io.Copy(hash, file); err != nil {
		return err
	}
	if hex.EncodeToString(hash.Sum(nil)) != digest {
		return fmt.Errorf("store SHA-256 mismatch: %s", filepath.Base(path))
	}
	return nil
}

var gatewayReleaseVersion = regexp.MustCompile(`^\d+\.\d+\.\d+(?:[-+][A-Za-z0-9.-]+)?$`)

// Select the same immutable release as the configured executable. The legacy
// current path can still resolve to a release within its own store family.
func gatewayRelease(root, family, artifact, configured string) (string, string, error) {
	familyRoot := filepath.Join(root, family)
	relative, err := filepath.Rel(familyRoot, configured)
	if err != nil {
		return "", "", err
	}
	version, name, found := strings.Cut(filepath.ToSlash(relative), "/")
	if !found || name != artifact || (version != "current" && !gatewayReleaseVersion.MatchString(version)) {
		return "", "", fmt.Errorf("invalid configured %s executable path", family)
	}
	release, err := gatewayStorePath(familyRoot, filepath.Join(familyRoot, version))
	if err != nil {
		return "", "", err
	}
	return release, version, nil
}

func verifyGatewayManifest(m gatewayMagpieConfig) error {
	root, err := filepath.EvalSymlinks(m.StoreRoot)
	if err != nil {
		return err
	}
	magpieRoot, magpieVersion, err := gatewayRelease(m.StoreRoot, "magpie", "magpie", m.MagpieBin)
	if err != nil {
		return err
	}
	manifest, err := readGatewayManifest(magpieRoot, filepath.Join(magpieRoot, "manifest.json"), "magpie-store-v1")
	if err != nil {
		return err
	}
	if magpieVersion != "current" && (manifest.Version != magpieVersion ||
		(m.StoreVersion != "" && m.StoreVersion != "current" && m.StoreVersion != magpieVersion)) {
		return errors.New("configured Magpie release does not match its manifest version")
	}
	if !gatewayReleaseVersion.MatchString(manifest.ClaudeVersion) {
		return errors.New("magpie manifest requires a valid claude_version")
	}
	kernel := filepath.Base(m.AdapterBin)
	if kernel != "magpie-kernel" && kernel != "magpie-kernel-amd64" && kernel != "magpie-kernel-arm64" {
		return errors.New("invalid Magpie adapter binary name")
	}
	kernelPath := "bin/" + kernel
	if filepath.Clean(m.AdapterBin) != filepath.Join(filepath.Dir(m.MagpieBin), filepath.FromSlash(kernelPath)) {
		return errors.New("Magpie adapter and CLI must use the same release")
	}
	claudeRoot, claudeVersion, err := gatewayRelease(m.StoreRoot, "claude", "claude", m.CLIBin)
	if err != nil {
		return err
	}
	claudeDigest := "claude/" + manifest.ClaudeVersion + "/claude"
	if claudeVersion == "current" {
		claudeDigest = "claude/current/claude"
	} else if claudeVersion != manifest.ClaudeVersion {
		return errors.New("configured Claude release does not match the Magpie manifest")
	}
	for _, name := range []string{"bin/magpie-kernel", kernelPath, "magpie", claudeDigest} {
		if _, ok := manifest.SHA256[name]; !ok {
			return fmt.Errorf("magpie manifest missing %s", name)
		}
	}
	for name, digest := range manifest.SHA256 {
		memberRoot, memberPath := magpieRoot, filepath.Join(magpieRoot, filepath.FromSlash(name))
		switch {
		case name == claudeDigest:
			memberRoot, memberPath = claudeRoot, filepath.Join(claudeRoot, "claude")
		case name == "bin/magpie-kernel" || name == "bin/magpie-kernel-amd64" || name == "bin/magpie-kernel-arm64" || name == "magpie":
		case strings.HasPrefix(name, "assets/") && filepath.ToSlash(filepath.Clean(name)) == name && !strings.Contains(name, "\\"):
		default:
			return fmt.Errorf("unsupported Magpie manifest member: %s", name)
		}
		real, err := gatewayStorePath(memberRoot, memberPath)
		if err != nil {
			return err
		}
		if _, err := gatewayStorePath(root, real); err != nil {
			return err
		}
		if err := verifyGatewayDigest(real, digest); err != nil {
			return err
		}
	}
	assets := filepath.Join(magpieRoot, "assets")
	if stat, err := os.Lstat(assets); err == nil {
		if !stat.IsDir() || stat.Mode()&os.ModeSymlink != 0 {
			return errors.New("Magpie assets must be a directory")
		}
		if err := filepath.WalkDir(assets, func(path string, entry fs.DirEntry, walkErr error) error {
			if walkErr != nil {
				return walkErr
			}
			if entry.IsDir() {
				return nil
			}
			name, err := filepath.Rel(magpieRoot, path)
			if err != nil {
				return err
			}
			if _, ok := manifest.SHA256[filepath.ToSlash(name)]; !ok {
				return errors.New("Magpie asset missing from manifest")
			}
			return nil
		}); err != nil {
			return err
		}
	} else if !errors.Is(err, os.ErrNotExist) {
		return err
	}
	agyRoot, agyVersion, err := gatewayRelease(m.StoreRoot, "agy", "agy", m.AgYBin)
	if err != nil {
		return err
	}
	agyManifest, err := readGatewayManifest(agyRoot, filepath.Join(agyRoot, "manifest.json"), "agy-store-v1")
	if err != nil {
		return err
	}
	if (agyVersion != "current" && agyVersion != agyManifest.Version) ||
		(manifest.AgYVersion != "" && manifest.AgYVersion != agyManifest.Version) {
		return errors.New("configured AgY release does not match its manifest version")
	}
	if manifest.AgYSHA256 != agyManifest.AgYSHA256 {
		return errors.New("Magpie and AgY manifest SHA-256 differ")
	}
	agy, err := gatewayStorePath(agyRoot, filepath.Join(agyRoot, "agy"))
	if err != nil {
		return err
	}
	if _, err := gatewayStorePath(root, agy); err != nil {
		return err
	}
	return verifyGatewayDigest(agy, manifest.AgYSHA256)
}
