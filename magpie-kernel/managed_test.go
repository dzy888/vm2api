package main

import (
	"context"
	"encoding/json"
	"errors"
	"net/http"
	"net/http/httptest"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"sync/atomic"
	"testing"
)

func TestManagedSlotReloadPreservesLastValidRegistration(t *testing.T) {
	t.Setenv("HTTP_PROXY", "")
	t.Setenv("HTTPS_PROXY", "")
	t.Setenv("ALL_PROXY", "")
	t.Setenv("http_proxy", "")
	t.Setenv("https_proxy", "")
	t.Setenv("all_proxy", "")

	token := []byte("only-slot-A-internal-token")
	dir := t.TempDir()
	stateDir := t.TempDir()
	configPath := filepath.Join(dir, "test.json")
	config := Config{
		Socket:                  filepath.Join(stateDir, "adapter.sock"),
		InternalTokenFile:       filepath.Join(dir, "internal.token"),
		FirstByteTimeoutSecond:  2,
		StreamIdleTimeoutSecond: 2,
		QueueWaitSecond:         1,
		DefaultMaxConcurrency:   2,
		DefaultMaxRPM:           30,
		DefaultQueueLimit:       2,
		Slots: map[string]Slot{
			"test": {BaseURL: "http://127.0.0.1:3425", APIKeyFile: filepath.Join(dir, "key"), Backend: "claude", Model: "claude/sonnet", Account: "one@example.test"},
		},
	}
	writeConfig := func() {
		t.Helper()
		for path, value := range map[string]string{
			config.InternalTokenFile:        string(token),
			config.Slots["test"].APIKeyFile: "gateway-key",
		} {
			if err := os.WriteFile(path, []byte(value+"\n"), 0o600); err != nil {
				t.Fatal(err)
			}
		}
		raw, err := json.Marshal(config)
		if err != nil {
			t.Fatal(err)
		}
		if err := os.WriteFile(configPath, raw, 0o600); err != nil {
			t.Fatal(err)
		}
	}
	writeConfig()
	adapter := &managedAdapter{dir: dir, stateDir: stateDir, id: "test", token: token}
	first, err := adapter.slot("test")
	if err != nil {
		t.Fatal(err)
	}

	if err := os.WriteFile(configPath, []byte("{"), 0o600); err != nil {
		t.Fatal(err)
	}
	if _, err := adapter.slot("test"); err == nil {
		t.Fatal("invalid replacement config was accepted")
	}
	if adapter.registration.kernel != first {
		t.Fatal("invalid replacement discarded the last valid kernel")
	}

	config.Slots["test"] = Slot{BaseURL: "http://127.0.0.1:3425", APIKeyFile: config.Slots["test"].APIKeyFile, Backend: "claude", Model: "claude/sonnet-5", Account: "one@example.test"}
	writeConfig()
	second, err := adapter.slot("test")
	if err != nil {
		t.Fatal(err)
	}
	if second == first || second.config.Slots["test"].Model != "claude/sonnet-5" {
		t.Fatalf("replacement was not installed: kernel=%p model=%q", second, second.config.Slots["test"].Model)
	}

	var wg sync.WaitGroup
	for range 32 {
		wg.Add(1)
		go func() {
			defer wg.Done()
			for range 20 {
				kernel, err := adapter.slot("test")
				if err != nil || kernel != second {
					t.Errorf("concurrent reload returned kernel=%p err=%v, want %p", kernel, err, second)
					return
				}
			}
		}()
	}
	wg.Wait()
}

func TestManagedReloadEndpointForcesConfigReloadAndKeepsLimiter(t *testing.T) {
	t.Setenv("HTTP_PROXY", "")
	t.Setenv("HTTPS_PROXY", "")
	t.Setenv("ALL_PROXY", "")
	t.Setenv("http_proxy", "")
	t.Setenv("https_proxy", "")
	t.Setenv("all_proxy", "")
	token := []byte("only-slot-A-internal-token")
	dir, stateDir := t.TempDir(), t.TempDir()
	configPath := filepath.Join(dir, "test.json")
	config := Config{Socket: filepath.Join(stateDir, "adapter.sock"), InternalTokenFile: filepath.Join(dir, "internal.token"), DefaultMaxConcurrency: 2, DefaultMaxRPM: 30, DefaultQueueLimit: 2, FirstByteTimeoutSecond: 2, StreamIdleTimeoutSecond: 2, QueueWaitSecond: 1, Slots: map[string]Slot{"test": {BaseURL: "http://127.0.0.1:3425", APIKeyFile: filepath.Join(dir, "key"), Backend: "claude", Model: "claude/sonnet", Account: "one@example.test"}}}
	write := func() {
		t.Helper()
		for name, value := range map[string]string{config.InternalTokenFile: string(token), config.Slots["test"].APIKeyFile: "gateway-key"} {
			if err := os.WriteFile(name, []byte(value+"\n"), 0o600); err != nil {
				t.Fatal(err)
			}
		}
		data, err := json.Marshal(config)
		if err != nil {
			t.Fatal(err)
		}
		if err := os.WriteFile(configPath, data, 0o600); err != nil {
			t.Fatal(err)
		}
	}
	write()
	adapter := &managedAdapter{dir: dir, stateDir: stateDir, id: "test", token: token}
	first, err := adapter.slot("test")
	if err != nil {
		t.Fatal(err)
	}
	limiter := first.getLimiter("slot:test", first.slotLimiterSettings(first.config.Slots["test"]))
	seven := 7
	config.Slots["test"] = Slot{BaseURL: "http://127.0.0.1:3425", APIKeyFile: config.Slots["test"].APIKeyFile, Backend: "claude", Model: "claude/sonnet", Account: "one@example.test", MaxConcurrency: &seven}
	write()
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/reload", nil)
	req.Header.Set("X-Kin-Internal-Token", string(token))
	response := httptest.NewRecorder()
	adapter.ServeHTTP(response, req)
	if response.Code != http.StatusOK {
		t.Fatalf("reload status=%d body=%s", response.Code, response.Body)
	}
	var inventory map[string]any
	if err := json.Unmarshal(response.Body.Bytes(), &inventory); err != nil {
		t.Fatal(err)
	}
	if inventory["revision"] == configRevision(first.config) {
		t.Fatal("reload returned the old config revision")
	}
	inventorySlots := inventory["slots"].([]any)
	if inventorySlots[0].(map[string]any)["max_concurrency"] != float64(7) {
		t.Fatal("reload inventory did not confirm effective concurrency")
	}
	current, err := adapter.slot("test")
	if err != nil {
		t.Fatal(err)
	}
	if current == first {
		t.Fatal("reload did not publish a new kernel")
	}
	current.getLimiter("slot:test", current.slotLimiterSettings(current.config.Slots["test"]))
	limiter.mu.Lock()
	got, version := limiter.limit, limiter.version
	limiter.mu.Unlock()
	if got != 7 || version != current.limiterVersion {
		t.Fatalf("limiter not updated: limit=%d version=%d", got, version)
	}
}

func TestManagedAccountVerification(t *testing.T) {
	for _, tc := range []struct {
		name, backend, account, model, masked, want, proxy string
		second, bound, wrongBinding                        bool
		accountless                                        bool
		storedPin                                          string
	}{
		{name: "already bound", backend: "claude", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true},
		{name: "agy-cli backend pin", backend: "agy-cli", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true},
		{name: "backend model mismatch", backend: "agy-cli", account: "one@example.test", model: "sonnet", masked: "…de-key", want: "model prefix does not match"},
		{name: "bind on login", backend: "claude", account: "one@example.test", model: "sonnet", masked: "…de-key"},
		{name: "unbound Claude account enrollment", backend: "claude", model: "sonnet", masked: "…de-key", accountless: true},
		{name: "unbound AgY account enrollment", backend: "agy-cli", model: "sonnet", masked: "…de-key", accountless: true},
		{name: "repaired stale pin", backend: "claude", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true, storedPin: "claude/previous-id"},
		{name: "repaired damaged pin", backend: "claude", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true, storedPin: "{truncated"},
		{name: "signed out", backend: "claude", want: "sign in"},
		{name: "wrong account", backend: "claude", account: "other@example.test", want: "exactly one enabled account"},
		{name: "multiple enabled accounts", backend: "claude", account: "one@example.test", second: true, want: "exactly one enabled account"},
		{name: "missing model", backend: "claude", account: "one@example.test", model: "other", want: "model is unavailable"},
		{name: "non-direct proxy", backend: "claude", account: "one@example.test", model: "sonnet", proxy: "socks5://127.0.0.1:4242", want: "direct account egress"},
		{name: "drifted binding", backend: "claude", account: "one@example.test", model: "sonnet", masked: "…de-key", wrongBinding: true, want: "binding has drifted"},
		{name: "drifted key", backend: "claude", account: "one@example.test", model: "sonnet", masked: "…wrong", want: "key is missing"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			for _, key := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
				t.Setenv(key, "")
			}
			var binds atomic.Int32
			var proxyWrites atomic.Int32
			var providerReads atomic.Int32
			proxy := tc.proxy
			if tc.bound {
				proxy = "direct"
			}
			backend := tc.backend
			if backend == "" {
				backend = "claude"
			}
			providerAccount := tc.account
			if tc.accountless {
				providerAccount = "one@example.test"
			}
			pin := backend + "/opaque-id"
			const claudePin = "claude/opaque-id"
			srv := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
				if strings.HasPrefix(r.URL.Path, "/v1beta/models/") {
					if backend != "agy-cli" || r.Header.Get("X-Goog-Api-Key") != "claude-key" || r.Header.Get("X-Magpie-Account") != pin {
						http.Error(w, "inference used an unverified agy account", http.StatusBadRequest)
						return
					}
					writeJSON(w, 200, map[string]any{"candidates": []any{map[string]any{"content": map[string]any{"parts": []any{map[string]string{"text": "ok"}}}, "finishReason": "STOP"}}})
					return
				}
				if r.URL.Path == "/v1/messages" {
					if backend != "claude" || r.Header.Get("Authorization") != "Bearer claude-key" || r.Header.Get("X-Magpie-Account") != claudePin {
						http.Error(w, "inference used an unverified account", http.StatusBadRequest)
						return
					}
					writeJSON(w, 200, map[string]string{"type": "message"})
					return
				}
				if r.Header.Get("Authorization") != "Bearer admin-secret" {
					http.Error(w, "unauthorized", 401)
					return
				}
				switch r.URL.Path {
				case "/v1/magpie/quotas":
					if r.Method != http.MethodGet || r.URL.RawQuery != "" {
						t.Errorf("quota request must actively read without a cache-only query: %s %s", r.Method, r.URL)
					}
					writeJSON(w, 200, map[string]any{"data": []any{map[string]any{"kind": "subscription", "user": tc.account}}})
				case "/v1/magpie/admin/providers":
					providerReads.Add(1)
					logins := []any{map[string]any{"user": "off@example.test", "on": false}}
					if tc.second {
						logins = append(logins, map[string]any{"user": "second@example.test", "on": true})
					}
					writeJSON(w, 200, map[string]any{"providers": []any{map[string]any{
						"id": backend, "account": map[string]any{"user": providerAccount, "logins": logins},
						"models": []any{map[string]any{"id": tc.model}},
						"accountProxies": map[string]string{"one@example.test": func() string {
							if proxyWrites.Load() > 0 {
								return "direct"
							}
							return proxy
						}()},
					}}})
				case "/v1/magpie/admin/providers/save":
					proxyWrites.Add(1)
					writeJSON(w, 200, map[string]any{})
				case "/v1/magpie/admin/gateway-keys":
					var accounts []string
					if tc.bound || binds.Load() > 0 {
						accounts = []string{pin}
					}
					if tc.wrongBinding {
						accounts = []string{backend + "/wrong-pin"}
					}
					writeJSON(w, 200, map[string]any{
						"keys":         []any{map[string]any{"id": "key-id", "name": "vm2api-slot", "masked": tc.masked, "models": []string{backend + "/sonnet"}, "accounts": accounts}},
						"accountNames": map[string]string{pin: backend + "/one@example.test"},
					})
				case "/v1/magpie/admin/gateway-keys/accounts-key":
					var payload struct {
						Key      string
						Accounts []string
					}
					if json.NewDecoder(r.Body).Decode(&payload) != nil || payload.Key != "key-id" || !slices.Equal(payload.Accounts, []string{backend + "/one@example.test"}) {
						http.Error(w, "invalid account binding", 400)
						return
					}
					binds.Add(1)
					writeJSON(w, 200, map[string]any{})
				default:
					http.NotFound(w, r)
				}
			}))
			t.Cleanup(srv.Close)
			token := []byte("only-slot-A-internal-token")
			kernel, err := newKernel(applyDefaults(Config{Slots: map[string]Slot{"test": {
				BaseURL: srv.URL, baseURL: mustURL(t, srv.URL), Backend: backend, Model: func() string {
					if tc.name == "backend model mismatch" {
						return "claude/sonnet"
					}
					return backend + "/sonnet"
				}(), Account: func() string {
					if tc.accountless {
						return ""
					}
					return "one@example.test"
				}(),
				apiKey: []byte("claude-key"), adminKey: []byte("admin-secret"),
			}}}), token)
			if err != nil {
				t.Fatal(err)
			}
			dir := t.TempDir()
			configFile := filepath.Join(dir, "test.json")
			if err := os.WriteFile(configFile, []byte("{}"), 0600); err != nil {
				t.Fatal(err)
			}
			file, err := os.Stat(configFile)
			if err != nil {
				t.Fatal(err)
			}
			kernel.managed = &managedAccount{pinPath: filepath.Join(dir, "account.pin")}
			if tc.storedPin != "" {
				if err := os.WriteFile(kernel.managed.pinPath, []byte(tc.storedPin), 0600); err != nil {
					t.Fatal(err)
				}
			}
			adapter := &managedAdapter{dir: dir, id: "test", token: token, registration: managedSlot{file: file, kernel: kernel}}

			request := func(method, id, key, account string) *httptest.ResponseRecorder {
				url := "/internal/health"
				if method == http.MethodPost {
					url = "/internal/v1/messages"
				}
				body := `{"body":{"messages":[{"role":"user","content":"test"}]}}`
				if backend == "agy-cli" {
					body = `{"body":{"contents":[{"role":"user","parts":[{"text":"test"}]}]}}`
				}
				req := httptest.NewRequest(method, url, strings.NewReader(body))
				req.Header.Set("X-Kin-Internal-Token", key)
				req.Header.Set("X-Craggemini-Account", id)
				req.Header.Set("X-Magpie-Account", account)
				res := httptest.NewRecorder()
				adapter.ServeHTTP(res, req)
				return res
			}
			if res := request(http.MethodPost, "test", "different-token-for-slot-B", ""); res.Code != 401 {
				t.Fatalf("cross-slot token accepted: %d", res.Code)
			}
			if res := request(http.MethodPost, "other-slot", string(token), ""); res.Code != 404 {
				t.Fatalf("adapter accepted a different slot: %d", res.Code)
			}
			verifiedPin, err := kernel.verifyManagedAccount(context.Background(), "test", true)
			if tc.want != "" {
				if err == nil || !strings.Contains(err.Error(), tc.want) || binds.Load() != 0 {
					t.Fatalf("got error %v and %d bindings, want %q", err, binds.Load(), tc.want)
				}
				if res := request(http.MethodPost, "test", string(token), ""); res.Code != 503 {
					t.Fatalf("drifted slot may infer: %d %s", res.Code, res.Body)
				}
				return
			}
			if err != nil || verifiedPin.Pin != pin || verifiedPin.Account != "one@example.test" || (binds.Load() == 1) == tc.bound {
				t.Fatalf("got error %v and %d bindings, already bound %t", err, binds.Load(), tc.bound)
			}
			if stored, err := os.ReadFile(kernel.managed.pinPath); err != nil || strings.TrimSpace(string(stored)) != pin {
				t.Fatalf("reconciled pin was not persisted: %q %v", stored, err)
			}
			if res := request(http.MethodPost, "test", string(token), "one@example.test"); res.Code != 503 {
				t.Fatalf("adapter accepted an email instead of its stable pin: %d", res.Code)
			}
			if res := request(http.MethodPost, "test", string(token), pin); res.Code != 200 {
				t.Fatalf("verified inference failed: %d %s", res.Code, res.Body)
			}
			for _, check := range []struct {
				method, slot, token string
				status              int
			}{
				{http.MethodGet, "test", string(token), 200},
				{http.MethodPost, "test", string(token), 405},
				{http.MethodGet, "other", string(token), 404},
				{http.MethodGet, "test", "wrong", 401},
			} {
				req := httptest.NewRequest(check.method, "/internal/magpie/quotas?kept=1", nil)
				req.Header.Set("X-Kin-Internal-Token", check.token)
				req.Header.Set("X-Craggemini-Account", check.slot)
				res := httptest.NewRecorder()
				adapter.ServeHTTP(res, req)
				if res.Code != check.status {
					t.Fatalf("quota contract %s %s: got %d %s, want %d", check.method, check.slot, res.Code, res.Body, check.status)
				}
			}
			before := providerReads.Load()
			kernel.managed.invalidate()
			var wait sync.WaitGroup
			for range 10 {
				wait.Add(1)
				go func() {
					defer wait.Done()
					verified, err := kernel.verifyManagedAccount(context.Background(), "test", false)
					if err != nil || verified.Pin != pin || verified.Account != "one@example.test" {
						t.Errorf("coalesced verification returned %q, %v", verified, err)
					}
				}()
			}
			wait.Wait()
			if calls := providerReads.Load() - before; calls != 1 {
				t.Fatalf("invalidation followed by concurrent verification made %d admin reads", calls)
			}
		})
	}
}

// A read-only probe must never create a binding. Enrollment is only reachable
// through its own POST endpoint, so watchdog ticks, panel probes and inference
// pre-flight checks cannot add an account behind the operator's back.
func TestManagedProbeIsReadOnlyAndEnrollIsExplicit(t *testing.T) {
	for _, key := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
		t.Setenv(key, "")
	}
	var binds atomic.Int32
	var proxyWrites atomic.Int32
	pin := "claude/opaque-id"
	srv := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.URL.Path == "/v1/messages" {
			writeJSON(w, 200, map[string]string{"type": "message"})
			return
		}
		if r.Header.Get("Authorization") != "Bearer admin-secret" {
			http.Error(w, "unauthorized", 401)
			return
		}
		switch r.URL.Path {
		case "/v1/magpie/admin/providers":
			writeJSON(w, 200, map[string]any{"providers": []any{map[string]any{
				"id":             "claude",
				"account":        map[string]any{"user": "one@example.test", "logins": []any{}},
				"models":         []any{map[string]any{"id": "sonnet"}},
				"accountProxies": map[string]string{"one@example.test": "direct"},
			}}})
		case "/v1/magpie/admin/providers/save":
			proxyWrites.Add(1)
			writeJSON(w, 200, map[string]any{})
		case "/v1/magpie/admin/gateway-keys":
			var accounts []string
			if binds.Load() > 0 {
				accounts = []string{pin}
			}
			writeJSON(w, 200, map[string]any{
				"keys":         []any{map[string]any{"id": "key-id", "name": "vm2api-slot", "masked": "…de-key", "models": []string{"claude/sonnet"}, "accounts": accounts}},
				"accountNames": map[string]string{pin: "claude/one@example.test"},
			})
		case "/v1/magpie/admin/gateway-keys/accounts-key":
			binds.Add(1)
			writeJSON(w, 200, map[string]any{})
		default:
			http.NotFound(w, r)
		}
	}))
	t.Cleanup(srv.Close)

	token := []byte("only-slot-A-internal-token")
	kernel, err := newKernel(applyDefaults(Config{Slots: map[string]Slot{"test": {
		BaseURL: srv.URL, baseURL: mustURL(t, srv.URL), Backend: "claude", Model: "claude/sonnet",
		Account: "one@example.test", apiKey: []byte("claude-key"), adminKey: []byte("admin-secret"),
	}}}), token)
	if err != nil {
		t.Fatal(err)
	}
	dir := t.TempDir()
	configFile := filepath.Join(dir, "test.json")
	if err := os.WriteFile(configFile, []byte("{}"), 0o600); err != nil {
		t.Fatal(err)
	}
	file, err := os.Stat(configFile)
	if err != nil {
		t.Fatal(err)
	}
	kernel.managed = &managedAccount{pinPath: filepath.Join(dir, "account.pin")}
	adapter := &managedAdapter{dir: dir, id: "test", token: token, registration: managedSlot{file: file, kernel: kernel}}

	do := func(method, url string) *httptest.ResponseRecorder {
		req := httptest.NewRequest(method, url, nil)
		req.Header.Set("X-Kin-Internal-Token", string(token))
		req.Header.Set("X-Craggemini-Account", "test")
		res := httptest.NewRecorder()
		adapter.ServeHTTP(res, req)
		return res
	}

	// Every read-only probe shape leaves the slot unbound. An unbound slot is
	// legitimately "not ready" (503); what matters is that no probe binds.
	for _, probe := range []string{
		"/internal/health",
		"/internal/health?slot=test",
		"/internal/health?gateway=1&slot=test",
	} {
		do(http.MethodGet, probe)
		if got := binds.Load(); got != 0 {
			t.Fatalf("probe %s created %d account bindings", probe, got)
		}
		if got := proxyWrites.Load(); got != 0 {
			t.Fatalf("probe %s rewrote %d provider proxies", probe, got)
		}
		if _, err := os.Stat(kernel.managed.pinPath); !errors.Is(err, os.ErrNotExist) {
			t.Fatalf("probe %s wrote account.pin: %v", probe, err)
		}
	}

	// Enrollment has its own endpoint and is POST-only.
	if res := do(http.MethodGet, "/internal/v1/account/enroll?slot=test"); res.Code != http.StatusMethodNotAllowed {
		t.Fatalf("GET enroll status=%d body=%s, want 405", res.Code, res.Body)
	}
	if got := binds.Load(); got != 0 {
		t.Fatalf("GET enroll created %d bindings", got)
	}
	res := do(http.MethodPost, "/internal/v1/account/enroll?slot=test")
	if res.Code != http.StatusOK {
		t.Fatalf("enroll status=%d body=%s", res.Code, res.Body)
	}
	var body map[string]any
	if err := json.Unmarshal(res.Body.Bytes(), &body); err != nil {
		t.Fatal(err)
	}
	if body["account_pin"] != pin || body["account"] != "one@example.test" {
		t.Fatalf("enroll returned pin=%v account=%v", body["account_pin"], body["account"])
	}
	if got := binds.Load(); got != 1 {
		t.Fatalf("enroll made %d bindings, want 1", got)
	}
	if stored, err := os.ReadFile(kernel.managed.pinPath); err != nil || strings.TrimSpace(string(stored)) != pin {
		t.Fatalf("enroll did not persist the pin: %q %v", stored, err)
	}

	// After enrollment, the read-only probe reports the pin without rebinding.
	// Upstream readiness is a separate concern here, so only the binding is
	// asserted: the probe must surface the pin and must not re-run accounts-key.
	before := binds.Load()
	var health map[string]any
	if err := json.Unmarshal(do(http.MethodGet, "/internal/health?gateway=1&slot=test").Body.Bytes(), &health); err != nil {
		t.Fatal(err)
	}
	if health["account_pin"] != pin || health["account"] != "one@example.test" {
		t.Fatalf("read-only probe hid the binding: pin=%v account=%v", health["account_pin"], health["account"])
	}
	if got := binds.Load(); got != before {
		t.Fatalf("read-only probe rebound the account: %d -> %d", before, got)
	}

	// The candidate lookup is read-only too and names the signed-in account
	// together with the pin already bound to the slot.
	var candidate map[string]any
	if err := json.Unmarshal(do(http.MethodGet, "/internal/v1/account/candidate?slot=test").Body.Bytes(), &candidate); err != nil {
		t.Fatal(err)
	}
	if candidate["account"] != "one@example.test" || candidate["pin"] != pin {
		t.Fatalf("candidate lookup returned %v", candidate)
	}
	if got := binds.Load(); got != before {
		t.Fatalf("candidate lookup changed bindings: %d -> %d", before, got)
	}
}
