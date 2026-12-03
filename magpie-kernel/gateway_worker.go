package main

import (
	"bytes"
	"context"
	"encoding/json"
	"errors"
	"fmt"
	"log"
	"net"
	"net/http"
	"net/url"
	"os"
	"os/exec"
	"os/signal"
	"path/filepath"
	"reflect"
	"regexp"
	"strconv"
	"strings"
	"sync"
	"sync/atomic"
	"syscall"
	"time"
)

// 顶层保留统一内核的公共字段；Magpie 专属字段严格解码。
type gatewayWorkerConfig struct {
	Kernel          string              `json:"kernel"`
	VMID            string              `json:"vm_id"`
	InternalToken   string              `json:"internal_token"`
	SocketPath      string              `json:"socket_path"`
	ListenVsockPort uint32              `json:"listen_vsock_port"`
	Magpie          gatewayMagpieConfig `json:"magpie"`
}

type gatewayMagpieConfig struct {
	Backend          string        `json:"backend"`
	Model            string        `json:"model"`
	Models           []string      `json:"models,omitempty"`
	StoreVersion     string        `json:"store_version,omitempty"`
	MagpieCLIVersion string        `json:"magpie_cli_version,omitempty"`
	SlotID           string        `json:"-"`
	Account          string        `json:"account"`
	StoreRoot        string        `json:"store_root"`
	AdapterBin       string        `json:"adapter_bin"`
	MagpieBin        string        `json:"magpie_bin"`
	CLIBin           string        `json:"cli_bin"`
	AgYBin           string        `json:"agy_bin"`
	WebListen        string        `json:"web_listen"`
	GatewayKeyFile   string        `json:"gateway_key_file"`
	AdminKeyFile     string        `json:"admin_key_file"`
	WebKeyFile       string        `json:"web_key_file"`
	Limits           gatewayLimits `json:"limits"`
}

var gatewayCLIIncompatibleTotal atomic.Uint64

var gatewayProviderLimitMetrics = struct {
	sync.Mutex
	counts map[string]map[string]uint64
}{}

func recordGatewayProviderLimitResult(slot, result string) {
	if slot == "" {
		return
	}
	gatewayProviderLimitMetrics.Lock()
	if gatewayProviderLimitMetrics.counts == nil {
		gatewayProviderLimitMetrics.counts = make(map[string]map[string]uint64)
	}
	if gatewayProviderLimitMetrics.counts[slot] == nil {
		gatewayProviderLimitMetrics.counts[slot] = make(map[string]uint64)
	}
	gatewayProviderLimitMetrics.counts[slot][result]++
	gatewayProviderLimitMetrics.Unlock()
}

func writeGatewayWorkerMetrics(w interface{ Write([]byte) (int, error) }) {
	fmt.Fprintf(w, "# TYPE magpie_cli_incompatible_total counter\nmagpie_cli_incompatible_total %d\n", gatewayCLIIncompatibleTotal.Load())
	fmt.Fprint(w, "# TYPE magpie_provider_limit_sync_total counter\n")
	gatewayProviderLimitMetrics.Lock()
	for slot, results := range gatewayProviderLimitMetrics.counts {
		for result, count := range results {
			fmt.Fprintf(w, "magpie_provider_limit_sync_total{slot=%q,result=%q} %d\n", slot, result, count)
		}
	}
	gatewayProviderLimitMetrics.Unlock()
}

type gatewayLimits struct {
	MaxConcurrency   *int `json:"max_concurrency,omitempty"`
	MaxRPM           *int `json:"max_rpm,omitempty"`
	QueueLimit       *int `json:"queue_limit,omitempty"`
	QueueWaitSeconds *int `json:"queue_wait_seconds,omitempty"`
	MinIntervalMS    *int `json:"min_interval_ms,omitempty"`
}

func readGatewayWorkerConfig(path string) (gatewayWorkerConfig, Config, []byte, error) {
	var raw gatewayWorkerConfig
	data, err := os.ReadFile(path)
	if err != nil {
		return raw, Config{}, nil, err
	}
	if err := json.Unmarshal(data, &raw); err != nil {
		return raw, Config{}, nil, err
	}
	var fields map[string]json.RawMessage
	if err := json.Unmarshal(data, &fields); err != nil {
		return raw, Config{}, nil, err
	}
	dec := json.NewDecoder(bytes.NewReader(fields["magpie"]))
	dec.DisallowUnknownFields()
	if err := dec.Decode(&raw.Magpie); err != nil {
		return raw, Config{}, nil, fmt.Errorf("decode magpie: %w", err)
	}
	if raw.VMID == "" {
		raw.VMID = "magpie"
	}
	if raw.SocketPath == "" {
		raw.SocketPath = "/run/kin/kernel.sock"
	}
	raw.Magpie.SlotID = raw.VMID
	if raw.Magpie.WebListen == "" {
		raw.Magpie.WebListen = "127.0.0.1:3431"
	}
	if raw.ListenVsockPort == 0 {
		if value := os.Getenv("KIN_VSOCK_PORT"); value != "" {
			port, err := strconv.ParseUint(value, 10, 16)
			if err != nil || port == 0 {
				return raw, Config{}, nil, errors.New("invalid KIN_VSOCK_PORT")
			}
			raw.ListenVsockPort = uint32(port)
		}
	}
	config, token, err := raw.adapterConfig()
	return raw, config, token, err
}

func (raw gatewayWorkerConfig) adapterConfig() (Config, []byte, error) {
	m := raw.Magpie
	if raw.Kernel != "magpie" {
		return Config{}, nil, errors.New("kernel must be magpie")
	}
	if raw.VMID == "" {
		raw.VMID = "magpie"
	}
	if !slotIDPattern.MatchString(raw.VMID) {
		return Config{}, nil, errors.New("vm_id must be a valid slot ID")
	}
	if raw.SocketPath == "" {
		raw.SocketPath = "/run/kin/kernel.sock"
	}
	if raw.ListenVsockPort > 65535 {
		return Config{}, nil, errors.New("listen_vsock_port must be 1..65535 or zero")
	}
	for _, p := range []string{m.StoreRoot, m.AdapterBin, m.MagpieBin, m.GatewayKeyFile, m.AdminKeyFile, m.WebKeyFile} {
		if !filepath.IsAbs(p) {
			return Config{}, nil, errors.New("magpie paths must be absolute")
		}
	}
	if !filepath.IsAbs(m.CLIBin) || !filepath.IsAbs(m.AgYBin) {
		return Config{}, nil, errors.New("both magpie CLI paths must be absolute")
	}
	if m.Backend != "claude" && m.Backend != "agy-cli" {
		return Config{}, nil, errors.New("magpie backend must be claude or agy-cli")
	}
	models := gatewayModels(m)
	model := strings.TrimSpace(m.Model)
	if model == "" {
		model = defaultGatewayModel(m.Backend)
	}
	if !validMagpieModel(m.Backend, model) {
		return Config{}, nil, errors.New("magpie.model must be a model under its backend")
	}
	for _, pattern := range models {
		if !validMagpieModelPattern(m.Backend, pattern) {
			return Config{}, nil, errors.New("magpie.models must contain models under its backend")
		}
	}
	if m.WebListen != "" {
		host, port, err := net.SplitHostPort(m.WebListen)
		n, numberErr := strconv.Atoi(port)
		if err != nil || numberErr != nil || n < 1 || n > 65535 || net.ParseIP(host) == nil {
			return Config{}, nil, errors.New("magpie.web_listen must be an IP:port")
		}
	}
	token := []byte(raw.InternalToken)
	if len(token) > 4096 || strings.IndexFunc(raw.InternalToken, func(r rune) bool { return r < 33 || r > 126 }) >= 0 {
		return Config{}, nil, errors.New("invalid internal_token")
	}
	key, err := readSecret(m.GatewayKeyFile)
	if err != nil || len(key) < 16 {
		return Config{}, nil, errors.New("magpie gateway key is unavailable or too short")
	}
	admin, err := readSecret(m.AdminKeyFile)
	if err != nil || len(admin) < 16 {
		return Config{}, nil, errors.New("magpie admin key is unavailable or too short")
	}
	web, err := readSecret(m.WebKeyFile)
	if err != nil || len(web) < 16 {
		return Config{}, nil, errors.New("magpie web key is unavailable or too short")
	}
	if bytes.Equal(key, admin) || bytes.Equal(key, web) || bytes.Equal(admin, web) {
		return Config{}, nil, errors.New("Magpie keys must be distinct")
	}
	base, _ := url.Parse("http://127.0.0.1:3425")
	config := applyDefaults(Config{Socket: raw.SocketPath, MagpieStoreVersion: m.StoreVersion, Slots: map[string]Slot{raw.VMID: {
		BaseURL: base.String(), baseURL: base, APIKeyFile: m.GatewayKeyFile, apiKey: key,
		AdminKeyFile: m.AdminKeyFile, adminKey: admin, Backend: m.Backend, Model: model, Models: models, Account: m.Account,
		Proxy: "direct", MaxConcurrency: m.Limits.MaxConcurrency, MaxRPM: m.Limits.MaxRPM,
		QueueLimit: m.Limits.QueueLimit, QueueWaitSecond: m.Limits.QueueWaitSeconds, MinIntervalMS: m.Limits.MinIntervalMS,
	}}})
	if err := validateConfig(config, token); err != nil {
		return Config{}, nil, err
	}
	return config, token, nil
}

func gatewayModels(m gatewayMagpieConfig) []string {
	if len(m.Models) > 0 {
		return append([]string(nil), m.Models...)
	}
	if model := strings.TrimSpace(m.Model); model != "" {
		return []string{model}
	}
	return []string{m.Backend + "/*"}
}

func defaultGatewayModel(backend string) string {
	if backend == "agy-cli" {
		return "agy-cli/gemini-4-flash"
	}
	return "claude/claude-sonnet-5-5"
}

func validMagpieModel(backend, model string) bool {
	return strings.HasPrefix(model, backend+"/") && len(model) > len(backend)+1 && !strings.ContainsAny(model, "* \r\n\t")
}

func validMagpieModelPattern(backend, pattern string) bool {
	if pattern == backend+"/*" {
		return true
	}
	return validMagpieModel(backend, pattern)
}

func validateGatewayArtifacts(m gatewayMagpieConfig) error {
	root, err := filepath.EvalSymlinks(m.StoreRoot)
	if err != nil {
		return err
	}
	if err := verifyGatewayStore(root); err != nil {
		return err
	}
	if err := verifyGatewayManifest(m); err != nil {
		return err
	}
	for _, p := range []string{m.AdapterBin, m.MagpieBin, m.CLIBin, m.AgYBin} {
		real, err := filepath.EvalSymlinks(p)
		if err != nil {
			return err
		}
		rel, err := filepath.Rel(root, real)
		if err != nil || rel == "." || rel == ".." || strings.HasPrefix(rel, ".."+string(filepath.Separator)) {
			return errors.New("Magpie executable escapes store_root")
		}
		st, err := os.Stat(real)
		if err != nil || !st.Mode().IsRegular() || st.Mode()&0111 == 0 {
			return errors.New("Magpie executable unavailable")
		}
	}
	return nil
}

func gatewayEnvironment(m gatewayMagpieConfig, state string) ([]string, error) {
	home := os.Getenv("HOME")
	if !filepath.IsAbs(home) {
		return nil, errors.New("HOME must be an absolute writable slot home")
	}
	for _, name := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
		if os.Getenv(name) != "" {
			return nil, errors.New("managed Magpie requires direct slot egress")
		}
	}
	binDir := filepath.Join(state, "bin")
	if err := os.MkdirAll(binDir, 0700); err != nil {
		return nil, err
	}
	name, target := "claude", m.CLIBin
	if m.Backend == "agy-cli" {
		name, target = "agy", m.AgYBin
	}
	link := filepath.Join(binDir, name)
	old, err := os.Readlink(link)
	if err != nil && !errors.Is(err, os.ErrNotExist) {
		return nil, err
	}
	if old != target {
		stage, err := os.MkdirTemp(binDir, ".cli-")
		if err != nil {
			return nil, err
		}
		defer os.RemoveAll(stage)
		temporary := filepath.Join(stage, name)
		if err := os.Symlink(target, temporary); err != nil {
			return nil, err
		}
		if err := os.Rename(temporary, link); err != nil {
			return nil, err
		}
	}
	values := map[string]string{
		"PATH":                binDir + ":" + filepath.Dir(target) + ":/usr/local/bin:/usr/bin:/bin",
		"NO_COLOR":            "1",
		"DISABLE_AUTOUPDATER": "1", "AGY_CLI_DISABLE_AUTO_UPDATE": "1", "DISABLE_TELEMETRY": "1",
		"DISABLE_ERROR_REPORTING": "1", "DO_NOT_TRACK": "1",
		"XDG_CONFIG_HOME": filepath.Join(home, ".config"), "XDG_CACHE_HOME": filepath.Join(home, ".cache"),
		"XDG_DATA_HOME": filepath.Join(home, ".local", "share"), "XDG_STATE_HOME": filepath.Join(home, ".local", "state"),
		"TMPDIR": filepath.Join(state, "tmp"), "CLAUDE_CODE_TMPDIR": filepath.Join(state, "claude-tmp"),
	}
	for _, k := range []string{"XDG_CONFIG_HOME", "XDG_CACHE_HOME", "XDG_DATA_HOME", "XDG_STATE_HOME", "TMPDIR", "CLAUDE_CODE_TMPDIR"} {
		if err := os.MkdirAll(values[k], 0700); err != nil {
			return nil, err
		}
	}
	if m.Backend == "agy-cli" {
		data, err := os.ReadFile(filepath.Join(home, ".gemini", "antigravity-cli", "antigravity-oauth-token"))
		if err != nil {
			return nil, err
		}
		var auth struct {
			Token struct {
				Access  string `json:"access_token"`
				Refresh string `json:"refresh_token"`
				Expiry  string `json:"expiry"`
			} `json:"token"`
		}
		if json.Unmarshal(data, &auth) != nil || auth.Token.Access == "" || auth.Token.Refresh == "" || auth.Token.Expiry == "" {
			return nil, errors.New("invalid Antigravity OAuth token")
		}
	}
	web, err := readSecret(m.WebKeyFile)
	if err != nil {
		return nil, err
	}
	values["MAGPIE_WEB_KEY"] = string(web)
	var env []string
	for _, item := range os.Environ() {
		key, _, _ := strings.Cut(item, "=")
		if _, replaced := values[key]; !replaced && key != "CLAUDE_CODE_DISABLE_NONESSENTIAL_TRAFFIC" {
			env = append(env, item)
		}
	}
	for k, v := range values {
		env = append(env, k+"="+v)
	}
	return env, nil
}

func gatewayCommand(ctx context.Context, m gatewayMagpieConfig, env []string, args ...string) *exec.Cmd {
	cmd := exec.CommandContext(ctx, m.MagpieBin, args...)
	cmd.Env, cmd.Dir = env, os.Getenv("HOME")
	configureGatewayProcess(cmd)
	cmd.Cancel = func() error {
		if err := syscall.Kill(-cmd.Process.Pid, syscall.SIGTERM); err != nil {
			if errors.Is(err, syscall.ESRCH) {
				return os.ErrProcessDone
			}
			return err
		}
		return nil
	}
	cmd.WaitDelay = 10 * time.Second
	return cmd
}

func gatewayKeyID(output []byte, name string) (string, error) {
	lines := strings.Split(strings.TrimSpace(string(output)), "\n")
	if len(lines) == 0 || !strings.HasPrefix(strings.TrimSpace(lines[0]), "ID") {
		return "", errors.New("invalid Magpie gateway key list")
	}
	id := ""
	for _, line := range lines[1:] {
		fields := strings.Fields(line)
		if len(fields) > 1 && fields[1] == name {
			if len(fields) < 4 || id != "" {
				return "", errors.New("ambiguous Magpie gateway key list")
			}
			id = fields[0]
		}
	}
	return id, nil
}

func bootstrapGateway(ctx context.Context, m gatewayMagpieConfig, env []string) error {
	run := func(input []byte, args ...string) ([]byte, error) {
		deadline, cancel := context.WithTimeout(ctx, 15*time.Second)
		defer cancel()
		cmd := gatewayCommand(deadline, m, env, args...)
		cmd.Stdin = bytes.NewReader(input)
		out, err := cmd.Output()
		if cmd.Process != nil {
			_ = syscall.Kill(-cmd.Process.Pid, syscall.SIGKILL)
		}
		if err != nil {
			return nil, fmt.Errorf("Magpie bootstrap command %s failed", args[0])
		}
		return out, nil
	}
	output, versionErr := run(nil, "version")
	if versionErr != nil {
		output, versionErr = run(nil, "--version")
	}
	version := strings.TrimSpace(string(output))
	if versionErr != nil || strings.Contains(strings.ToLower(version), "unknown option") || strings.Contains(strings.ToLower(version), "unsupported") ||
		!regexp.MustCompile(`(?i)v?\d+\.\d+\.\d+([+-][A-Za-z0-9.-]+)?`).MatchString(version) {
		gatewayCLIIncompatibleTotal.Add(1)
		return errors.New("magpie_cli_incompatible")
	}
	log.Printf("managed Magpie CLI version=%q slot=%s", version, m.SlotID)
	if m.Backend == "claude" {
		out, err := run(nil, "claude-code")
		if err != nil {
			return err
		}
		selected := false
		for _, line := range strings.Split(string(out), "\n") {
			fields := strings.Fields(line)
			if len(fields) >= 4 && fields[1] == "Claude" && fields[2] == "Code" {
				actual, err := filepath.EvalSymlinks(fields[3])
				want, wantErr := filepath.EvalSymlinks(m.CLIBin)
				if err == nil && wantErr == nil && actual == want {
					selected = true
				}
			}
		}
		if !selected {
			return errors.New("Magpie did not select the configured Claude CLI")
		}
	}
	for _, spec := range []struct {
		name, file string
		admin      bool
	}{
		{"vm2api-admin", m.AdminKeyFile, true}, {"vm2api-slot", m.GatewayKeyFile, false},
	} {
		keys, err := run(nil, "gateway-key", "list")
		if err != nil {
			return err
		}
		id, err := gatewayKeyID(keys, spec.name)
		if err != nil {
			return err
		}
		secret, err := readSecret(spec.file)
		if err != nil {
			return err
		}
		if len(secret) < 16 {
			return errors.New("Magpie gateway secret is too short")
		}
		if id == "" {
			if _, err := run(secret, "gateway-key", "add", spec.name, "--key", "-"); err != nil {
				return err
			}
			keys, err = run(nil, "gateway-key", "list")
			if err != nil {
				return err
			}
			id, err = gatewayKeyID(keys, spec.name)
			if err != nil || id == "" {
				return errors.New("Magpie gateway key creation was not confirmed")
			}
		} else {
			matches := false
			for _, line := range strings.Split(string(keys), "\n") {
				fields := strings.Fields(line)
				if len(fields) >= 4 && fields[0] == id && strings.HasSuffix(fields[3], string(secret[len(secret)-6:])) {
					matches = true
				}
			}
			if !matches {
				if _, err := run(secret, "gateway-key", "rotate", id, "--key", "-"); err != nil {
					return err
				}
			}
		}
		if spec.admin {
			_, err = run(nil, "gateway-key", "admin", id, "local")
		} else {
			_, err = run(nil, append([]string{"gateway-key", "models", id}, gatewayModels(m)...)...)
		}
		if err != nil {
			return err
		}
		if _, err := run(nil, "gateway-key", "mcp", id, "none"); err != nil {
			return err
		}
		if !spec.admin {
			configureGatewayProviderLimits(ctx, m, run)
		}
	}
	return nil
}

type gatewayCommandRunner func(input []byte, args ...string) ([]byte, error)

func magpieProviderID(backend string) string {
	if backend == "agy-cli" {
		return "antigravity"
	}
	return backend
}

func configureGatewayProviderLimits(ctx context.Context, m gatewayMagpieConfig, run gatewayCommandRunner) {
	concurrency := defaultMaxConcurrency
	if m.Limits.MaxConcurrency != nil {
		concurrency = *m.Limits.MaxConcurrency
	}
	rpm := defaultMaxRPM
	if m.Limits.MaxRPM != nil {
		rpm = *m.Limits.MaxRPM
	}
	queueLimit := defaultQueueLimit
	if m.Limits.QueueLimit != nil {
		queueLimit = *m.Limits.QueueLimit
	}
	queueWait := 1 // the kernel owns the primary queue, Magpie is a short backup lane
	syncIfChanged := func(kind, want string, show, set []string) {
		if ctx.Err() != nil {
			recordGatewayProviderLimitResult(m.SlotID, "skipped")
			return
		}
		current, err := run(nil, show...)
		if err != nil {
			log.Printf("code=magpie_provider_limit_skipped limit=%s reason=read_failed", kind)
			recordGatewayProviderLimitResult(m.SlotID, "skipped")
			return
		}
		if strings.Contains(string(current), want) {
			recordGatewayProviderLimitResult(m.SlotID, "unchanged")
			return
		}
		if _, err := run(nil, set...); err != nil {
			log.Printf("code=magpie_provider_limit_skipped limit=%s reason=write_failed", kind)
			recordGatewayProviderLimitResult(m.SlotID, "skipped")
			return
		}
		recordGatewayProviderLimitResult(m.SlotID, "synced")
	}
	queueCount := fmt.Sprintf("%d waiting", queueLimit)
	if queueLimit == 0 {
		queueCount = "no bound waiting"
	}
	queueDuration := fmt.Sprintf("%ds", queueWait)
	if queueWait == 0 {
		queueDuration = "as long as it takes"
	}
	providerID := magpieProviderID(m.Backend)
	syncIfChanged("queue", fmt.Sprintf("%s, each for %s", queueCount, queueDuration),
		[]string{"provider", "queue", providerID},
		[]string{"provider", "queue", providerID, strconv.Itoa(queueLimit), strconv.Itoa(queueWait)})
	rpmLabel := fmt.Sprintf("at most %d requests a minute", rpm)
	if rpm == 0 {
		rpmLabel = "no limit on requests a minute"
	}
	syncIfChanged("rpm", rpmLabel,
		[]string{"provider", "rpm", providerID},
		[]string{"provider", "rpm", providerID, strconv.Itoa(rpm)})
	if strings.TrimSpace(m.Account) == "" {
		log.Printf("code=magpie_provider_limit_skipped limit=account_concurrency reason=account_unbound")
		recordGatewayProviderLimitResult(m.SlotID, "skipped")
	} else {
		accountLabel := fmt.Sprintf("at most %d at once (its own)", concurrency)
		if concurrency == 0 {
			accountLabel = "no limit at once (its own)"
		}
		syncIfChanged("account concurrency", accountLabel,
			[]string{"provider", "account-concurrency", providerID, m.Account},
			[]string{"provider", "account-concurrency", providerID, m.Account, strconv.Itoa(concurrency)})
	}
}

func gatewayServeArgs(m gatewayMagpieConfig) []string {
	address := m.WebListen
	if address == "" {
		address = "127.0.0.1:3431"
	}
	return []string{"serve", "--web=" + address}
}

func superviseGateway(ctx context.Context, m gatewayMagpieConfig, env []string, done chan<- struct{}) {
	defer close(done)
	delay := time.Second
	for ctx.Err() == nil {
		err := bootstrapGateway(ctx, m, env)
		started := time.Now()
		if err == nil {
			cmd := gatewayCommand(ctx, m, env, gatewayServeArgs(m)...)
			cmd.Stdout, cmd.Stderr = os.Stdout, os.Stderr
			if err = cmd.Start(); err == nil {
				err = cmd.Wait()
				// 清理主进程退出后仍留在同组的 CLI。
				_ = syscall.Kill(-cmd.Process.Pid, syscall.SIGKILL)
			}
		}
		if ctx.Err() != nil {
			return
		}
		log.Printf("Magpie child exited; restart after %s (error=%v)", delay, err)
		if time.Since(started) > time.Minute {
			delay = time.Second
		}
		timer := time.NewTimer(delay)
		select {
		case <-ctx.Done():
			timer.Stop()
			return
		case <-timer.C:
		}
		delay = min(delay*2, 30*time.Second)
	}
}

func gatewayReloadLoader(path string, raw gatewayWorkerConfig) func() (Config, []byte, error) {
	return func() (Config, []byte, error) {
		next, c, token, err := readGatewayWorkerConfig(path)
		if err != nil {
			return c, token, err
		}
		before, after := raw.Magpie, next.Magpie
		// SlotID is derived from vm_id while decoding kernel.json, so it is not
		// a lifecycle change that should reject a limits-only reload.
		before.SlotID, after.SlotID = "", ""
		before.Limits, after.Limits = gatewayLimits{}, gatewayLimits{}
		if !reflect.DeepEqual(before, after) || next.VMID != raw.VMID || next.ListenVsockPort != raw.ListenVsockPort {
			return c, token, errors.New("Magpie lifecycle changes require worker restart")
		}
		return c, token, nil
	}
}

func runGatewayWorker(path string) error {
	raw, config, token, err := readGatewayWorkerConfig(path)
	if err != nil {
		return err
	}
	if err := validateGatewayArtifacts(raw.Magpie); err != nil {
		return err
	}
	state := filepath.Join(filepath.Dir(config.Socket), "magpie-state")
	env, err := gatewayEnvironment(raw.Magpie, state)
	if err != nil {
		return err
	}
	ctx, stop := signal.NotifyContext(context.Background(), syscall.SIGINT, syscall.SIGTERM)
	defer stop()
	childCtx, cancelChild := context.WithCancel(context.Background())
	done := make(chan struct{})
	go superviseGateway(childCtx, raw.Magpie, env, done)
	defer func() { cancelChild(); <-done }()
	kernel, err := newKernel(config, token)
	if err != nil {
		return err
	}
	kernel.managed = &managedAccount{pinPath: filepath.Join(state, "account.pin")}
	handler := newReloadableKernel(path, kernel)
	handler.load = gatewayReloadLoader(path, raw)
	serveHandler := http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		k := handler.current.Load()
		if r.URL.Path == "/internal/v1/slots" || r.URL.Path == "/internal/v1/reload" {
			handler.ServeHTTP(w, r)
			return
		}
		managed := &managedAdapter{id: raw.VMID, token: token, fixedKernel: k}
		if r.Header.Get("X-Craggemini-Account") == "" && accountSlotFromPath(r.URL.Path) == "" {
			r = r.Clone(r.Context())
			r.Header.Set("X-Craggemini-Account", raw.VMID)
		}
		managed.ServeHTTP(w, r)
	})
	listener, err := listen(config)
	if err != nil {
		return err
	}
	defer listener.Close()
	server := &http.Server{Handler: serveHandler, ReadHeaderTimeout: 5 * time.Second, IdleTimeout: 120 * time.Second}
	defer server.Close()
	serveErr := make(chan error, 3)
	go func() { serveErr <- server.Serve(listener) }()
	if raw.ListenVsockPort != 0 {
		vsockListener, err := listenVsock(raw.ListenVsockPort)
		if err != nil {
			return err
		}
		defer vsockListener.Close()
		go func() { serveErr <- server.Serve(vsockListener) }()
	}
	// Web 仅由 Magpie 原生认证监听提供，adapter 不重复绑定 web_listen。
	log.Printf("Magpie gateway-worker ready socket=%s vsock_port=%d", config.Socket, raw.ListenVsockPort)
	select {
	case <-ctx.Done():
		err = nil
	case err = <-serveErr:
		if errors.Is(err, http.ErrServerClosed) {
			err = nil
		}
	}
	shutdown, cancelShutdown := context.WithTimeout(context.Background(), 20*time.Second)
	defer cancelShutdown()
	if shutdownErr := server.Shutdown(shutdown); shutdownErr != nil {
		_ = server.Close()
	}
	return err
}
