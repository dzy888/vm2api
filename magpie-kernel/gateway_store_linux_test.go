//go:build linux

package main

import (
	"os"
	"path/filepath"
	"syscall"
	"testing"
)

func TestGatewayStoreRejectsWritableFilesystem(t *testing.T) {
	root := t.TempDir()
	var stat syscall.Statfs_t
	if err := syscall.Statfs(root, &stat); err != nil {
		t.Fatal(err)
	}
	if stat.Flags&1 != 0 {
		t.Skip("临时目录位于只读文件系统")
	}
	if err := verifyGatewayStore(root); err == nil {
		t.Fatal("可写 store 被接受")
	}
	if err := verifyGatewayStore(filepath.Join(root, "missing")); !os.IsNotExist(err) {
		t.Fatalf("不存在的 store: %v", err)
	}
}
