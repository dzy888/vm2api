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
	"strings"
)

type gatewayStoreManifest struct {
	Version       string            `json:"version"`
	Format        string            `json:"format"`
	ClaudeVersion string            `json:"claude_version"`
	SHA256        map[string]string `json:"sha256"`
	AgYSHA256     string            `json:"agy_sha256"`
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

func verifyGatewayManifest(m gatewayMagpieConfig) error {
	root, err := filepath.EvalSymlinks(m.StoreRoot)
	if err != nil {
		return err
	}
	magpieRoot, err := gatewayStorePath(root, filepath.Join(root, "magpie", "current"))
	if err != nil {
		return err
	}
	manifest, err := readGatewayManifest(root, filepath.Join(magpieRoot, "manifest.json"), "magpie-store-v1")
	if err != nil {
		return err
	}
	if manifest.ClaudeVersion == "" {
		return errors.New("magpie manifest requires claude_version")
	}
	for _, name := range []string{"bin/magpie-kernel", "magpie", "claude/current/claude"} {
		if _, ok := manifest.SHA256[name]; !ok {
			return fmt.Errorf("magpie manifest missing %s", name)
		}
	}
	for _, artifact := range []struct{ configured, relative string }{
		{m.AdapterBin, "magpie/current/bin/magpie-kernel"}, {m.MagpieBin, "magpie/current/magpie"},
		{m.CLIBin, "claude/current/claude"}, {m.AgYBin, "agy/current/agy"},
	} {
		if filepath.Clean(artifact.configured) != filepath.Join(filepath.Clean(m.StoreRoot), filepath.FromSlash(artifact.relative)) {
			return fmt.Errorf("configured artifact must use store path %s", artifact.relative)
		}
	}
	for name, digest := range manifest.SHA256 {
		var path string
		switch {
		case name == "claude/current/claude":
			path = filepath.Join(root, filepath.FromSlash(name))
		case name == "bin/magpie-kernel" || name == "magpie":
			path = filepath.Join(magpieRoot, filepath.FromSlash(name))
		case strings.HasPrefix(name, "assets/") && filepath.ToSlash(filepath.Clean(name)) == name && !strings.Contains(name, "\\"):
			path = filepath.Join(magpieRoot, filepath.FromSlash(name))
		default:
			return fmt.Errorf("unsupported Magpie manifest member: %s", name)
		}
		real, err := gatewayStorePath(root, path)
		if err != nil {
			return err
		}
		if name != "claude/current/claude" {
			if _, err := gatewayStorePath(magpieRoot, path); err != nil {
				return err
			}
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
	agyManifest, err := readGatewayManifest(root, filepath.Join(root, "agy", "current", "manifest.json"), "agy-store-v1")
	if err != nil {
		return err
	}
	if manifest.AgYSHA256 != agyManifest.AgYSHA256 {
		return errors.New("Magpie and AgY manifest SHA-256 differ")
	}
	agy, err := gatewayStorePath(root, filepath.Join(root, "agy", "current", "agy"))
	if err != nil {
		return err
	}
	return verifyGatewayDigest(agy, manifest.AgYSHA256)
}
