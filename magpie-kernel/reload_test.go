package main

import (
	"context"
	"encoding/json"
	"io"
	"net/http"
	"net/http/httptest"
	"os"
	"path/filepath"
	"strings"
	"sync"
	"testing"
	"time"
)

const reloadTestToken = "reload-test-internal-token-0123456789"
const reloadTestKey = "reload-test-gateway-secret"

func writeReloadConfig(t *testing.T, path string, config Config, token string) {
	t.Helper()
	if err := os.WriteFile(config.InternalTokenFile, []byte(token+"\n"), 0o600); err != nil {
		t.Fatal(err)
	}
	for _, slot := range config.Slots {
		key := string(slot.apiKey)
		if key == "" {
			key = reloadTestKey
		}
		if err := os.WriteFile(slot.APIKeyFile, []byte(key+"\n"), 0o600); err != nil {
			t.Fatal(err)
		}
	}
	data, err := json.Marshal(config)
	if err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(path, data, 0o600); err != nil {
		t.Fatal(err)
	}
}

func reloadFixtureConfig(t *testing.T, fixture *slotFixture) (Config, string) {
	t.Helper()
	dir := t.TempDir()
	config := fixture.kernel.config
	config.Socket = filepath.Join(dir, "kernel.sock")
	config.InternalTokenFile = filepath.Join(dir, "token")
	config.Slots = map[string]Slot{}
	for id, slot := range fixture.kernel.config.Slots {
		slot.APIKeyFile = filepath.Join(dir, id+".key")
		config.Slots[id] = slot
	}
	return config, filepath.Join(dir, "config.json")
}

func reloadRequest(handler http.Handler, method, path, token string) *httptest.ResponseRecorder {
	req := httptest.NewRequest(method, path, nil)
	if token != "" {
		req.Header.Set("X-Kin-Internal-Token", token)
	}
	res := httptest.NewRecorder()
	handler.ServeHTTP(res, req)
	return res
}

func TestReloadSlotsRequiresTokenAndDoesNotExposeSecrets(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	writeReloadConfig(t, path, config, reloadTestToken)
	kernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	handler := newReloadableKernel(path, kernel)

	for _, token := range []string{"", "wrong-token"} {
		res := reloadRequest(handler, http.MethodGet, "/internal/v1/slots", token)
		if res.Code != http.StatusUnauthorized {
			t.Fatalf("token %q: status=%d body=%s", token, res.Code, res.Body.String())
		}
	}
	res := reloadRequest(handler, http.MethodGet, "/internal/v1/slots", reloadTestToken)
	if res.Code != http.StatusOK {
		t.Fatalf("status=%d body=%s", res.Code, res.Body.String())
	}
	for _, secret := range []string{reloadTestToken, reloadTestKey, "api_key_file", "internal_token_file"} {
		if strings.Contains(res.Body.String(), secret) {
			t.Fatalf("slot inventory leaked %q: %s", secret, res.Body.String())
		}
	}
	var body struct {
		Slots []struct {
			ID               string `json:"id"`
			Provider         string `json:"provider"`
			ProviderAlias    string `json:"provider_alias"`
			Backend          string `json:"backend"`
			KeysPresent      bool   `json:"keys_present"`
			EgressCheck      bool   `json:"egress_check_enabled"`
			EgressChecked    bool   `json:"egress_checked"`
			EgressOK         bool   `json:"egress_ok"`
			IsolationChecked bool   `json:"isolation_checked"`
		} `json:"slots"`
	}
	if err := json.Unmarshal(res.Body.Bytes(), &body); err != nil {
		t.Fatal(err)
	}
	if len(body.Slots) != 2 || !body.Slots[0].KeysPresent || !body.Slots[1].KeysPresent {
		t.Fatalf("unexpected inventory: %+v", body.Slots)
	}
	for _, slot := range body.Slots {
		if slot.Provider == "" || slot.Provider != slot.ProviderAlias || slot.Provider != slot.Backend || slot.EgressCheck || slot.EgressChecked || slot.EgressOK || slot.IsolationChecked {
			t.Fatalf("unexpected safe slot status: %+v", slot)
		}
	}
}

func TestReloadInstallsSlotsAndRejectsInvalidOrImmutableChanges(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	writeReloadConfig(t, path, config, reloadTestToken)
	kernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	handler := newReloadableKernel(path, kernel)

	newKeyPath := filepath.Join(filepath.Dir(path), "slot-new.key")
	config.Slots["slot-new"] = Slot{BaseURL: "http://127.0.0.1:3425", APIKeyFile: newKeyPath, Backend: "claude", Model: "claude/sonnet", Account: "new@example.test", apiKey: []byte(reloadTestKey)}
	writeReloadConfig(t, path, config, reloadTestToken)
	res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusOK || !strings.Contains(res.Body.String(), `"id":"slot-new"`) {
		t.Fatalf("valid reload status=%d body=%s", res.Code, res.Body.String())
	}
	active := handler.current.Load()

	if err := os.WriteFile(path, []byte("{"), 0o600); err != nil {
		t.Fatal(err)
	}
	res = reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusConflict || handler.current.Load() != active {
		t.Fatalf("invalid config status=%d active=%p want=%p body=%s", res.Code, handler.current.Load(), active, res.Body.String())
	}

	for name, mutate := range map[string]func(*Config){
		"token":  func(c *Config) {},
		"socket": func(c *Config) { c.Socket += ".changed" },
	} {
		t.Run(name, func(t *testing.T) {
			candidate := config
			candidate.Slots = map[string]Slot{}
			for id, slot := range config.Slots {
				candidate.Slots[id] = slot
			}
			mutate(&candidate)
			candidateToken := reloadTestToken
			if name == "token" {
				candidateToken = "another-reload-test-token-0123456789"
			}
			writeReloadConfig(t, path, candidate, candidateToken)
			before := handler.current.Load()
			res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
			if res.Code != http.StatusConflict || handler.current.Load() != before {
				t.Fatalf("changed %s accepted: status=%d active=%p want=%p body=%s", name, res.Code, handler.current.Load(), before, res.Body.String())
			}
		})
	}
}

func TestReloadKeepsInFlightStreamOnOldSnapshot(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	started := make(chan struct{})
	release := make(chan struct{})
	var startedOnce sync.Once
	streamServer := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		startedOnce.Do(func() { close(started) })
		<-release
		w.Header().Set("Content-Type", "application/json")
		_, _ = io.WriteString(w, `{"candidates":[{"content":{"parts":[{"text":"old"}]},"finishReason":"STOP"}]}`)
	}))
	defer streamServer.Close()
	slot := config.Slots["slot-agy"]
	slot.BaseURL, slot.baseURL = streamServer.URL, mustURL(t, streamServer.URL)
	config.Slots["slot-agy"] = slot
	writeReloadConfig(t, path, config, reloadTestToken)
	oldKernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	handler := newReloadableKernel(path, oldKernel)

	oldResponse := httptest.NewRecorder()
	oldRequest := httptest.NewRequest(http.MethodPost, "/internal/v1/accounts/slot-agy/messages", strings.NewReader(`{"request_id":"old-stream","stream":false,"body":{"contents":[{"role":"user","parts":[{"text":"hi"}]}]}}`))
	oldRequest.Header.Set("X-Kin-Internal-Token", reloadTestToken)
	oldRequest.Header.Set("X-Craggemini-Account", "slot-agy")
	done := make(chan struct{})
	go func() {
		handler.ServeHTTP(oldResponse, oldRequest)
		close(done)
	}()
	<-started

	updated := config
	updated.Slots = map[string]Slot{}
	for id, current := range config.Slots {
		updated.Slots[id] = current
	}
	newSlot := updated.Slots["slot-agy"]
	newSlot.Model = "agy-cli/gemini-4-pro"
	updated.Slots["slot-agy"] = newSlot
	writeReloadConfig(t, path, updated, reloadTestToken)
	res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusOK {
		t.Fatalf("reload status=%d body=%s", res.Code, res.Body.String())
	}
	newSnapshot := handler.current.Load()
	if newSnapshot == oldKernel || newSnapshot.config.Slots["slot-agy"].Model != "agy-cli/gemini-4-pro" {
		t.Fatalf("new snapshot not installed: old=%p new=%p model=%q", oldKernel, newSnapshot, newSnapshot.config.Slots["slot-agy"].Model)
	}
	close(release)
	<-done
	if oldResponse.Code != http.StatusOK {
		t.Fatalf("in-flight old snapshot request status=%d body=%s", oldResponse.Code, oldResponse.Body.String())
	}

	newResponse := slotRequest(newSnapshot, "slot-agy", "new-request", `{"request_id":"new-request","stream":false,"body":{"contents":[{"role":"user","parts":[{"text":"hi"}]}]}}`)
	if newResponse.Code != http.StatusOK {
		t.Fatalf("new snapshot request status=%d body=%s", newResponse.Code, newResponse.Body.String())
	}
}

func TestReloadLimiterSettingsAreAuthoritativeOverOldSnapshotRequests(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	config.DefaultMaxConcurrency = 1
	config.DefaultMinIntervalMS = 0
	zero := 0
	one := 1
	for id, slot := range config.Slots {
		slot.MinIntervalMS = &zero
		slot.MaxConcurrency = &one
		config.Slots[id] = slot
	}
	writeReloadConfig(t, path, config, reloadTestToken)
	oldKernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	handler := newReloadableKernel(path, oldKernel)
	oldSettings := oldKernel.slotLimiterSettings(config.Slots["slot-agy"])
	limiter := oldKernel.getLimiter("slot:slot-agy", oldSettings)

	updated := config
	updated.Slots = map[string]Slot{}
	for id, slot := range config.Slots {
		updated.Slots[id] = slot
	}
	three := 3
	slot := updated.Slots["slot-agy"]
	slot.MaxConcurrency = &three
	updated.Slots["slot-agy"] = slot
	writeReloadConfig(t, path, updated, reloadTestToken)
	res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusOK {
		t.Fatalf("reload status=%d body=%s", res.Code, res.Body.String())
	}
	newKernel := handler.current.Load()
	newSettings := newKernel.slotLimiterSettings(newKernel.config.Slots["slot-agy"])
	if got := newKernel.getLimiter("slot:slot-agy", newSettings); got != limiter {
		t.Fatal("reload replaced slot limiter")
	}

	// A request already holding the old snapshot can arrive at getLimiter after
	// publication; its stale settings must not roll the shared pointer back.
	oldKernel.getLimiter("slot:slot-agy", oldSettings)
	limiter.mu.Lock()
	got, version := limiter.limit, limiter.version
	limiter.mu.Unlock()
	if got != three || version != newKernel.limiterVersion {
		t.Fatalf("stale snapshot overwrote limiter: limit=%d version=%d, want limit=%d version=%d", got, version, three, newKernel.limiterVersion)
	}
}

func TestReloadConcurrencyChangeKeepsInflightLimiterAndRPMRestState(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	config.DefaultMaxConcurrency = 1
	config.DefaultMaxRPM = 1
	config.DefaultQueueLimit = 8
	config.DefaultMinIntervalMS = 0
	zero := 0
	one := 1
	for id, slot := range config.Slots {
		slot.MinIntervalMS = &zero
		slot.MaxConcurrency = &one
		slot.MaxRPM = &one
		config.Slots[id] = slot
	}
	writeReloadConfig(t, path, config, reloadTestToken)
	oldKernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	handler := newReloadableKernel(path, oldKernel)
	oldLimiter := oldKernel.getLimiter("slot:slot-agy", oldKernel.slotLimiterSettings(config.Slots["slot-agy"]))
	oldLimiter.mu.Lock()
	oldLimiter.active = 1
	oldLimiter.requests = append(oldLimiter.requests, time.Now())
	oldLimiter.restUntil = time.Now().Add(30 * time.Second)
	oldLimiter.mu.Unlock()

	updated := config
	updated.Slots = map[string]Slot{}
	for id, slot := range config.Slots {
		updated.Slots[id] = slot
	}
	three := 3
	slot := updated.Slots["slot-agy"]
	slot.MaxConcurrency = &three
	updated.Slots["slot-agy"] = slot
	writeReloadConfig(t, path, updated, reloadTestToken)
	res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusOK {
		t.Fatalf("reload status=%d body=%s", res.Code, res.Body.String())
	}
	newKernel := handler.current.Load()
	newSlot := newKernel.config.Slots["slot-agy"]
	settings := newKernel.slotLimiterSettings(newSlot)
	newLimiter := newKernel.getLimiter("slot:slot-agy", settings)
	if newLimiter != oldLimiter {
		t.Fatal("concurrency reload replaced limiter")
	}

	ctx, cancel := context.WithCancel(context.Background())
	defer cancel()
	if err := newLimiter.acquire(ctx, settings.queueLimit, time.Second); err != nil {
		t.Fatalf("new capacity was not applied: %v", err)
	}
	newLimiter.mu.Lock()
	active, requests, restUntil := newLimiter.active, len(newLimiter.requests), newLimiter.restUntil
	newLimiter.mu.Unlock()
	if active != 2 {
		t.Fatalf("active=%d, want 2 (old in-flight + new acquire)", active)
	}
	if requests != 1 {
		t.Fatalf("RPM history reset across reload: requests=%d", requests)
	}
	if time.Until(restUntil) <= 0 {
		t.Fatal("rest state reset across reload")
	}
	newKernel.releaseLimiter(newLimiter)
	oldKernel.releaseLimiter(oldLimiter)
	oldLimiter.mu.Lock()
	active = oldLimiter.active
	oldLimiter.mu.Unlock()
	if active != 0 {
		t.Fatalf("old snapshot release left active=%d", active)
	}
}

func TestSlotInventoryMarksStaleEgressAsNotOK(t *testing.T) {
	fixture := newSlotFixture(t)
	kernel := fixture.kernel
	kernel.config.VerifyEgress = true
	kernel.egressChecks = map[string]egressCheck{
		"slot-agy": {ip: "192.0.2.1", ok: true, checked: time.Now().Add(-probeFresh - time.Second)},
	}

	inventory := slotInventory(kernel)
	slots := inventory["slots"].([]map[string]any)
	for _, slot := range slots {
		if slot["id"] == "slot-agy" {
			if slot["egress_ok"] != false || slot["egress_checked"] != true {
				t.Fatalf("stale egress status = checked:%v ok:%v, want true/false", slot["egress_checked"], slot["egress_ok"])
			}
			return
		}
	}
	t.Fatal("slot-agy missing from inventory")
}

func TestReloadEmptySlotsAndRejectsNilSlots(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	writeReloadConfig(t, path, config, reloadTestToken)
	kernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	handler := newReloadableKernel(path, kernel)

	empty := config
	empty.Slots = map[string]Slot{}
	writeReloadConfig(t, path, empty, reloadTestToken)
	res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusOK {
		t.Fatalf("empty reload status=%d body=%s", res.Code, res.Body.String())
	}
	var inventory struct {
		Slots []any `json:"slots"`
	}
	if err := json.Unmarshal(res.Body.Bytes(), &inventory); err != nil || len(inventory.Slots) != 0 {
		t.Fatalf("empty inventory=%v err=%v", inventory.Slots, err)
	}
	res = reloadRequest(handler, http.MethodGet, "/internal/v1/slots", reloadTestToken)
	if res.Code != http.StatusOK || !strings.Contains(res.Body.String(), `"slots":[]`) {
		t.Fatalf("empty inventory status=%d body=%s", res.Code, res.Body.String())
	}
	res = reloadRequest(handler, http.MethodGet, "/internal/health?slot=slot-agy", reloadTestToken)
	if res.Code != http.StatusNotFound {
		t.Fatalf("removed slot health status=%d body=%s", res.Code, res.Body.String())
	}

	before := handler.current.Load()
	nilSlots := empty
	nilSlots.Slots = nil
	writeReloadConfig(t, path, nilSlots, reloadTestToken)
	res = reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusConflict || handler.current.Load() != before {
		t.Fatalf("nil slots accepted: status=%d active=%p want=%p body=%s", res.Code, handler.current.Load(), before, res.Body.String())
	}
}

func TestReloadConcurrentSlotsRequestsPreservesLimiter(t *testing.T) {
	fixture := newSlotFixture(t)
	config, path := reloadFixtureConfig(t, fixture)
	config.DefaultMaxConcurrency = 1000
	config.DefaultMaxRPM = 10000
	config.DefaultQueueLimit = 1000
	config.DefaultMinIntervalMS = 0
	zeroInterval := 0
	for id, slot := range config.Slots {
		slot.MinIntervalMS = &zeroInterval
		config.Slots[id] = slot
	}
	writeReloadConfig(t, path, config, reloadTestToken)
	kernel, err := newKernel(config, []byte(reloadTestToken))
	if err != nil {
		t.Fatal(err)
	}
	kernel.isolation = map[string]slotIsolation{"slot-agy": {ok: true}}
	if len(kernel.limiters) != 0 {
		t.Fatalf("fixture unexpectedly initialized limiters: %v", kernel.limiters)
	}
	handler := newReloadableKernel(path, kernel)
	var wg sync.WaitGroup
	for range 12 {
		wg.Add(1)
		go func() {
			defer wg.Done()
			for range 30 {
				req := httptest.NewRequest(http.MethodPost, "/internal/v1/accounts/slot-agy/messages", strings.NewReader(`{"request_id":"reload-race","stream":false,"body":{"contents":[{"role":"user","parts":[{"text":"hi"}]}]}}`))
				req.Header.Set("X-Kin-Internal-Token", reloadTestToken)
				req.Header.Set("X-Craggemini-Account", "slot-agy")
				res := httptest.NewRecorder()
				handler.ServeHTTP(res, req)
				if res.Code != http.StatusOK {
					t.Errorf("request status=%d body=%s", res.Code, res.Body.String())
					return
				}
			}
		}()
	}
	for range 30 {
		res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
		if res.Code != http.StatusOK {
			t.Errorf("POST status=%d body=%s", res.Code, res.Body.String())
			break
		}
	}
	wg.Wait()
	active := handler.current.Load()
	limiter := active.limiters["slot:slot-agy"]
	if limiter == nil {
		t.Fatal("reload did not materialize the slot limiter")
	}
	res := reloadRequest(handler, http.MethodPost, "/internal/v1/reload", reloadTestToken)
	if res.Code != http.StatusOK {
		t.Fatalf("follow-up reload status=%d body=%s", res.Code, res.Body.String())
	}
	active = handler.current.Load()
	if got := active.limiters["slot:slot-agy"]; got != limiter {
		t.Fatalf("reload replaced slot limiter: got=%p want=%p", got, limiter)
	}
	if state, ok := active.isolation["slot-agy"]; !ok || !state.ok {
		t.Fatalf("reload dropped prior isolation state: %+v, present=%t", state, ok)
	}
}
