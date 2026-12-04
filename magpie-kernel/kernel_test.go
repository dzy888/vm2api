package main

import (
	"context"
	"encoding/json"
	"errors"
	"fmt"
	"io"
	"net"
	"net/http"
	"net/http/httptest"
	"net/url"
	"os"
	"path/filepath"
	"strings"
	"sync"
	"sync/atomic"
	"testing"
	"time"
)

type slotFixture struct {
	kernel  *Kernel
	mu      sync.Mutex
	seen    map[string][]seenRequest
	fail    map[string]bool
	hold    <-chan struct{}
	entered chan struct{}
	close   func()
}

type seenRequest struct {
	key, auth, path, account, model, session, beta string
	body                                           map[string]json.RawMessage
}

func newSlotFixture(t *testing.T) *slotFixture {
	t.Helper()
	tmp := t.TempDir()
	fixture := &slotFixture{seen: make(map[string][]seenRequest), fail: make(map[string]bool)}
	makeUpstream := func(name string) *httptest.Server {
		return httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
			var body map[string]json.RawMessage
			_ = json.NewDecoder(r.Body).Decode(&body)
			var model string
			_ = json.Unmarshal(body["model"], &model)
			fixture.mu.Lock()
			fixture.seen[name] = append(fixture.seen[name], seenRequest{key: r.Header.Get("X-Goog-Api-Key"), auth: r.Header.Get("Authorization"), path: r.URL.Path, account: r.Header.Get("X-Magpie-Account"), model: model, session: r.Header.Get("X-Magpie-Session"), beta: r.Header.Get("anthropic-beta"), body: body})
			failed := fixture.fail[name]
			fixture.mu.Unlock()
			if block := fixture.hold; block != nil {
				if fixture.entered != nil {
					fixture.entered <- struct{}{}
				}
				<-block
			}
			if failed {
				w.WriteHeader(http.StatusServiceUnavailable)
				_, _ = io.WriteString(w, `{"error":{"message":"slot unavailable"}}`)
				return
			}
			w.Header().Set("Content-Type", "application/json")
			if r.URL.Path == "/v1/messages" {
				w.Header().Set("Anthropic-Ratelimit-Unified-5h-Utilization", "0.42")
				w.Header().Set("Anthropic-Ratelimit-Unified-5h-Status", "allowed")
				var stream bool
				_ = json.Unmarshal(body["stream"], &stream)
				if !stream {
					_, _ = io.WriteString(w, `{"type":"message","role":"assistant","content":[{"type":"text","text":"ok"}],"stop_reason":"end_turn"}`)
					return
				}
				w.Header().Set("Content-Type", "text/event-stream")
				_, _ = io.WriteString(w, "event: message_start\ndata: {\"type\":\"message_start\",\"message\":{\"id\":\"msg_1\"}}\n\n")
				_, _ = io.WriteString(w, "event: message_delta\ndata: {\"type\":\"message_delta\",\"delta\":{\"stop_reason\":\"end_turn\"}}\n\n")
				_, _ = io.WriteString(w, "event: message_stop\ndata: {\"type\":\"message_stop\"}\n\n")
				return
			}
			if strings.Contains(r.URL.Path, "streamGenerateContent") {
				w.Header().Set("Content-Type", "text/event-stream")
				_, _ = io.WriteString(w, "data: {\"candidates\":[{\"content\":{\"parts\":[{\"text\":\"ok\"}]},\"finishReason\":\"STOP\"}]}\n\n")
				return
			}
			_, _ = io.WriteString(w, `{"candidates":[{"content":{"parts":[{"text":"ok"}]},"finishReason":"STOP"}]}`)
		}))
	}
	agy := makeUpstream("agy")
	claude := makeUpstream("claude")
	fixture.close = func() { agy.Close(); claude.Close() }
	t.Cleanup(fixture.close)
	secret := func(name, value string) string {
		path := filepath.Join(tmp, name)
		if err := os.WriteFile(path, []byte(value+"\n"), 0o600); err != nil {
			t.Fatal(err)
		}
		return path
	}
	agyURL, _ := url.Parse(agy.URL)
	claudeURL, _ := url.Parse(claude.URL)
	config := Config{
		Socket: filepath.Join(tmp, "kernel.sock"), InternalTokenFile: secret("token", "0123456789abcdefghijklmn"),
		FirstByteTimeoutSecond: 2, StreamIdleTimeoutSecond: 2, QueueWaitSecond: 1,
		DefaultMaxConcurrency: 2, DefaultMaxRPM: 30, DefaultQueueLimit: 2, DefaultMinIntervalMS: 0,
		IsolationStartupGraceSeconds: 600, IsolationRetryInitialSeconds: 30, IsolationRetryMaxSeconds: 300,
		Slots: map[string]Slot{
			"slot-agy":    {BaseURL: agy.URL, APIKeyFile: secret("agy-key", "agy-key"), Backend: "agy-cli", Model: "agy-cli/gemini-4-flash", Account: "agy@example.test", baseURL: agyURL, apiKey: []byte("agy-key")},
			"slot-claude": {BaseURL: claude.URL, APIKeyFile: secret("claude-key", "claude-key"), Backend: "claude", Model: "claude/claude-sonnet-5-5", Account: "claude@example.test", baseURL: claudeURL, apiKey: []byte("claude-key")},
		},
	}
	fixture.kernel = &Kernel{config: config, token: []byte("0123456789abcdefghijklmn"), client: &http.Client{}, limiters: make(map[string]*upstreamLimiter), healthCache: make(map[string]slotHealth)}
	return fixture
}

func slotRequest(kernel *Kernel, slot, requestID, body string) *httptest.ResponseRecorder {
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/accounts/"+slot+"/messages", strings.NewReader(body))
	req.Header.Set("X-Kin-Internal-Token", string(kernel.token))
	req.Header.Set("X-Craggemini-Account", slot)
	res := httptest.NewRecorder()
	kernel.ServeHTTP(res, req)
	return res
}

func TestSlotsRouteToTheirOwnOriginKeyAndAccount(t *testing.T) {
	f := newSlotFixture(t)
	geminiBody := `{"request_id":"r1","stream":false,"body":{"contents":[{"role":"user","parts":[{"text":"hi"}]}]}}`
	// A Claude Code account is addressed with Anthropic Messages, a Gemini
	// account with Gemini contents; each keeps its own origin, key and account.
	anthropicBody := `{"request_id":"r1","stream":false,"body":{"model":"claude-ignored","max_tokens":16,"messages":[{"role":"user","content":"hi"}]}}`
	if res := slotRequest(f.kernel, "slot-agy", "r1", geminiBody); res.Code != http.StatusOK {
		t.Fatalf("agy: status=%d body=%s", res.Code, res.Body.String())
	}
	if res := slotRequest(f.kernel, "slot-claude", "r1", anthropicBody); res.Code != http.StatusOK {
		t.Fatalf("claude: status=%d body=%s", res.Code, res.Body.String())
	}
	if len(f.seen["agy"]) != 1 || len(f.seen["claude"]) != 1 {
		t.Fatalf("requests crossed origins: %+v", f.seen)
	}
	if got := f.seen["agy"][0]; got.key != "agy-key" || got.account != "agy@example.test" || got.model != "agy-cli/gemini-4-flash" || got.path != "/v1beta/models/agy-cli/gemini-4-flash:generateContent" {
		t.Fatalf("agy route leaked or mismatched: %+v", got)
	}
	if got := f.seen["claude"][0]; got.auth != "Bearer claude-key" || got.key != "" || got.account != "claude@example.test" || got.model != "claude/claude-sonnet-5-5" || got.path != "/v1/messages" {
		t.Fatalf("claude route leaked or mismatched: %+v", got)
	}
}

func TestInternalHealthSelectsSlotFromWorkerHeader(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.setHealth("slot-claude", "")
	req := httptest.NewRequest(http.MethodGet, "/internal/health", nil)
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	req.Header.Set("X-Craggemini-Account", "slot-claude")
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusOK {
		t.Fatalf("health status=%d body=%s", res.Code, res.Body.String())
	}
	var body map[string]any
	if err := json.Unmarshal(res.Body.Bytes(), &body); err != nil {
		t.Fatal(err)
	}
	if body["slot"] != "slot-claude" || body["ready"] != true {
		t.Fatalf("health did not identify requested slot: %v", body)
	}
	if body["classifier_request_context"] != true || body["count_tokens_v1"] != true {
		t.Fatalf("per-slot health omitted supported capabilities: %v", body)
	}
}

func TestInternalHealthAdvertisesClassifierAndCountTokensSupport(t *testing.T) {
	f := newSlotFixture(t)
	req := httptest.NewRequest(http.MethodGet, "/internal/health", nil)
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	var body map[string]any
	if err := json.Unmarshal(res.Body.Bytes(), &body); err != nil {
		t.Fatal(err)
	}
	if body["classifier_request_context"] != true || body["count_tokens_v1"] != true {
		t.Fatalf("kernel health omitted supported capabilities: %v", body)
	}
}

func TestAnthropicCountTokensRoutesToMagpieAndReturnsJSON(t *testing.T) {
	f := newSlotFixture(t)
	var upstreamPath, rawQuery string
	var headers http.Header
	upstream := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		upstreamPath = r.URL.Path
		rawQuery = r.URL.RawQuery
		headers = r.Header.Clone()
		w.Header().Set("Content-Type", "application/json")
		_, _ = io.WriteString(w, `{"input_tokens":17}`)
	}))
	t.Cleanup(upstream.Close)
	slot := f.kernel.config.Slots["slot-claude"]
	slot.BaseURL, slot.baseURL = upstream.URL, mustURL(t, upstream.URL)
	f.kernel.config.Slots["slot-claude"] = slot
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/messages/count_tokens?beta=true&tag=a%2Bb&tag=two", strings.NewReader(
		`{"request_id":"count-1","stream":false,"headers":{"X-App":"cli","X-Stainless-Runtime":"node","X-Claude-Code-Session-ID":"client","Anthropic-Version":"2023-06-01","Authorization":"caller-key","X-Api-Key":"caller-key","X-Magpie-Account":"other"},"body":{"model":"claude-sonnet-5-5","messages":[{"role":"user","content":"hi"}]}}`,
	))
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	req.Header.Set("X-Craggemini-Account", "slot-claude")
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusOK || upstreamPath != "/v1/messages/count_tokens" || res.Body.String() != `{"input_tokens":17}` {
		t.Fatalf("status=%d path=%q body=%s", res.Code, upstreamPath, res.Body.String())
	}
	if rawQuery != "beta=true&tag=a%2Bb&tag=two" {
		t.Fatalf("query changed: %q", rawQuery)
	}
	for name, want := range map[string]string{
		"X-App": "cli", "X-Stainless-Runtime": "node", "X-Claude-Code-Session-ID": "client",
		"Anthropic-Version": "2023-06-01", "Authorization": "Bearer claude-key", "X-Api-Key": "",
		"X-Magpie-Account": slot.Account,
	} {
		if got := headers.Get(name); got != want {
			t.Errorf("%s=%q, want %q", name, got, want)
		}
	}
}

func TestAnthropicTurnsStreamToAndFromTheClaudeProtocol(t *testing.T) {
	f := newSlotFixture(t)
	body := `{"request_id":"req-9","stream":true,"headers":{"session-id":"sess-9","anthropic-beta":"context-1m-2025-08-07"},"body":{"model":"anything","max_tokens":16,"messages":[{"role":"user","content":"hi"}]}}`
	res := slotRequest(f.kernel, "slot-claude", "req-9", body)
	if res.Code != http.StatusOK {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
	if got := res.Header().Get("Anthropic-Ratelimit-Unified-5h-Utilization"); got != "0.42" {
		t.Fatalf("Anthropic rate-limit header was not forwarded: %q", got)
	}
	if got := res.Header().Get("Anthropic-Ratelimit-Unified-5h-Status"); got != "allowed" {
		t.Fatalf("Anthropic rate-limit status header was not forwarded: %q", got)
	}
	if !strings.Contains(res.Body.String(), "message_stop") {
		t.Fatalf("stream was not forwarded: %s", res.Body.String())
	}
	got := f.seen["claude"][0]
	if got.path != "/v1/messages" || got.auth != "Bearer claude-key" || got.session != "sess-9" || got.model != "claude/claude-sonnet-5-5" || got.beta != "context-1m-2025-08-07" {
		t.Fatalf("anthropic hop mismatched: %+v", got)
	}
	var stream bool
	if err := json.Unmarshal(got.body["stream"], &stream); err != nil || !stream {
		t.Fatalf("upstream body stream=%q err=%v", got.body["stream"], err)
	}
	if f.kernel.metricsForSlot("slot-claude").ok.Load() != 1 {
		t.Fatalf("a complete Anthropic stream was not counted as a successful turn")
	}
}

func TestAnthropicStreamJSONErrorPreservesStatusAndBody(t *testing.T) {
	f := newSlotFixture(t)
	const payload = `{"type":"error","error":{"type":"api_error","code":"magpie_queue_full","message":"busy"}}`
	limited := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, _ *http.Request) {
		w.Header().Set("Content-Type", "application/json")
		w.Header().Set("Retry-After", "1")
		w.WriteHeader(http.StatusTooManyRequests)
		_, _ = io.WriteString(w, payload)
	}))
	t.Cleanup(limited.Close)
	slot := f.kernel.config.Slots["slot-claude"]
	slot.BaseURL, slot.baseURL = limited.URL, mustURL(t, limited.URL)
	f.kernel.config.Slots["slot-claude"] = slot
	body := `{"request_id":"req-limited","stream":true,"body":{"max_tokens":16,"messages":[{"role":"user","content":"hi"}]}}`
	res := slotRequest(f.kernel, "slot-claude", "req-limited", body)
	if res.Code != http.StatusTooManyRequests {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
	if got := res.Header().Get("Content-Type"); !strings.Contains(got, "application/json") {
		t.Fatalf("content type=%q", got)
	}
	if got := res.Header().Get("Retry-After"); got != "1" {
		t.Fatalf("retry-after=%q", got)
	}
	if got := res.Body.String(); got != payload {
		t.Fatalf("JSON error body was altered: %q", got)
	}
}

func TestAnthropicStreamWithoutMessageStopFails(t *testing.T) {
	f := newSlotFixture(t)
	truncated := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, _ *http.Request) {
		w.Header().Set("Content-Type", "text/event-stream")
		_, _ = io.WriteString(w, "event: message_start\ndata: {\"type\":\"message_start\"}\n\n")
	}))
	t.Cleanup(truncated.Close)
	slot := f.kernel.config.Slots["slot-claude"]
	slot.BaseURL, slot.baseURL = truncated.URL, mustURL(t, truncated.URL)
	f.kernel.config.Slots["slot-claude"] = slot
	body := `{"request_id":"req-10","stream":true,"body":{"max_tokens":16,"messages":[{"role":"user","content":"hi"}]}}`
	res := slotRequest(f.kernel, "slot-claude", "req-10", body)
	if !strings.Contains(res.Body.String(), "magpie_stream_incomplete") {
		t.Fatalf("truncated Anthropic stream was not reported: %s", res.Body.String())
	}
	if f.kernel.metricsForSlot("slot-claude").failed.Load() != 1 {
		t.Fatalf("a truncated Anthropic stream was not counted as a failed turn")
	}
}

func TestAnthropicTurnsNeedAClaudeSlot(t *testing.T) {
	f := newSlotFixture(t)
	body := `{"request_id":"r","stream":false,"body":{"max_tokens":16,"messages":[{"role":"user","content":"hi"}]}}`
	res := slotRequest(f.kernel, "slot-agy", "r", body)
	if res.Code != http.StatusBadRequest || !strings.Contains(res.Body.String(), "magpie_protocol_mismatch") {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
}

func mustURL(t *testing.T, raw string) *url.URL {
	t.Helper()
	parsed, err := url.Parse(raw)
	if err != nil {
		t.Fatal(err)
	}
	return parsed
}

func TestUnknownSlotIsNotDynamicallyRouted(t *testing.T) {
	f := newSlotFixture(t)
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/messages", strings.NewReader(`{"request_id":"r","stream":false,"body":{"contents":[]}}`))
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	req.Header.Set("X-Craggemini-Account", "unconfigured")
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusNotFound || !strings.Contains(res.Body.String(), "magpie_slot_not_configured") {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
}

func TestDuplicateIsolationDomainsAreRejected(t *testing.T) {
	f := newSlotFixture(t)
	config := f.kernel.config
	duplicate := config.Slots["slot-claude"]
	duplicate.Account = "agy@example.test"
	config.Slots["slot-claude"] = duplicate
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "duplicate account") {
		t.Fatalf("duplicate account error=%v", err)
	}
	config = f.kernel.config
	duplicate = config.Slots["slot-claude"]
	duplicate.Account = "different-account@example.test"
	duplicate.BaseURL = config.Slots["slot-agy"].BaseURL
	duplicate.baseURL = config.Slots["slot-agy"].baseURL
	config.Slots["slot-claude"] = duplicate
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "duplicate base_url") {
		t.Fatalf("duplicate base_url error=%v", err)
	}
	config = f.kernel.config
	duplicate = config.Slots["slot-claude"]
	duplicate.Account = "different-account@example.test"
	duplicate.BaseURL = "https://third-magpie.example:3425"
	duplicate.baseURL, _ = url.Parse(duplicate.BaseURL)
	duplicate.APIKeyFile = config.Slots["slot-agy"].APIKeyFile
	config.Slots["slot-claude"] = duplicate
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "duplicate api_key_file") {
		t.Fatalf("duplicate api key error=%v", err)
	}
	config = f.kernel.config
	claude := config.Slots["slot-claude"]
	agy := config.Slots["slot-agy"]
	claude.Account = ""
	agy.Account = ""
	agy.APIKeyFile = "/tmp/magpie-test-agy-key"
	config.Slots["slot-claude"] = claude
	config.Slots["slot-agy"] = agy
	if err := validateConfig(config, f.kernel.token); err != nil {
		t.Fatalf("empty accounts should not conflict: %v", err)
	}
}

func TestIsolatedSlotVerificationChecksExactPinnedAccountSet(t *testing.T) {
	f := newSlotFixture(t)
	const adminKey = "separate-admin-key-material"
	var includeOther atomic.Bool
	var mismatchGatewayKey atomic.Bool
	f.kernel.config.Slots["slot-agy"] = func() Slot {
		slot := f.kernel.config.Slots["slot-agy"]
		slot.adminKey = []byte(adminKey)
		return slot
	}()
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.Header.Get("Authorization") != "Bearer "+adminKey {
			t.Errorf("admin request path=%s authorization=%q", r.URL.Path, r.Header.Get("Authorization"))
		}
		if r.URL.Path == "/v1/magpie/admin/gateway-keys" {
			account := "agy-cli/agy@example.test"
			if mismatchGatewayKey.Load() {
				account = "agy-cli/other@example.test"
			}
			_, _ = w.Write([]byte(`{"keys":[{"id":"gateway-a","off":false,"accounts":["` + account + `"]}]}`))
			return
		}
		if r.URL.Path != "/v1/magpie/admin/providers" {
			t.Errorf("unexpected admin path=%s", r.URL.Path)
		}
		if includeOther.Load() {
			_, _ = w.Write([]byte(`{"providers":[{"id":"agy-cli","proxy":"direct","account":{"user":"agy@example.test","logins":[{"user":"agy@example.test","on":true},{"user":"other@example.test","on":true}]}}]}`))
			return
		}
		_, _ = w.Write([]byte(`{"providers":[{"id":"agy-cli","proxy":"direct","account":{"user":"agy@example.test","logins":[{"user":"agy@example.test","on":true}]}}]}`))
	}))
	defer server.Close()
	slot := f.kernel.config.Slots["slot-agy"]
	slot.BaseURL, slot.baseURL, slot.AdminKeyFile, slot.GatewayKeyID, slot.Proxy = server.URL, mustParseURL(t, server.URL), "/run/secrets/slot-agy.admin-key", "gateway-a", "direct"
	f.kernel.config.Slots["slot-agy"] = slot
	count, matches, err := f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 1 || !matches {
		t.Fatalf("account verification count=%d matches=%t error=%v", count, matches, err)
	}
	includeOther.Store(true)
	count, matches, err = f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 2 || matches {
		t.Fatalf("multi-account verification count=%d matches=%t error=%v", count, matches, err)
	}
	includeOther.Store(false)
	mismatchGatewayKey.Store(true)
	count, matches, err = f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 1 || matches {
		t.Fatalf("gateway-key verification count=%d matches=%t error=%v", count, matches, err)
	}
}

func TestIsolatedSlotVerificationAcceptsSingleAccountWhenStaticAccountIsEmpty(t *testing.T) {
	f := newSlotFixture(t)
	const adminKey = "empty-account-admin-key"
	const accountProxy = "socks5://proxy.example.test:1080"
	var incorrectKeyAccount atomic.Bool
	var incorrectAccountProxy atomic.Bool
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.Header.Get("Authorization") != "Bearer "+adminKey {
			t.Errorf("authorization=%q", r.Header.Get("Authorization"))
		}
		switch r.URL.Path {
		case "/v1/magpie/admin/providers":
			proxy := accountProxy
			if incorrectAccountProxy.Load() {
				proxy = "direct"
			}
			_, _ = fmt.Fprintf(w, `{"providers":[{"id":"agy-cli","proxy":"direct","accountProxies":{"managed@example.test":%q},"account":{"user":"managed@example.test","logins":[{"user":"managed@example.test","on":true}]}}]}`, proxy)
		case "/v1/magpie/admin/gateway-keys":
			account := "agy-cli/managed@example.test"
			if incorrectKeyAccount.Load() {
				account = "agy-cli/other@example.test"
			}
			_, _ = fmt.Fprintf(w, `{"keys":[{"id":"gateway-empty","off":false,"accounts":[%q]}]}`, account)
		default:
			t.Errorf("unexpected path=%s", r.URL.Path)
		}
	}))
	defer server.Close()
	slot := f.kernel.config.Slots["slot-agy"]
	slot.Account = ""
	slot.BaseURL, slot.baseURL, slot.AdminKeyFile, slot.GatewayKeyID, slot.Proxy = server.URL, mustParseURL(t, server.URL), "/run/secrets/slot-agy.admin-key", "gateway-empty", accountProxy
	slot.adminKey = []byte(adminKey)
	f.kernel.config.Slots["slot-agy"] = slot
	count, matches, err := f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 1 || !matches {
		t.Fatalf("empty static account verification count=%d matches=%t error=%v", count, matches, err)
	}
	incorrectKeyAccount.Store(true)
	count, matches, err = f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 1 || matches {
		t.Fatalf("mismatched gateway account count=%d matches=%t error=%v", count, matches, err)
	}
	incorrectKeyAccount.Store(false)
	incorrectAccountProxy.Store(true)
	count, matches, err = f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	var isolationError *isolationMismatchError
	if !errors.As(err, &isolationError) || count != 1 || matches {
		t.Fatalf("mismatched account proxy count=%d matches=%t error=%v", count, matches, err)
	}
}

func TestEgressProbeUsesConfiguredProxy(t *testing.T) {
	var proxySawRequest atomic.Bool
	proxy := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		proxySawRequest.Store(true)
		_, _ = w.Write([]byte("198.51.100.23\n"))
	}))
	defer proxy.Close()
	f := newSlotFixture(t)
	f.kernel.config.VerifyEgress = true
	f.kernel.config.EgressCheckURL = "http://egress.example.test/ip"
	slot := f.kernel.config.Slots["slot-agy"]
	slot.Proxy = proxy.URL
	f.kernel.config.Slots["slot-agy"] = slot
	ip, err := f.kernel.verifySlotEgress(context.Background(), "slot-agy")
	if err != nil || ip != "198.51.100.23" || !proxySawRequest.Load() {
		t.Fatalf("egress probe ip=%q request_seen=%t error=%v", ip, proxySawRequest.Load(), err)
	}
}

func TestOptionalStartupVerificationRequiresItsCredentialsAndHTTPS(t *testing.T) {
	f := newSlotFixture(t)
	config := f.kernel.config
	config.VerifyEgress = true
	config.EgressCheckURL = "https://egress.example.test/ip"
	for id, slot := range config.Slots {
		proxyHost := "proxy.example.test"
		if id == "slot-claude" {
			proxyHost = "other-proxy.example.test"
		}
		slot.Proxy = "http://" + proxyHost + ":3128"
		config.Slots[id] = slot
	}
	if err := validateConfig(config, f.kernel.token); err != nil {
		t.Fatalf("valid egress config: %v", err)
	}
	duplicate := config.Slots["slot-claude"]
	duplicate.Proxy = config.Slots["slot-agy"].Proxy
	config.Slots["slot-claude"] = duplicate
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "duplicate proxy endpoint") {
		t.Fatalf("duplicate proxy endpoint error=%v", err)
	}
	duplicate.Proxy = "http://other-proxy.example.test:3128"
	config.Slots["slot-claude"] = duplicate
	config.EgressCheckURL = "http://egress.example.test/ip"
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "https URL") {
		t.Fatalf("http egress endpoint error=%v", err)
	}
	config = f.kernel.config
	config.VerifyIsolatedSlots = true
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "admin_key_file") {
		t.Fatalf("missing admin key error=%v", err)
	}
	for id, slot := range config.Slots {
		slot.AdminKeyFile = "/run/secrets/" + id + ".admin-key"
		slot.GatewayKeyID = "gateway-" + id
		slot.adminKey = []byte("unique-admin-key-for-" + id)
		config.Slots[id] = slot
	}
	if err := validateConfig(config, f.kernel.token); err != nil {
		t.Fatalf("valid isolated-slot config: %v", err)
	}
	duplicate = config.Slots["slot-claude"]
	duplicate.AdminKeyFile = config.Slots["slot-agy"].AdminKeyFile
	config.Slots["slot-claude"] = duplicate
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "duplicate admin_key_file") {
		t.Fatalf("duplicate admin key file error=%v", err)
	}
}

func mustParseURL(t *testing.T, raw string) *url.URL {
	t.Helper()
	parsed, err := url.Parse(raw)
	if err != nil {
		t.Fatal(err)
	}
	return parsed
}

func TestMissingSlotAccountAllowedAndEmptySlotTableAllowed(t *testing.T) {
	f := newSlotFixture(t)
	config := f.kernel.config
	slot := config.Slots["slot-agy"]
	slot.Account = ""
	config.Slots["slot-agy"] = slot
	if err := validateConfig(config, f.kernel.token); err != nil {
		t.Fatalf("empty account should wait for managed login binding: %v", err)
	}
	config = f.kernel.config
	config.Slots = map[string]Slot{}
	if err := validateConfig(config, f.kernel.token); err != nil {
		t.Fatalf("empty slot table must support removing the last slot: %v", err)
	}
	config.Slots = nil
	if err := validateConfig(config, f.kernel.token); err == nil {
		t.Fatal("missing slots object must be rejected")
	}
}

func TestSlotHealthIsIndependent(t *testing.T) {
	f := newSlotFixture(t)
	f.fail["agy"] = true
	ready, errText := f.kernel.upstreamReady(context.Background(), "slot-agy")
	if ready || errText == "" {
		t.Fatalf("agy health=%v error=%q", ready, errText)
	}
	ready, errText = f.kernel.upstreamReady(context.Background(), "slot-claude")
	if !ready || errText != "" {
		t.Fatalf("claude health=%v error=%q", ready, errText)
	}
	ready, _ = f.kernel.upstreamReady(context.Background(), "missing")
	if ready {
		t.Fatal("unconfigured slot reported ready")
	}
}

func TestSlotLimiterBoundsWaitQueue(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.QueueWaitSecond = 1
	settings := limiterSettings{maxConcurrency: 1, maxRPM: 10, queueLimit: 1, queueWait: time.Second}
	if err := f.kernel.acquireUpstream(context.Background(), "slot:slot-agy", settings); err != nil {
		t.Fatal(err)
	}
	queued := make(chan error, 1)
	go func() { queued <- f.kernel.acquireUpstream(context.Background(), "slot:slot-agy", settings) }()
	time.Sleep(20 * time.Millisecond)
	if err := f.kernel.acquireUpstream(context.Background(), "slot:slot-agy", settings); !errors.Is(err, errQueueFull) {
		t.Fatalf("third caller error=%v", err)
	}
	f.kernel.releaseUpstream("slot:slot-agy")
	if err := <-queued; err != nil {
		t.Fatal(err)
	}
	f.kernel.releaseUpstream("slot:slot-agy")
}

func TestPerSlotMetricsArePresentBeforeRequestsAndTrackSlotTraffic(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.VerifyEgress = true
	f.kernel.setEgressCheck("slot-agy", "203.0.113.10", true)
	f.kernel.setEgressCheck("slot-claude", "", false)
	for id := range f.kernel.config.Slots {
		ready, err := f.kernel.upstreamReady(context.Background(), id)
		if !ready || err != "" {
			t.Fatalf("slot %s health=%v error=%q", id, ready, err)
		}
	}
	if res := slotRequest(f.kernel, "slot-agy", "metric-1", `{"request_id":"metric-1","stream":false,"body":{"contents":[]}}`); res.Code != http.StatusOK {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
	req := httptest.NewRequest(http.MethodGet, "/internal/metrics", nil)
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	for _, expected := range []string{
		`magpie_kernel_slot_requests_total{slot="slot-agy"} 1`,
		`magpie_kernel_slot_requests_total{slot="slot-claude"} 0`,
		`magpie_kernel_slot_up{slot="slot-agy"} 1`,
		`magpie_kernel_slot_up{slot="slot-claude"} 1`,
		`magpie_kernel_slot_upstream_responses_total{slot="slot-agy",status="200"} 1`,
		`magpie_kernel_slot_queue_full_total{slot="slot-agy"} 0`,
		`magpie_queue_full_total{slot="slot-agy"} 0`,
		`magpie_kernel_slot_queue_timeouts_total{slot="slot-agy"} 0`,
		`magpie_concurrency_wait_seconds_count{slot="slot-agy"} 1`,
		`magpie_kernel_slot_egress_check{slot="slot-agy"} 1`,
		`magpie_kernel_slot_egress_ip_info{slot="slot-agy",ip="203.0.113.10"} 1`,
		`magpie_kernel_slot_egress_check{slot="slot-claude"} 0`,
	} {
		if !strings.Contains(res.Body.String(), expected) {
			t.Fatalf("metrics missing %q:\n%s", expected, res.Body.String())
		}
	}
}

func TestMetricsHTTPHandlerServesOnlyGetScrapes(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.MetricsTokenFile = f.kernel.config.InternalTokenFile
	handler := metricsHandler(f.kernel)
	get := httptest.NewRecorder()
	getRequest := httptest.NewRequest(http.MethodGet, "/metrics", nil)
	getRequest.Header.Set("Authorization", "Bearer "+string(f.kernel.token))
	handler.ServeHTTP(get, getRequest)
	if get.Code != http.StatusOK || !strings.Contains(get.Body.String(), "magpie_kernel_slot_up") {
		t.Fatalf("GET /metrics status=%d body=%s", get.Code, get.Body.String())
	}
	post := httptest.NewRecorder()
	handler.ServeHTTP(post, httptest.NewRequest(http.MethodPost, "/metrics", nil))
	if post.Code != http.StatusMethodNotAllowed {
		t.Fatalf("POST /metrics status=%d", post.Code)
	}
	unauthorized := httptest.NewRecorder()
	handler.ServeHTTP(unauthorized, httptest.NewRequest(http.MethodGet, "/metrics", nil))
	if unauthorized.Code != http.StatusUnauthorized {
		t.Fatalf("unauthenticated GET /metrics status=%d", unauthorized.Code)
	}
	unknown := httptest.NewRecorder()
	handler.ServeHTTP(unknown, httptest.NewRequest(http.MethodGet, "/internal/health", nil))
	if unknown.Code != http.StatusNotFound {
		t.Fatalf("GET /internal/health over metrics listener status=%d", unknown.Code)
	}
}

func TestLoginEgressMismatchMetricUsesAuthenticatedInternalReport(t *testing.T) {
	f := newSlotFixture(t)
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/login-egress/slot-agy", strings.NewReader(`{"verified":false}`))
	req.Header.Set("x-kin-internal-token", string(f.kernel.token))
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusNoContent {
		t.Fatalf("login egress report status=%d body=%s", res.Code, res.Body.String())
	}
	metrics := httptest.NewRecorder()
	f.kernel.writeMetrics(metrics)
	if !strings.Contains(metrics.Body.String(), `magpie_login_egress_mismatch_total{slot="slot-agy"} 1`) {
		t.Fatalf("login mismatch metric missing: %s", metrics.Body.String())
	}
}

func TestMagpieEgressReporterRequiresSlotTokenAndRecordsAddress(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.MetricsTokenFile = f.kernel.config.InternalTokenFile
	f.kernel.config.VerifyEgress = true
	f.kernel.config.EgressCheckURL = "https://egress.example.test/ip"
	dir := t.TempDir()
	tokenPath := filepath.Join(dir, "report-token")
	const reportToken = "unique-egress-reporter-token-value"
	if err := os.WriteFile(tokenPath, []byte(reportToken+"\n"), 0o600); err != nil {
		t.Fatal(err)
	}
	slot := f.kernel.config.Slots["slot-agy"]
	slot.EgressReporterTokenFile = tokenPath
	f.kernel.config.Slots["slot-agy"] = slot
	server := httptest.NewServer(metricsHandler(f.kernel))
	defer server.Close()
	request, _ := http.NewRequest(http.MethodPost, server.URL+"/internal/v1/egress/slot-agy", strings.NewReader(`{"ip":"203.0.113.45"}`))
	request.Header.Set("Authorization", "Bearer "+reportToken)
	request.Header.Set("Content-Type", "application/json")
	response, err := http.DefaultClient.Do(request)
	if err != nil {
		t.Fatal(err)
	}
	response.Body.Close()
	if response.StatusCode != http.StatusNoContent {
		t.Fatalf("report status=%d", response.StatusCode)
	}
	metrics := httptest.NewRecorder()
	metricsRequest := httptest.NewRequest(http.MethodGet, "/metrics", nil)
	metricsRequest.Header.Set("Authorization", "Bearer "+string(f.kernel.token))
	metricsHandler(f.kernel).ServeHTTP(metrics, metricsRequest)
	if !strings.Contains(metrics.Body.String(), `magpie_kernel_slot_egress_ip_info{slot="slot-agy",ip="203.0.113.45"} 1`) {
		t.Fatalf("reported Magpie egress was not exported: %s", metrics.Body.String())
	}
}

func TestMagpieEgressReporterRejectsPrivateAddresses(t *testing.T) {
	for _, raw := range []string{"127.0.0.1", "10.1.2.3", "100.64.1.2", "169.254.1.2", "::1", "fd00::1"} {
		if reportableEgressIP(net.ParseIP(raw)) {
			t.Errorf("private address accepted as public egress: %s", raw)
		}
	}
	if !reportableEgressIP(net.ParseIP("203.0.113.45")) {
		t.Fatal("globally routable IPv4 shape rejected")
	}
}

func TestStrictIsolationRequiresVerificationAndReporterAuthToken(t *testing.T) {
	f := newSlotFixture(t)
	config := f.kernel.config
	config.StrictIsolation = true
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "requires verify_isolated_slots") {
		t.Fatalf("strict isolation validation error=%v", err)
	}
	config = f.kernel.config
	config.MetricsAddr = "127.0.0.1:9465"
	config.MetricsTokenFile = "relative-metrics-token"
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "metrics_token_file") {
		t.Fatalf("metrics auth validation error=%v", err)
	}
}

func TestSlotOverrideBoundsAreValidated(t *testing.T) {
	f := newSlotFixture(t)
	zero, negative := 0, -1
	for name, mutate := range map[string]func(*Slot){
		"concurrency zero":    func(s *Slot) { s.MaxConcurrency = &zero },
		"rpm negative":        func(s *Slot) { s.MaxRPM = &negative },
		"queue wait zero":     func(s *Slot) { s.QueueWaitSecond = &zero },
		"min interval beyond": func(s *Slot) { v := 600001; s.MinIntervalMS = &v },
	} {
		t.Run(name, func(t *testing.T) {
			config := f.kernel.config
			slot := config.Slots["slot-agy"]
			mutate(&slot)
			config.Slots["slot-agy"] = slot
			if err := validateConfig(config, f.kernel.token); err == nil {
				t.Fatal("invalid slot override was accepted")
			}
		})
	}
}

func TestStaleAccountPreferenceFailsClosed(t *testing.T) {
	f := newSlotFixture(t)
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/accounts/slot-agy/messages", strings.NewReader(`{"request_id":"r","stream":false,"body":{"model":"agy-cli/gemini-4-pro","contents":[]}}`))
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	req.Header.Set("X-Craggemini-Account", "slot-agy")
	req.Header.Set("X-Magpie-Account", "stale@example.test")
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusInternalServerError || !strings.Contains(res.Body.String(), "magpie_slot_config_invalid") {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
}

func TestStaleModelPreferenceFailsClosed(t *testing.T) {
	f := newSlotFixture(t)
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/accounts/slot-agy/messages", strings.NewReader(`{"request_id":"r","stream":false,"body":{"contents":[]}}`))
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	req.Header.Set("X-Craggemini-Account", "slot-agy")
	req.Header.Set("X-Magpie-Model", "agy-cli/gemini-4-pro")
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusInternalServerError || !strings.Contains(res.Body.String(), "magpie_slot_config_invalid") {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
	if got := len(f.seen["agy"]); got != 0 {
		t.Fatalf("stale model reached upstream: requests=%d", got)
	}
}

func TestBackendModelScopeRoutesMultipleModelsAndRejectsOtherBackend(t *testing.T) {
	f := newSlotFixture(t)
	slot := f.kernel.config.Slots["slot-agy"]
	slot.Models = []string{"agy-cli/*"}
	f.kernel.config.Slots["slot-agy"] = slot
	for _, model := range []string{"gemini-4-flash", "gemini-3-pro"} {
		body, _ := json.Marshal(map[string]any{"request_id": model, "stream": false, "body": map[string]any{"model": model, "contents": []any{}}})
		res := slotRequest(f.kernel, "slot-agy", model, string(body))
		if res.Code != http.StatusOK {
			t.Fatalf("model %s: status=%d body=%s", model, res.Code, res.Body.String())
		}
	}
	if len(f.seen["agy"]) != 2 || f.seen["agy"][0].model != "agy-cli/gemini-4-flash" || f.seen["agy"][1].model != "agy-cli/gemini-3-pro" {
		t.Fatalf("backend-scoped model requests = %+v", f.seen["agy"])
	}
	crossBackend := slotRequest(f.kernel, "slot-agy", "wrong-backend", `{"request_id":"wrong-backend","stream":false,"body":{"model":"claude/claude-sonnet-5-5","contents":[]}}`)
	if crossBackend.Code != http.StatusForbidden || !strings.Contains(crossBackend.Body.String(), "magpie_model_not_allowed") {
		t.Fatalf("cross-backend model status=%d body=%s", crossBackend.Code, crossBackend.Body.String())
	}
	if len(f.seen["agy"]) != 2 {
		t.Fatalf("cross-backend model reached Magpie: %+v", f.seen["agy"])
	}
	metrics := httptest.NewRecorder()
	f.kernel.config.MagpieStoreVersion = "1.2.3"
	f.kernel.writeMetrics(metrics)
	if !strings.Contains(metrics.Body.String(), `magpie_model_pattern_rejected_total{slot="slot-agy",model="claude/claude-sonnet-5-5"} 1`) {
		t.Fatalf("model rejection metric missing: %s", metrics.Body.String())
	}
	if !strings.Contains(metrics.Body.String(), `magpie_store_version{slot="slot-agy",version="1.2.3"} 1`) {
		t.Fatalf("store version metric missing: %s", metrics.Body.String())
	}
}

func TestDifferentModelsShareTheSlotConcurrencyLimit(t *testing.T) {
	f := newSlotFixture(t)
	slot := f.kernel.config.Slots["slot-agy"]
	slot.Models = []string{"agy-cli/*"}
	one := 1
	zero := 0
	slot.MaxConcurrency = &one
	slot.QueueLimit = &zero
	f.kernel.config.Slots["slot-agy"] = slot
	release := make(chan struct{})
	f.hold = release
	f.entered = make(chan struct{}, 1)
	first := make(chan *httptest.ResponseRecorder, 1)
	go func() {
		first <- slotRequest(f.kernel, "slot-agy", "first", `{"request_id":"first","stream":false,"body":{"model":"gemini-4-flash","contents":[]}}`)
	}()
	select {
	case <-f.entered:
	case <-time.After(time.Second):
		t.Fatal("first model request did not reach upstream")
	}
	queued := slotRequest(f.kernel, "slot-agy", "second", `{"request_id":"second","stream":false,"body":{"model":"gemini-3-pro","contents":[]}}`)
	if queued.Code != http.StatusTooManyRequests || !strings.Contains(queued.Body.String(), "magpie_queue_full") {
		close(release)
		t.Fatalf("second model escaped the slot concurrency limit: status=%d body=%s", queued.Code, queued.Body.String())
	}
	close(release)
	if response := <-first; response.Code != http.StatusOK {
		t.Fatalf("first request status=%d body=%s", response.Code, response.Body.String())
	}
	f.hold = nil
	second := slotRequest(f.kernel, "slot-agy", "second-after-release", `{"request_id":"second-after-release","stream":false,"body":{"model":"gemini-3-pro","contents":[]}}`)
	if second.Code != http.StatusOK {
		t.Fatalf("second model request status=%d body=%s", second.Code, second.Body.String())
	}
	if len(f.seen["agy"]) != 2 || f.seen["agy"][0].model != "agy-cli/gemini-4-flash" || f.seen["agy"][1].model != "agy-cli/gemini-3-pro" {
		t.Fatalf("model requests did not share the slot: %+v", f.seen["agy"])
	}
}

func TestStrictIsolationRejectsSlotAfterTwoConsecutiveFailedProbes(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.VerifyIsolatedSlots = true
	f.kernel.config.StrictIsolation = true
	body := `{"request_id":"r","stream":false,"body":{"contents":[]}}`
	f.kernel.setIsolation("slot-agy", false, "unexpected account")
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("first failed probe should allow one grace interval: status=%d body=%s", res.Code, res.Body.String())
	}
	f.kernel.setIsolation("slot-agy", false, "unexpected account")
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusServiceUnavailable || !strings.Contains(res.Body.String(), "magpie_slot_isolation_failed") {
		t.Fatalf("second failed probe should disable the slot: status=%d body=%s", res.Code, res.Body.String())
	}
	if got := f.kernel.metricsForSlot("slot-agy").isolationRejected.Load(); got != 1 {
		t.Fatalf("isolation rejection metric=%d", got)
	}
	f.kernel.setIsolation("slot-agy", true, "")
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("verified slot should recover: status=%d body=%s", res.Code, res.Body.String())
	}
}

func TestSlotKeyIsRereadEveryTurn(t *testing.T) {
	f := newSlotFixture(t)
	body := `{"request_id":"r","stream":false,"body":{"contents":[]}}`
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("first status=%d body=%s", res.Code, res.Body.String())
	}
	slot := f.kernel.config.Slots["slot-agy"]
	if err := os.WriteFile(slot.APIKeyFile, []byte("rotated-key\n"), 0o600); err != nil {
		t.Fatal(err)
	}
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("second status=%d body=%s", res.Code, res.Body.String())
	}
	if got := f.seen["agy"][1].key; got != "rotated-key" {
		t.Fatalf("rotated key not used: %q", got)
	}
}

func TestIsolationCountsOnlyEnabledLogins(t *testing.T) {
	f := newSlotFixture(t)
	const adminKey = "separate-admin-key-material"
	slot := f.kernel.config.Slots["slot-agy"]
	slot.adminKey = []byte(adminKey)
	slot.GatewayKeyID = "gateway-a"
	slot.Proxy = "direct"
	var secondOn atomic.Bool
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.URL.Path == "/v1/magpie/admin/gateway-keys" {
			_, _ = w.Write([]byte(`{"keys":[{"id":"gateway-a","accounts":["agy-cli/agy@example.test"]}]}`))
			return
		}
		if secondOn.Load() {
			_, _ = w.Write([]byte(`{"providers":[{"id":"agy-cli","proxy":"direct","account":{"user":"agy@example.test","logins":[{"user":"agy@example.test","on":true},{"user":"saved@example.test","on":false},{"user":"second@example.test","on":true}]}}]}`))
			return
		}
		_, _ = w.Write([]byte(`{"providers":[{"id":"agy-cli","proxy":"direct","account":{"user":"agy@example.test","logins":[{"user":"agy@example.test","on":true},{"user":"saved@example.test","on":false}]}}]}`))
	}))
	defer server.Close()
	slot.BaseURL, slot.baseURL = server.URL, mustParseURL(t, server.URL)
	f.kernel.config.Slots["slot-agy"] = slot
	count, matches, err := f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 1 || !matches {
		t.Fatalf("off login counted: count=%d matches=%t err=%v", count, matches, err)
	}
	secondOn.Store(true)
	count, matches, err = f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 2 || matches {
		t.Fatalf("on login not counted: count=%d matches=%t err=%v", count, matches, err)
	}
}

func TestGatewayKeyIDHeaderIsOptional(t *testing.T) {
	f := newSlotFixture(t)
	slot := f.kernel.config.Slots["slot-agy"]
	slot.GatewayKeyID = "gateway-a"
	f.kernel.config.Slots["slot-agy"] = slot
	body := `{"request_id":"r","stream":false,"body":{"contents":[]}}`
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("no key-id header status=%d body=%s", res.Code, res.Body.String())
	}
	req := httptest.NewRequest(http.MethodPost, "/internal/v1/accounts/slot-agy/messages", strings.NewReader(body))
	req.Header.Set("X-Kin-Internal-Token", string(f.kernel.token))
	req.Header.Set("X-Craggemini-Account", "slot-agy")
	req.Header.Set("X-Magpie-Key-ID", "other-key")
	res := httptest.NewRecorder()
	f.kernel.ServeHTTP(res, req)
	if res.Code != http.StatusInternalServerError || !strings.Contains(res.Body.String(), "magpie_slot_config_invalid") {
		t.Fatalf("mismatched key-id status=%d body=%s", res.Code, res.Body.String())
	}
}

func TestEgressReporterRequiresMetricsAddress(t *testing.T) {
	f := newSlotFixture(t)
	config := f.kernel.config
	config.MetricsAddr = ""
	slot := config.Slots["slot-agy"]
	slot.EgressReporterTokenFile = "/run/secrets/slot-agy.egress-report-token"
	slot.egressReporterToken = []byte("0123456789abcdefghijklmn")
	config.Slots["slot-agy"] = slot
	if err := validateConfig(config, f.kernel.token); err == nil || !strings.Contains(err.Error(), "metrics_addr is empty") {
		t.Fatalf("reporter without metrics_addr error=%v", err)
	}
}

func TestGatewayKeyStableIDIsAccepted(t *testing.T) {
	f := newSlotFixture(t)
	const adminKey = "separate-admin-key-material"
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.URL.Path == "/v1/magpie/admin/gateway-keys" {
			// Magpie stores the account's stable id, not its email.
			_, _ = w.Write([]byte(`{"keys":[{"id":"gateway-a","off":false,"accounts":["agy-cli/0123456789abcdef"]}],"accountNames":{"agy-cli/0123456789abcdef":"agy-cli/agy@example.test"}}`))
			return
		}
		_, _ = w.Write([]byte(`{"providers":[{"id":"agy-cli","proxy":"direct","account":{"user":"agy@example.test","logins":[]}}]}`))
	}))
	defer server.Close()
	slot := f.kernel.config.Slots["slot-agy"]
	slot.BaseURL, slot.baseURL, slot.adminKey, slot.GatewayKeyID, slot.Proxy = server.URL, mustParseURL(t, server.URL), []byte(adminKey), "gateway-a", "direct"
	f.kernel.config.Slots["slot-agy"] = slot
	count, matches, err := f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	if err != nil || count != 1 || !matches {
		t.Fatalf("stable id verification count=%d matches=%t error=%v", count, matches, err)
	}
}

func TestStrictIsolationRejectsAfterTwoFailuresAndRecovers(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.StrictIsolation = true
	f.kernel.setIsolation("slot-agy", false, "missing second account")
	f.kernel.setIsolation("slot-agy", false, "missing second account")
	body := `{"request_id":"r","stream":false,"body":{"contents":[]}}`
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusServiceUnavailable || !strings.Contains(res.Body.String(), "magpie_slot_isolation_failed") {
		t.Fatalf("strict rejection status=%d body=%s", res.Code, res.Body.String())
	}
	f.kernel.setIsolation("slot-agy", true, "")
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("recovered status=%d body=%s", res.Code, res.Body.String())
	}
}

func TestStrictIsolationStartupGraceAndFailureKinds(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.StrictIsolation = true
	f.kernel.config.StrictIsolationFailOnUnavailable = false
	f.kernel.config.IsolationStartupGraceSeconds = 600
	f.kernel.config.IsolationRetryInitialSeconds = 30
	f.kernel.config.IsolationRetryMaxSeconds = 300
	f.kernel.startedAt = time.Now()
	f.kernel.recordIsolation("slot-agy", false, "wrong account", "mismatch")
	state, _ := f.kernel.isolationFor("slot-agy")
	if state.retrySeconds != 30 || state.mismatchFailures != 1 {
		t.Fatalf("first mismatch state=%+v", state)
	}
	if f.kernel.claimIsolationProbe("slot-agy") {
		t.Fatal("claim ignored the retry time set by the recorded failure")
	}
	if !f.kernel.claimIsolationProbe("slot-claude") || f.kernel.claimIsolationProbe("slot-claude") {
		t.Fatal("probe claim did not prevent overlapping work")
	}
	if f.kernel.isolationRejected("slot-agy") {
		t.Fatal("strict mode rejected during the configured startup grace")
	}
	f.kernel.recordIsolation("slot-agy", false, "management API timeout", "unavailable")
	state, _ = f.kernel.isolationFor("slot-agy")
	if state.mismatchFailures != 0 || state.unavailableFailures != 1 || state.retrySeconds != 30 {
		t.Fatalf("failure classes were combined: %+v", state)
	}
	if f.kernel.isolationRejected("slot-agy") {
		t.Fatal("management API unavailability should not fail closed by default")
	}
	f.kernel.config.StrictIsolationFailOnUnavailable = true
	f.kernel.recordIsolation("slot-agy", false, "management API timeout", "unavailable")
	state, _ = f.kernel.isolationFor("slot-agy")
	if state.unavailableFailures != 2 || state.retrySeconds != 60 {
		t.Fatalf("unavailable backoff did not grow exponentially: %+v", state)
	}
	f.kernel.startedAt = time.Now().Add(-11 * time.Minute)
	state, _ = f.kernel.isolationFor("slot-agy")
	state.graceUntil = f.kernel.startedAt.Add(10 * time.Minute)
	f.kernel.isolationMu.Lock()
	f.kernel.isolation["slot-agy"] = state
	f.kernel.isolationMu.Unlock()
	if !f.kernel.isolationRejected("slot-agy") {
		t.Fatal("configured strict-isolation policy did not reject after grace and repeated unavailable checks")
	}
}

func TestStrictIsolationRejectsUnverifiedSlotAfterStartupGrace(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.StrictIsolation = true
	f.kernel.config.VerifyIsolatedSlots = true
	f.kernel.config.IsolationStartupGraceSeconds = 600
	f.kernel.startedAt = time.Now().Add(-11 * time.Minute)
	if !f.kernel.isolationRejected("slot-agy") {
		t.Fatal("strict isolation allowed an unverified slot after startup grace")
	}
	f.kernel.startedAt = time.Now()
	if f.kernel.isolationRejected("slot-agy") {
		t.Fatal("strict isolation rejected an unverified slot during startup grace")
	}
	metrics := httptest.NewRecorder()
	f.kernel.writeMetrics(metrics)
	if strings.Contains(metrics.Body.String(), `magpie_kernel_slot_isolation_ok{slot="slot-agy"}`) {
		t.Fatal("startup grace must not publish a failed isolation gauge before the first check")
	}
}

func TestIsolationRecordUsesStartupGraceAndSeparatesFailureCounters(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.StrictIsolation = true
	f.kernel.config.StrictIsolationFailOnUnavailable = false
	f.kernel.config.IsolationStartupGraceSeconds = 600
	f.kernel.startedAt = time.Now()
	f.kernel.recordIsolation("slot-agy", false, "accounts differ", "mismatch")
	f.kernel.recordIsolation("slot-agy", false, "accounts differ", "mismatch")
	if f.kernel.isolationRejected("slot-agy") {
		t.Fatal("strict isolation rejected during the startup grace")
	}
	f.kernel.config.StrictIsolationFailOnUnavailable = true
	f.kernel.recordIsolation("slot-claude", false, "management API timeout", "unavailable")
	f.kernel.recordIsolation("slot-claude", false, "management API timeout", "unavailable")
	if f.kernel.isolationRejected("slot-claude") {
		t.Fatal("strict isolation rejected during the startup grace")
	}
	if f.kernel.metricsForSlot("slot-agy").isolationMismatches.Load() != 2 || f.kernel.metricsForSlot("slot-claude").isolationUnavailable.Load() != 2 {
		t.Fatal("isolation failure classes were not counted separately")
	}
}

func TestProxyEndpointTreatsBothSOCKSFormsAlike(t *testing.T) {
	if !sameProxyEndpoint("socks5://proxy.example.test:1080", "socks5h://proxy.example.test:1080") {
		t.Fatal("socks5 and socks5h to one endpoint were treated as different")
	}
	if sameProxyEndpoint("socks5h://proxy.example.test:1080", "socks5h://other.example.test:1080") {
		t.Fatal("different SOCKS endpoints matched")
	}
}

func TestGatewayKeyFileMustMatchTheConfiguredKeyID(t *testing.T) {
	f := newSlotFixture(t)
	const adminKey = "separate-admin-key-material"
	const secret = "prefix-0123456789abcdef"
	var masked atomic.Value
	masked.Store("mgp-abc…abcdef")
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.URL.Path == "/v1/magpie/admin/gateway-keys" {
			_, _ = w.Write([]byte(`{"keys":[{"id":"GATEWAY-A","masked":"` + masked.Load().(string) + `","off":false,"accounts":["agy-cli/agy@example.test"]}]}`))
			return
		}
		_, _ = w.Write([]byte(`{"providers":[{"id":"agy-cli","proxy":"direct","account":{"user":"agy@example.test","logins":[]}}]}`))
	}))
	defer server.Close()
	keyPath := filepath.Join(t.TempDir(), "gateway-key")
	if err := os.WriteFile(keyPath, []byte(secret+"\n"), 0o600); err != nil {
		t.Fatal(err)
	}
	slot := f.kernel.config.Slots["slot-agy"]
	slot.BaseURL, slot.baseURL, slot.adminKey, slot.GatewayKeyID, slot.Proxy = server.URL, mustParseURL(t, server.URL), []byte(adminKey), "gateway-a", "direct"
	slot.APIKeyFile, slot.apiKey = keyPath, []byte(secret)
	f.kernel.config.Slots["slot-agy"] = slot
	if _, matches, err := f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy"); err != nil || !matches {
		t.Fatalf("matching masked key: matches=%t err=%v", matches, err)
	}
	masked.Store("mgp-abc…zzzzzz")
	_, matches, err := f.kernel.verifyIsolatedSlot(context.Background(), "slot-agy")
	var mismatch *isolationMismatchError
	if matches || !errors.As(err, &mismatch) {
		t.Fatalf("wrong key file: matches=%t err=%v", matches, err)
	}
}

func TestStartupGraceCountsFailuresButDelaysRejection(t *testing.T) {
	f := newSlotFixture(t)
	f.kernel.config.StrictIsolation = true
	f.kernel.startedAt = time.Now()
	f.kernel.setIsolation("slot-agy", false, "not signed in yet")
	f.kernel.setIsolation("slot-agy", false, "not signed in yet")
	body := `{"request_id":"r","stream":false,"body":{"contents":[]}}`
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusOK {
		t.Fatalf("request during grace rejected: status=%d body=%s", res.Code, res.Body.String())
	}
	// The grace delays rejection only; failures still accumulate and apply
	// as soon as it ends, which is fail closed for a slot never signed in.
	f.kernel.isolationMu.Lock()
	state := f.kernel.isolation["slot-agy"]
	state.graceUntil = time.Now().Add(-time.Second)
	f.kernel.isolation["slot-agy"] = state
	f.kernel.isolationMu.Unlock()
	if res := slotRequest(f.kernel, "slot-agy", "r", body); res.Code != http.StatusServiceUnavailable {
		t.Fatalf("post-grace failures not enforced: status=%d body=%s", res.Code, res.Body.String())
	}
}
