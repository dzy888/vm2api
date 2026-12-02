//go:build !linux

package main

import (
	"errors"
	"net"
	"os/exec"
	"syscall"
)

func listenVsock(uint32) (net.Listener, error) {
	return nil, errors.New("AF_VSOCK is supported only on Linux")
}

func verifyGatewayStore(string) error {
	return errors.New("gateway worker requires a Linux read-only store")
}

func configureGatewayProcess(cmd *exec.Cmd) { cmd.SysProcAttr = &syscall.SysProcAttr{Setpgid: true} }
