package main

import (
	"context"
	"encoding/json"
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

func TestManagedAccountVerification(t *testing.T) {
	for _, tc := range []struct {
		name, account, model, masked, want, proxy string
		second, bound, wrongBinding               bool
		storedPin                                 string
	}{
		{name: "already bound", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true},
		{name: "bind on login", account: "one@example.test", model: "sonnet", masked: "…de-key"},
		{name: "repaired stale pin", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true, storedPin: "claude/previous-id"},
		{name: "repaired damaged pin", account: "one@example.test", model: "sonnet", masked: "…de-key", bound: true, storedPin: "{truncated"},
		{name: "signed out", want: "sign in"},
		{name: "wrong account", account: "other@example.test", want: "exactly one enabled account"},
		{name: "multiple enabled accounts", account: "one@example.test", second: true, want: "exactly one enabled account"},
		{name: "missing model", account: "one@example.test", model: "other", want: "model is unavailable"},
		{name: "non-direct proxy", account: "one@example.test", model: "sonnet", proxy: "socks5://127.0.0.1:4242", want: "direct account egress"},
		{name: "drifted binding", account: "one@example.test", model: "sonnet", masked: "…de-key", wrongBinding: true, want: "binding has drifted"},
		{name: "drifted key", account: "one@example.test", model: "sonnet", masked: "…wrong", want: "key is missing"},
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
			const pin = "claude/opaque-id"
			srv := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
				if r.URL.Path == "/v1/messages" {
					if r.Header.Get("Authorization") != "Bearer claude-key" || r.Header.Get("X-Magpie-Account") != pin {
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
						"id": "claude", "account": map[string]any{"user": tc.account, "logins": logins},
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
						accounts = []string{"claude/wrong-pin"}
					}
					writeJSON(w, 200, map[string]any{
						"keys":         []any{map[string]any{"id": "key-id", "name": "vm2api-slot", "masked": tc.masked, "models": []string{"claude/sonnet"}, "accounts": accounts}},
						"accountNames": map[string]string{pin: "claude/one@example.test"},
					})
				case "/v1/magpie/admin/gateway-keys/accounts-key":
					var payload struct {
						Key      string
						Accounts []string
					}
					if json.NewDecoder(r.Body).Decode(&payload) != nil || payload.Key != "key-id" || !slices.Equal(payload.Accounts, []string{"claude/one@example.test"}) {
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
				BaseURL: srv.URL, baseURL: mustURL(t, srv.URL), Backend: "claude", Model: "claude/sonnet", Account: "one@example.test",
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
				req := httptest.NewRequest(method, url, strings.NewReader(`{"body":{"messages":[{"role":"user","content":"test"}]}}`))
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
			if err != nil || verifiedPin != pin || (binds.Load() == 1) == tc.bound {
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
					if err != nil || verified != pin {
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
