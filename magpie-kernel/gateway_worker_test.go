package main

import (
	"bytes"
	"context"
	"encoding/json"
	"fmt"
	"net/http"
	"os"
	"path/filepath"
	"slices"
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
	raw.Magpie.StoreVersion = "1.2.3"
	raw.Magpie.MagpieCLIVersion = "0.1.5478"
	zero, three := 0, 3
	raw.ListenVsockPort = 7070
	raw.Magpie.Limits = gatewayLimits{MaxConcurrency: &three, MinIntervalMS: &zero}
	writeGatewayFixture(t, path, raw)
	loaded, config, token, err := readGatewayWorkerConfig(path)
	if err != nil {
		t.Fatal(err)
	}
	if config.Socket != "/run/kin/kernel.sock" || string(token) != reloadTestToken || config.InternalTokenFile != "" {
		t.Fatalf("incorrect standard config: %+v", config)
	}
	if config.MagpieStoreVersion != "1.2.3" {
		t.Fatalf("Magpie store version lost: %q", config.MagpieStoreVersion)
	}
	if loaded.Magpie.MagpieCLIVersion != "0.1.5478" {
		t.Fatalf("Magpie CLI version metadata was rejected or lost: version=%q err=%v", loaded.Magpie.MagpieCLIVersion, err)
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

func TestGatewayWorkerAllowsUnboundAccount(t *testing.T) {
	raw, _ := gatewayFixture(t)
	raw.Magpie.Account = ""
	config, _, err := raw.adapterConfig()
	if err != nil {
		t.Fatal(err)
	}
	if config.Slots[raw.VMID].Account != "" {
		t.Fatalf("unbound account was not preserved: %+v", config.Slots[raw.VMID])
	}
}

func TestGatewayWorkerDefaultsBackendModelScopeAndPreservesExplicitLimits(t *testing.T) {
	raw, _ := gatewayFixture(t)
	raw.Magpie.Model = ""
	config, _, err := raw.adapterConfig()
	if err != nil {
		t.Fatal(err)
	}
	slot := config.Slots[raw.VMID]
	if slot.Model != "claude/claude-sonnet-5-5" || !slices.Equal(slot.Models, []string{"claude/*"}) {
		t.Fatalf("default Claude model scope = model %q patterns %v", slot.Model, slot.Models)
	}
	raw.Magpie.Backend = "agy-cli"
	raw.Magpie.Model = "agy-cli/gemini-4-flash"
	raw.Magpie.Models = []string{"agy-cli/*"}
	zero, four, eleven := 0, 4, 11
	raw.Magpie.Limits = gatewayLimits{MaxConcurrency: &four, MaxRPM: &zero, QueueLimit: &eleven}
	config, _, err = raw.adapterConfig()
	if err != nil {
		t.Fatal(err)
	}
	slot = config.Slots[raw.VMID]
	settings, _ := newKernel(config, []byte(reloadTestToken))
	effective := settings.slotLimiterSettings(slot)
	if !slices.Equal(slot.Models, []string{"agy-cli/*"}) || effective.maxConcurrency != four || effective.maxRPM != 0 || effective.queueLimit != eleven {
		t.Fatalf("explicit AgY scope/limits = models %v limits %+v", slot.Models, effective)
	}
}

func TestGatewayBootstrapSetsBackendModelScopeAndProviderLimitsIdempotently(t *testing.T) {
	raw, _ := gatewayFixture(t)
	dir := t.TempDir()
	raw.Magpie.Backend = "agy-cli"
	raw.Magpie.Models = []string{"agy-cli/*"}
	four, seven, eleven := 4, 7, 11
	raw.Magpie.Limits = gatewayLimits{MaxConcurrency: &four, MaxRPM: &seven, QueueLimit: &eleven}
	raw.Magpie.MagpieBin = filepath.Join(dir, "magpie")
	logFile := filepath.Join(dir, "commands.log")
	script := "#!/bin/sh\n" +
		"if [ \"$1\" = 'version' ]; then echo 'magpie v0.1.1200'; exit 0; fi\n" +
		"if [ \"$1 $2\" = 'gateway-key list' ]; then\n" +
		"  printf 'ID NAME ADMIN KEY\\nadmin vm2api-admin local masked-012345\\nslot vm2api-slot none masked-012345\\n'\n" +
		"fi\n" +
		"printf '%s\\n' \"$*\" >> \"$MAGPIE_COMMAND_LOG\"\n"
	if err := os.WriteFile(raw.Magpie.MagpieBin, []byte(script), 0700); err != nil {
		t.Fatal(err)
	}
	env := append(os.Environ(), "MAGPIE_COMMAND_LOG="+logFile)
	for range 2 {
		if err := bootstrapGateway(context.Background(), raw.Magpie, env); err != nil {
			t.Fatal(err)
		}
	}
	commands, err := os.ReadFile(logFile)
	if err != nil {
		t.Fatal(err)
	}
	text := string(commands)
	for _, want := range []string{
		"gateway-key models slot agy-cli/*",
		"provider queue antigravity 11 1",
		"provider rpm antigravity 7",
		"provider account-concurrency antigravity one@example.test 4",
	} {
		if count := strings.Count(text, want); count != 2 {
			t.Fatalf("command %q count=%d log=%s", want, count, text)
		}
	}
}

func TestGatewayBootstrapRejectsUnsupportedVersionAndExportsStableMetric(t *testing.T) {
	raw, _ := gatewayFixture(t)
	dir := t.TempDir()
	raw.Magpie.MagpieBin = filepath.Join(dir, "magpie")
	if err := os.WriteFile(raw.Magpie.MagpieBin, []byte("#!/bin/sh\necho 'unknown option version'\nexit 0\n"), 0700); err != nil {
		t.Fatal(err)
	}
	before := gatewayCLIIncompatibleTotal.Load()
	err := bootstrapGateway(context.Background(), raw.Magpie, os.Environ())
	if err == nil || err.Error() != "magpie_cli_incompatible" {
		t.Fatalf("incompatible CLI error=%v", err)
	}
	if gatewayCLIIncompatibleTotal.Load() != before+1 {
		t.Fatalf("CLI incompatibility metric=%d, want %d", gatewayCLIIncompatibleTotal.Load(), before+1)
	}
	var metrics bytes.Buffer
	writeGatewayWorkerMetrics(&metrics)
	if !strings.Contains(metrics.String(), "magpie_cli_incompatible_total ") {
		t.Fatalf("incompatibility metric missing: %s", metrics.String())
	}
}

func TestMagpieProviderIDUsesUpstreamProviderNames(t *testing.T) {
	if got := magpieProviderID("claude"); got != "claude" {
		t.Fatalf("Claude provider ID = %q", got)
	}
	if got := magpieProviderID("agy-cli"); got != "antigravity" {
		t.Fatalf("AgY provider ID = %q", got)
	}
}

func TestGatewayProviderLimitConfigurationChangesOnlyWhenValuesDiffer(t *testing.T) {
	m := gatewayMagpieConfig{Backend: "agy-cli", Account: "one@example.test"}
	four, seven, eleven := 4, 7, 11
	m.Limits = gatewayLimits{MaxConcurrency: &four, MaxRPM: &seven, QueueLimit: &eleven}
	state := map[string]string{
		"queue":       "2 waiting, each for 30s",
		"rpm":         "at most 15 requests a minute",
		"concurrency": "at most 2 at once (its own)",
	}
	sets := map[string]int{}
	run := func(_ []byte, args ...string) ([]byte, error) {
		if len(args) < 3 || args[0] != "provider" {
			return nil, nil
		}
		kind := args[1]
		if (kind == "queue" && len(args) == 5) || (kind == "rpm" && len(args) == 4) || (kind == "account-concurrency" && len(args) == 5) {
			sets[kind]++
			switch kind {
			case "queue":
				state[kind] = fmt.Sprintf("%s waiting, each for %ss", args[3], args[4])
			case "rpm":
				state[kind] = fmt.Sprintf("at most %s requests a minute", args[3])
			case "account-concurrency":
				state["concurrency"] = fmt.Sprintf("at most %s at once (its own)", args[4])
			}
			return nil, nil
		}
		key := kind
		if kind == "account-concurrency" {
			key = "concurrency"
		}
		return []byte(state[key]), nil
	}
	configureGatewayProviderLimits(context.Background(), m, run)
	configureGatewayProviderLimits(context.Background(), m, run)
	if sets["queue"] != 1 || sets["rpm"] != 1 || sets["account-concurrency"] != 1 {
		t.Fatalf("repeated boot repeated settings: %+v", sets)
	}
}

func TestGatewayProviderLimitSkipsHaveStableCodeAndMetric(t *testing.T) {
	m := gatewayMagpieConfig{Backend: "claude", Account: "one@example.test", SlotID: "provider-limit-skipped-test"}
	run := func(_ []byte, _ ...string) ([]byte, error) {
		return nil, fmt.Errorf("unsupported provider command")
	}
	configureGatewayProviderLimits(context.Background(), m, run)
	var metrics bytes.Buffer
	writeGatewayWorkerMetrics(&metrics)
	text := metrics.String()
	if !strings.Contains(text, `magpie_provider_limit_sync_total{slot="provider-limit-skipped-test",result="skipped"} 3`) {
		t.Fatalf("provider limit skip metric missing: %s", text)
	}
}

func TestGatewayProviderLimitCommandFailuresDoNotBlockBootstrap(t *testing.T) {
	raw, _ := gatewayFixture(t)
	dir := t.TempDir()
	raw.Magpie.Backend = "agy-cli"
	raw.Magpie.SlotID = "provider-limit-bootstrap-test"
	raw.Magpie.MagpieBin = filepath.Join(dir, "magpie")
	script := "#!/bin/sh\n" +
		"if [ \"$1\" = version ]; then echo 'magpie v0.1.1200'; exit 0; fi\n" +
		"if [ \"$1 $2\" = 'gateway-key list' ]; then printf 'ID NAME ADMIN KEY\\nadmin vm2api-admin local masked-012345\\nslot vm2api-slot none masked-012345\\n'; exit 0; fi\n" +
		"case \"$1 $2\" in 'provider queue'|'provider rpm'|'provider account-concurrency') exit 2;; esac\n" +
		"exit 0\n"
	if err := os.WriteFile(raw.Magpie.MagpieBin, []byte(script), 0700); err != nil {
		t.Fatal(err)
	}
	if err := bootstrapGateway(context.Background(), raw.Magpie, os.Environ()); err != nil {
		t.Fatalf("provider limit command failure blocked bootstrap: %v", err)
	}
	var metrics bytes.Buffer
	writeGatewayWorkerMetrics(&metrics)
	if !strings.Contains(metrics.String(), `magpie_provider_limit_sync_total{slot="provider-limit-bootstrap-test",result="skipped"} 3`) {
		t.Fatalf("provider limit failures were not reported: %s", metrics.String())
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
	script := "#!/bin/sh\ncase \"$1 $2\" in\n  'version '|'version') echo 'magpie v0.1.1200';;\n  'gateway-key list') printf 'ID NAME ADMIN KEY\\nadmin vm2api-admin local masked\\nslot vm2api-slot none masked\\n';;\n  'serve '*) printf 'start\\n' >> \"$TEST_STARTS\";;\nesac\n"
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

func TestGatewayEnvironmentStartsRegardlessOfAgYAuthentication(t *testing.T) {
	raw, _ := gatewayFixture(t)
	raw.Magpie.Backend, raw.Magpie.AgYBin = "agy-cli", "/opt/kin/store/agy/current/agy"
	home, state := t.TempDir(), t.TempDir()
	t.Setenv("HOME", home)
	for _, name := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
		t.Setenv(name, "")
	}
	if _, err := gatewayEnvironment(raw.Magpie, state); err != nil {
		t.Fatalf("missing credentials prevented startup: %v", err)
	}
	dir := filepath.Join(home, ".gemini", "antigravity-cli")
	if err := os.MkdirAll(dir, 0700); err != nil {
		t.Fatal(err)
	}
	for _, content := range []string{`{bad`, `{"token":{"access_token":"a","refresh_token":"r","expiry":"2035-01-01T00:00:00Z"}}`} {
		if err := os.WriteFile(filepath.Join(dir, "antigravity-oauth-token"), []byte(content), 0600); err != nil {
			t.Fatal(err)
		}
		if _, err := gatewayEnvironment(raw.Magpie, state); err != nil {
			t.Fatalf("credential file prevented startup: %v", err)
		}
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
