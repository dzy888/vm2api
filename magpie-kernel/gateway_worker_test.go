package main

import (
	"context"
	"encoding/json"
	"net/http"
	"os"
	"path/filepath"
	"strings"
	"testing"
	"time"
)

func gatewayFixture(t *testing.T) (gatewayWorkerConfig, string) {
	t.Helper()
	dir := t.TempDir()
	m := gatewayMagpieConfig{
		Backend: "claude", Model: "claude/sonnet", Account: "one@example.test",
		StoreRoot: "/opt/kin/store", AdapterBin: "/opt/kin/store/magpie/current/bin/magpie-kernel",
		MagpieBin: "/opt/kin/store/magpie/current/magpie", CLIBin: "/opt/kin/store/claude/current/claude",
		AgYBin:    "/opt/kin/store/agy/current/agy",
		WebListen: "127.0.0.1:3431", GatewayKeyFile: filepath.Join(dir, "gateway.key"), AdminKeyFile: filepath.Join(dir, "admin.key"), WebKeyFile: filepath.Join(dir, "web.key"),
	}
	for p, value := range map[string]string{m.GatewayKeyFile: "gateway-secret-material-012345", m.AdminKeyFile: "admin-secret-material-012345", m.WebKeyFile: "web-secret-material-012345"} {
		if err := os.WriteFile(p, []byte(value), 0600); err != nil {
			t.Fatal(err)
		}
	}
	return gatewayWorkerConfig{Kernel: "magpie", VMID: "slot-1", InternalToken: reloadTestToken, Magpie: m}, filepath.Join(dir, "kernel.json")
}

func writeGatewayFixture(t *testing.T, path string, raw gatewayWorkerConfig) {
	t.Helper()
	data, err := json.Marshal(raw)
	if err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(path, data, 0600); err != nil {
		t.Fatal(err)
	}
}

func TestGatewayWorkerStandardConfig(t *testing.T) {
	raw, path := gatewayFixture(t)
	zero, three := 0, 3
	raw.ListenVsockPort = 7070
	raw.Magpie.Limits = gatewayLimits{MaxConcurrency: &three, MinIntervalMS: &zero}
	writeGatewayFixture(t, path, raw)
	_, config, token, err := readGatewayWorkerConfig(path)
	if err != nil {
		t.Fatal(err)
	}
	if config.Socket != "/run/kin/kernel.sock" || string(token) != reloadTestToken || config.InternalTokenFile != "" {
		t.Fatalf("incorrect standard config: %+v", config)
	}
	k, err := newKernel(config, token)
	if err != nil {
		t.Fatal(err)
	}
	settings := k.slotLimiterSettings(config.Slots[raw.VMID])
	if settings.maxConcurrency != 3 || settings.minInterval != 0 {
		t.Fatalf("limits lost explicit zero: %+v", settings)
	}
	inventory, err := json.Marshal(slotInventory(k))
	if err != nil {
		t.Fatal(err)
	}
	if strings.Contains(string(inventory), reloadTestToken) || strings.Contains(string(inventory), "secret-material") {
		t.Fatal("inventory leaked secrets")
	}
}

func TestGatewayNativeWebListenerContract(t *testing.T) {
	for _, address := range []string{"", "127.0.0.1:3431", "127.0.0.1:43431"} {
		m := gatewayMagpieConfig{WebListen: address}
		want := address
		if want == "" {
			want = "127.0.0.1:3431"
		}
		args := gatewayServeArgs(m)
		if len(args) != 2 || args[0] != "serve" || args[1] != "--web="+want {
			t.Fatalf("native web args = %v", args)
		}
	}
	raw, path := gatewayFixture(t)
	raw.Magpie.WebListen = ""
	writeGatewayFixture(t, path, raw)
	loaded, _, _, err := readGatewayWorkerConfig(path)
	if err != nil || loaded.Magpie.WebListen != "127.0.0.1:3431" {
		t.Fatalf("default web listener: %q %v", loaded.Magpie.WebListen, err)
	}
}

func TestGatewayWorkerVsockEnvironment(t *testing.T) {
	raw, path := gatewayFixture(t)
	writeGatewayFixture(t, path, raw)
	t.Setenv("KIN_VSOCK_PORT", "7090")
	loaded, _, _, err := readGatewayWorkerConfig(path)
	if err != nil || loaded.ListenVsockPort != 7090 {
		t.Fatalf("vsock env: %d %v", loaded.ListenVsockPort, err)
	}
	raw.ListenVsockPort = 7070
	writeGatewayFixture(t, path, raw)
	loaded, _, _, err = readGatewayWorkerConfig(path)
	if err != nil || loaded.ListenVsockPort != 7070 {
		t.Fatalf("config must override env: %d %v", loaded.ListenVsockPort, err)
	}
}

func TestGatewayWorkerRejectsInvalidConfig(t *testing.T) {
	for name, mutate := range map[string]func(*gatewayWorkerConfig){
		"kernel":      func(c *gatewayWorkerConfig) { c.Kernel = "crag" },
		"backend":     func(c *gatewayWorkerConfig) { c.Magpie.Backend = "unknown" },
		"model":       func(c *gatewayWorkerConfig) { c.Magpie.Model = "agy-cli/gemini" },
		"token":       func(c *gatewayWorkerConfig) { c.InternalToken = "short" },
		"socket":      func(c *gatewayWorkerConfig) { c.SocketPath = "relative.sock" },
		"vsock":       func(c *gatewayWorkerConfig) { c.ListenVsockPort = 65536 },
		"cli":         func(c *gatewayWorkerConfig) { c.Magpie.CLIBin = "claude" },
		"concurrency": func(c *gatewayWorkerConfig) { zero := 0; c.Magpie.Limits.MaxConcurrency = &zero },
		"secret":      func(c *gatewayWorkerConfig) { c.Magpie.AdminKeyFile = c.Magpie.GatewayKeyFile },
	} {
		t.Run(name, func(t *testing.T) {
			raw, _ := gatewayFixture(t)
			mutate(&raw)
			if _, _, err := raw.adapterConfig(); err == nil {
				t.Fatal("invalid config accepted")
			}
		})
	}
}

func TestGatewayWorkerAcceptsCommonTopLevelAndRejectsUnknownMagpieFields(t *testing.T) {
	raw, path := gatewayFixture(t)
	data, _ := json.Marshal(raw)
	var fields map[string]any
	if err := json.Unmarshal(data, &fields); err != nil {
		t.Fatal(err)
	}
	fields["disable_dumpable"] = true
	fields["credential_path"] = "/home/slot/.claude/credentials.json"
	data, _ = json.Marshal(fields)
	if err := os.WriteFile(path, data, 0600); err != nil {
		t.Fatal(err)
	}
	if _, _, _, err := readGatewayWorkerConfig(path); err != nil {
		t.Fatal(err)
	}
	fields["magpie"].(map[string]any)["install_command"] = "forbidden"
	data, _ = json.Marshal(fields)
	if err := os.WriteFile(path, data, 0600); err != nil {
		t.Fatal(err)
	}
	if _, _, _, err := readGatewayWorkerConfig(path); err == nil {
		t.Fatal("unknown Magpie config accepted")
	}
}

func TestGatewayWorkerReloadKeepsLimiterAndManagedState(t *testing.T) {
	raw, path := gatewayFixture(t)
	writeGatewayFixture(t, path, raw)
	_, config, token, err := readGatewayWorkerConfig(path)
	if err != nil {
		t.Fatal(err)
	}
	k, _ := newKernel(config, token)
	k.managed = &managedAccount{}
	limiter := k.getLimiter("slot:"+raw.VMID, k.slotLimiterSettings(config.Slots[raw.VMID]))
	h := newReloadableKernel(path, k)
	h.load = gatewayReloadLoader(path, raw)
	seven := 7
	raw.Magpie.Limits.MaxConcurrency = &seven
	writeGatewayFixture(t, path, raw)
	res := reloadRequest(h, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != 200 {
		t.Fatalf("reload: %d %s", res.Code, res.Body)
	}
	next := h.current.Load()
	if next.managed != k.managed || next.limiterFor("slot:"+raw.VMID) != limiter {
		t.Fatal("reload discarded managed or limiter state")
	}
	if !strings.Contains(res.Body.String(), `"max_concurrency":7`) {
		t.Fatal(res.Body.String())
	}
}

func TestGatewayReloadRejectsLifecycleChanges(t *testing.T) {
	raw, path := gatewayFixture(t)
	writeGatewayFixture(t, path, raw)
	load := gatewayReloadLoader(path, raw)
	changed := raw
	changed.Magpie.Model = "claude/other"
	writeGatewayFixture(t, path, changed)
	if _, _, err := load(); err == nil {
		t.Fatal("model lifecycle change accepted without restarting gateway")
	}
}

func TestGatewaySupervisorRestartsExitedChildAndCancels(t *testing.T) {
	raw, _ := gatewayFixture(t)
	dir := t.TempDir()
	raw.Magpie.Backend = "agy-cli"
	raw.Magpie.MagpieBin = filepath.Join(dir, "magpie")
	marker := filepath.Join(dir, "starts")
	script := "#!/bin/sh\ncase \"$1 $2\" in\n  'gateway-key list') printf 'ID NAME ADMIN KEY\\nadmin vm2api-admin local masked\\nslot vm2api-slot none masked\\n';;\n  'serve '*) printf 'start\\n' >> \"$TEST_STARTS\";;\nesac\n"
	if err := os.WriteFile(raw.Magpie.MagpieBin, []byte(script), 0700); err != nil {
		t.Fatal(err)
	}
	ctx, cancel := context.WithCancel(context.Background())
	defer cancel()
	done := make(chan struct{})
	go superviseGateway(ctx, raw.Magpie, append(os.Environ(), "TEST_STARTS="+marker), done)
	deadline := time.NewTimer(5 * time.Second)
	defer deadline.Stop()
	tick := time.NewTicker(10 * time.Millisecond)
	defer tick.Stop()
	for {
		select {
		case <-deadline.C:
			t.Fatal("exited child was not restarted")
		case <-tick.C:
			data, _ := os.ReadFile(marker)
			if strings.Count(string(data), "start") < 2 {
				continue
			}
			cancel()
			select {
			case <-done:
			case <-time.After(3 * time.Second):
				t.Fatal("supervisor ignored cancellation")
			}
			return
		}
	}
}

func TestGatewayEnvironmentKeepsHomeAndPinsCLI(t *testing.T) {
	raw, _ := gatewayFixture(t)
	home, state := t.TempDir(), t.TempDir()
	t.Setenv("HOME", home)
	for _, name := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
		t.Setenv(name, "")
	}
	t.Setenv("CLAUDE_CODE_DISABLE_NONESSENTIAL_TRAFFIC", "1")
	env, err := gatewayEnvironment(raw.Magpie, state)
	if err != nil {
		t.Fatal(err)
	}
	values := make(map[string]string)
	for _, item := range env {
		key, value, _ := strings.Cut(item, "=")
		values[key] = value
	}
	if values["HOME"] != home || values["DISABLE_AUTOUPDATER"] != "1" || values["CLAUDE_CODE_DISABLE_NONESSENTIAL_TRAFFIC"] != "" {
		t.Fatal("incorrect CLI environment")
	}
	webKey, err := readSecret(raw.Magpie.WebKeyFile)
	if err != nil || values["MAGPIE_WEB_KEY"] != string(webKey) {
		t.Fatal("native Web authentication key was not propagated")
	}
	link := filepath.Join(state, "bin", "claude")
	if target, err := os.Readlink(link); err != nil || target != raw.Magpie.CLIBin {
		t.Fatalf("CLI link %q: %v", target, err)
	}
	if !strings.HasPrefix(values["PATH"], filepath.Dir(link)+":") {
		t.Fatal("configured CLI is not first on PATH")
	}
	if _, err := gatewayEnvironment(raw.Magpie, state); err != nil {
		t.Fatalf("idempotent environment: %v", err)
	}
	raw.Magpie.CLIBin = "/opt/kin/store/magpie/new/assets/claude"
	if _, err := gatewayEnvironment(raw.Magpie, state); err != nil {
		t.Fatal(err)
	}
	if target, err := os.Readlink(link); err != nil || target != raw.Magpie.CLIBin {
		t.Fatal("restart did not refresh the CLI link")
	}
}

func TestGatewayEnvironmentRequiresExistingAgYAuthentication(t *testing.T) {
	raw, _ := gatewayFixture(t)
	raw.Magpie.Backend, raw.Magpie.AgYBin = "agy-cli", "/opt/kin/store/agy/current/agy"
	home, state := t.TempDir(), t.TempDir()
	t.Setenv("HOME", home)
	for _, name := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
		t.Setenv(name, "")
	}
	if _, err := gatewayEnvironment(raw.Magpie, state); err == nil {
		t.Fatal("missing AgY authentication was accepted")
	}
	dir := filepath.Join(home, ".gemini", "antigravity-cli")
	if err := os.MkdirAll(dir, 0700); err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(dir, "antigravity-oauth-token"), []byte(`{"token":{"access_token":"a","refresh_token":"r","expiry":"future"}}`), 0600); err != nil {
		t.Fatal(err)
	}
	if _, err := gatewayEnvironment(raw.Magpie, state); err != nil {
		t.Fatal(err)
	}
}

func TestGatewayCommandUsesProcessGroupAndContext(t *testing.T) {
	raw, _ := gatewayFixture(t)
	ctx, cancel := context.WithCancel(context.Background())
	defer cancel()
	cmd := gatewayCommand(ctx, raw.Magpie, []string{"HOME=/tmp"}, "serve")
	if cmd.Path != raw.Magpie.MagpieBin || cmd.SysProcAttr == nil || !cmd.SysProcAttr.Setpgid || cmd.Cancel == nil || cmd.WaitDelay != 10*time.Second {
		t.Fatal("child lifecycle settings are incomplete")
	}
}

func TestGatewayKeyListParsing(t *testing.T) {
	for _, tc := range []struct {
		text, want string
		invalid    bool
	}{
		{"ID NAME ADMIN KEY\nkey-id vm2api-slot none abc…123456\n", "key-id", false},
		{"ID NAME ADMIN KEY\n", "", false},
		{"unexpected output", "", true},
		{"ID NAME ADMIN KEY\na vm2api-slot none secret\nb vm2api-slot none secret\n", "", true},
	} {
		got, err := gatewayKeyID([]byte(tc.text), "vm2api-slot")
		if got != tc.want || (err != nil) != tc.invalid {
			t.Fatalf("parse %q: %q %v", tc.text, got, err)
		}
	}
}
