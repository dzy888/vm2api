//go:build linux

package main

import (
	"fmt"
	"net"
	"os"
	"os/exec"
	"strconv"
	"syscall"
	"time"
	"unsafe"
)

const afVsock = 40

type vsockAddr uint32

func (a vsockAddr) Network() string { return "vsock" }
func (a vsockAddr) String() string  { return "vsock:" + strconv.FormatUint(uint64(a), 10) }

type vsockListener struct {
	file *os.File
	port uint32
}

func listenVsock(port uint32) (net.Listener, error) {
	fd, err := syscall.Socket(afVsock, syscall.SOCK_STREAM|syscall.SOCK_CLOEXEC|syscall.SOCK_NONBLOCK, 0)
	if err != nil {
		return nil, err
	}
	// Linux sockaddr_vm 固定 16 字节，含结尾的 svm_zero。
	addr := struct {
		Family   uint16
		Reserved uint16
		Port     uint32
		CID      uint32
		Zero     [4]byte
	}{Family: afVsock, Port: port, CID: ^uint32(0)}
	if _, _, errno := syscall.Syscall(syscall.SYS_BIND, uintptr(fd), uintptr(unsafe.Pointer(&addr)), unsafe.Sizeof(addr)); errno != 0 {
		syscall.Close(fd)
		return nil, errno
	}
	if err := syscall.Listen(fd, 128); err != nil {
		syscall.Close(fd)
		return nil, err
	}
	return &vsockListener{file: os.NewFile(uintptr(fd), "vsock-listener"), port: port}, nil
}

func (l *vsockListener) Accept() (net.Conn, error) {
	raw, err := l.file.SyscallConn()
	if err != nil {
		return nil, err
	}
	var accepted int
	var acceptErr error
	err = raw.Read(func(fd uintptr) bool {
		// 不调用 syscall.Accept4：它会尝试把未知 AF_VSOCK 地址转成 Sockaddr。
		value, _, errno := syscall.Syscall6(syscall.SYS_ACCEPT4, fd, 0, 0, syscall.SOCK_NONBLOCK|syscall.SOCK_CLOEXEC, 0, 0)
		if errno == syscall.EAGAIN || errno == syscall.EWOULDBLOCK || errno == syscall.EINTR {
			return false
		}
		if errno != 0 {
			acceptErr = errno
		} else {
			accepted = int(value)
		}
		return true
	})
	if err != nil {
		return nil, err
	}
	if acceptErr != nil {
		return nil, acceptErr
	}
	return &vsockConn{File: os.NewFile(uintptr(accepted), "vsock-connection"), port: l.port}, nil
}
func (l *vsockListener) Close() error   { return l.file.Close() }
func (l *vsockListener) Addr() net.Addr { return vsockAddr(l.port) }

type vsockConn struct {
	*os.File
	port uint32
}

func (c *vsockConn) LocalAddr() net.Addr           { return vsockAddr(c.port) }
func (c *vsockConn) RemoteAddr() net.Addr          { return vsockAddr(0) }
func (c *vsockConn) SetDeadline(t time.Time) error { return c.File.SetDeadline(t) }

func verifyGatewayStore(path string) error {
	var stat syscall.Statfs_t
	if err := syscall.Statfs(path, &stat); err != nil {
		return err
	}
	if stat.Flags&1 == 0 {
		return fmt.Errorf("magpie.store_root must be read-only")
	}
	return nil
}

func configureGatewayProcess(cmd *exec.Cmd) {
	cmd.SysProcAttr = &syscall.SysProcAttr{Setpgid: true, Pdeathsig: syscall.SIGKILL}
}
