package main

import (
	"bytes"
	"context"
	"crypto/subtle"
	"encoding/json"
	"errors"
	"io"
	"log"
	"net/http"
	"os"
	"os/signal"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"syscall"
	"time"
)

func serveManaged(dir, stateDir, id string) error {
	if !slotIDPattern.MatchString(id) {
		return errors.New("managed adapter requires a single slot ID")
	}
	token, err := readSecret(filepath.Join(dir, "internal.token"))
	if err != nil {
		return err
	}
	if stateDir == "" {
		stateDir = dir
	}
	listener, err := listen(Config{Socket: filepath.Join(stateDir, "adapter.sock")})
	if err != nil {
		return err
	}
	defer listener.Close()
	ctx, stop := signal.NotifyContext(context.Background(), syscall.SIGINT, syscall.SIGTERM)
	defer stop()
	server := &http.Server{
		Handler:           &managedAdapter{dir: dir, stateDir: stateDir, id: id, token: token},
		ReadHeaderTimeout: 5 * time.Second,
		IdleTimeout:       120 * time.Second,
	}
	done := make(chan error, 1)
	go func() { done <- server.Serve(listener) }()
	select {
	case err := <-done:
		return err
	case <-ctx.Done():
		shutdown, cancel := context.WithTimeout(context.Background(), 20*time.Second)
		defer cancel()
		return server.Shutdown(shutdown)
	}
}

type managedPinKey struct{}

// The only endpoint that may create an account binding. Named explicitly so a
// future GET probe cannot silently reopen enrollment.
const (
	managedEnrollPath         = "/internal/v1/account/enroll"
	managedCandidatePath      = "/internal/v1/account/candidate"
	managedProbeVerifyTimeout = 1500 * time.Millisecond
)

type managedIdentity struct {
	Pin     string
	Account string
}

func managedIdentityFromContext(ctx context.Context) managedIdentity {
	identity, _ := ctx.Value(managedPinKey{}).(managedIdentity)
	return identity
}

type managedAdapter struct {
	dir          string
	stateDir     string
	id           string
	token        []byte
	mu           sync.Mutex
	registration managedSlot
	fixedKernel  *Kernel
}

type managedSlot struct {
	file   os.FileInfo
	kernel *Kernel
}

func (a *managedAdapter) ServeHTTP(w http.ResponseWriter, r *http.Request) {
	if subtle.ConstantTimeCompare([]byte(r.Header.Get("X-Kin-Internal-Token")), a.token) != 1 {
		writeError(w, http.StatusUnauthorized, "unauthorized", "invalid internal token")
		return
	}
	if r.URL.Path == "/internal/v1/slots" || r.URL.Path == "/internal/v1/reload" {
		expected := http.MethodGet
		if r.URL.Path == "/internal/v1/reload" {
			expected = http.MethodPost
		}
		if r.Method != expected {
			w.Header().Set("Allow", expected)
			writeError(w, 405, "method_not_allowed", "invalid management method")
			return
		}
		var kernel *Kernel
		var err error
		if expected == http.MethodPost {
			kernel, err = a.reloadSlot(a.id)
		} else {
			kernel, err = a.slot(a.id)
		}
		if err != nil {
			writeError(w, 409, "magpie_reload_rejected", "managed slot configuration is unavailable")
			return
		}
		w.Header().Set("Cache-Control", "no-store")
		writeJSON(w, http.StatusOK, slotInventory(kernel))
		return
	}
	id := r.Header.Get("X-Craggemini-Account")
	// Enrollment is an explicit operator step. Everything else — watchdog,
	// panel probe, gateway readiness, inference pre-flight — is read-only, so a
	// probe can never create a key/account binding behind the operator's back.
	enroll := false
	if r.URL.Path == managedEnrollPath {
		if r.Method != http.MethodPost {
			w.Header().Set("Allow", http.MethodPost)
			writeError(w, http.StatusMethodNotAllowed, "method_not_allowed", "account enrollment requires POST")
			return
		}
		if slot := r.URL.Query().Get("slot"); slot != "" {
			id = slot
		}
		enroll = true
	}
	if r.Method == http.MethodGet && r.URL.Path == "/internal/health" {
		if slot := r.URL.Query().Get("slot"); slot != "" {
			id = slot
		}
		if id == "" {
			writeJSON(w, http.StatusOK, map[string]bool{"ok": true, "ready": true})
			return
		}
	}
	if id == "" {
		id = accountSlotFromPath(r.URL.Path)
	}
	if id != a.id {
		writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "slot is not configured on this adapter")
		return
	}
	kernel, err := a.slot(id)
	if errors.Is(err, os.ErrNotExist) {
		writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "slot is not configured")
		return
	}
	if err != nil {
		log.Printf("managed Magpie config unavailable for %s: %v", id, err)
		writeError(w, http.StatusServiceUnavailable, "magpie_slot_config_invalid", "slot configuration is unavailable")
		return
	}
	if r.URL.Path == "/internal/magpie/quotas" {
		if r.Method != http.MethodGet {
			w.Header().Set("Allow", http.MethodGet)
			writeError(w, http.StatusMethodNotAllowed, "method_not_allowed", "quota snapshots require GET")
			return
		}
		ctx, cancel := context.WithTimeout(r.Context(), 30*time.Second)
		defer cancel()
		if _, err := kernel.verifyManagedAccount(ctx, id, false); err != nil {
			writeError(w, http.StatusServiceUnavailable, "magpie_slot_not_configured", err.Error())
			return
		}
		kernel.managedQuotas(w, r.WithContext(ctx), id)
		return
	}
	if r.URL.Path == managedCandidatePath {
		if r.Method != http.MethodGet {
			w.Header().Set("Allow", http.MethodGet)
			writeError(w, http.StatusMethodNotAllowed, "method_not_allowed", "account candidate lookup requires GET")
			return
		}
		ctx, cancel := context.WithTimeout(r.Context(), 5*time.Second)
		defer cancel()
		slot, _, email, err := kernel.resolveManagedAccount(ctx, id)
		if err != nil {
			writeError(w, http.StatusServiceUnavailable, "magpie_slot_not_configured", err.Error())
			return
		}
		// Occupancy identity: the account is always known here, the stable pin
		// only once the key is bound. A caller can therefore reject a duplicate
		// before any binding is created.
		pin := ""
		var keys struct {
			Keys []struct {
				Name     string   `json:"name"`
				Accounts []string `json:"accounts"`
			} `json:"keys"`
		}
		if err := kernel.managedRequest(ctx, slot, "/v1/magpie/admin/gateway-keys", nil, &keys); err == nil {
			for _, key := range keys.Keys {
				if key.Name != "vm2api-slot" || len(key.Accounts) != 1 {
					continue
				}
				if candidate := key.Accounts[0]; validManagedPin(candidate, slot.Backend) {
					pin = candidate
				}
			}
		}
		writeJSON(w, http.StatusOK, map[string]any{
			"ok":      true,
			"slot":    id,
			"account": email,
			"pin":     pin,
		})
		return
	}
	if r.Method == http.MethodGet && r.URL.Path == "/internal/health" && r.URL.Query().Get("gateway") == "1" {
		// Read-only readiness probe. It never enrolls, but it still reports the
		// current pin so a reload can refresh verification state. A verification
		// miss degrades to an empty pin instead of failing the probe: gateway
		// readiness is decided by upstream, not by account binding.
		verifyCtx, cancel := context.WithTimeout(r.Context(), managedProbeVerifyTimeout)
		if identity, err := kernel.verifyManagedAccount(verifyCtx, id, false); err == nil {
			r = r.WithContext(context.WithValue(r.Context(), managedPinKey{}, identity))
		}
		cancel()
		kernel.ServeHTTP(w, r)
		return
	}
	if r.Method == http.MethodPost || r.URL.Path == "/internal/health" || enroll {
		identity, err := kernel.verifyManagedAccount(r.Context(), id, enroll)
		if err != nil {
			writeError(w, http.StatusServiceUnavailable, "magpie_slot_not_configured", err.Error())
			return
		}
		r = r.WithContext(context.WithValue(r.Context(), managedPinKey{}, identity))
		if enroll {
			writeJSON(w, http.StatusOK, map[string]any{
				"ok":          true,
				"slot":        id,
				"account":     identity.Account,
				"account_pin": identity.Pin,
			})
			return
		}
	}
	kernel.ServeHTTP(w, r)
}

// The control plane atomically replaces one file at a time. Each unchanged
// slot keeps its limiter, queue, and active streams when other slots change.
func (a *managedAdapter) slot(id string) (*Kernel, error) {
	if a.fixedKernel != nil {
		if id != a.id {
			return nil, os.ErrNotExist
		}
		return a.fixedKernel, nil
	}
	a.mu.Lock()
	defer a.mu.Unlock()
	return a.loadSlotLocked(id, false)
}

func (a *managedAdapter) reloadSlot(id string) (*Kernel, error) {
	a.mu.Lock()
	defer a.mu.Unlock()
	return a.loadSlotLocked(id, true)
}

func (a *managedAdapter) loadSlotLocked(id string, force bool) (*Kernel, error) {
	configPath := filepath.Join(a.dir, id+".json")
	file, err := os.Stat(configPath)
	old := a.registration
	if !force && err == nil && old.file != nil && os.SameFile(old.file, file) && old.file.ModTime() == file.ModTime() && old.file.Size() == file.Size() {
		return old.kernel, nil
	}
	if err != nil {
		return nil, err
	}
	config, token, err := loadConfig(configPath)
	if err != nil {
		return nil, err
	}
	if _, ok := config.Slots[id]; !ok || len(config.Slots) != 1 || subtle.ConstantTimeCompare(token, a.token) != 1 {
		return nil, errors.New("slot file does not match adapter registration")
	}
	kernel, err := newKernel(config, token)
	if err != nil {
		return nil, err
	}
	if config.Slots[id].BaseURL != "http://127.0.0.1:3425" {
		return nil, errors.New("managed Magpie gateway must be on loopback")
	}
	kernel.managed = &managedAccount{pinPath: filepath.Join(a.stateDir, "account.pin")}
	if old.kernel != nil {
		old.kernel.limiterMu.Lock()
		kernel.limiterVersion = old.kernel.limiterVersion + 1
		for key, limiter := range old.kernel.limiters {
			kernel.limiters[key] = limiter
		}
		old.kernel.limiterMu.Unlock()
		for newID, newSlot := range config.Slots {
			kernel.getLimiter("slot:"+newID, kernel.slotLimiterSettings(newSlot))
		}
	}
	a.registration = managedSlot{file: file, kernel: kernel}
	if old.kernel != nil {
		old.kernel.transport.CloseIdleConnections()
	}
	return kernel, nil
}

const managedAccountTTL = 3 * time.Second

type managedAccount struct {
	mu      sync.Mutex
	pinPath string
	pin     string
	account string
	expires time.Time
	flight  *managedVerification
	epoch   uint64
}

type managedVerification struct {
	done       chan struct{}
	identity   managedIdentity
	err        error
	enrollment bool
}

func (a *managedAccount) invalidate() {
	a.mu.Lock()
	a.epoch++
	a.pin = ""
	a.account = ""
	a.expires = time.Time{}
	a.mu.Unlock()
}

func (k *Kernel) verifyManagedAccount(ctx context.Context, id string, allowEnrollment bool) (managedIdentity, error) {
	a := k.managed
	for {
		a.mu.Lock()
		if !allowEnrollment && a.pin != "" && time.Now().Before(a.expires) {
			identity := managedIdentity{Pin: a.pin, Account: a.account}
			a.mu.Unlock()
			return identity, nil
		}
		flight := a.flight
		if flight == nil {
			flight = &managedVerification{done: make(chan struct{}), enrollment: allowEnrollment}
			a.flight = flight
			epoch := a.epoch
			go func() {
				verifyCtx, cancel := context.WithTimeout(context.WithoutCancel(ctx), 4*time.Second)
				defer cancel()
				identity, err := k.checkManagedAccount(verifyCtx, id, allowEnrollment)
				a.mu.Lock()
				defer a.mu.Unlock()
				if a.epoch != epoch {
					identity, err = managedIdentity{}, errors.New("managed account verification was invalidated")
				} else if err == nil {
					a.pin, a.account, a.expires = identity.Pin, identity.Account, time.Now().Add(managedAccountTTL)
				} else {
					a.pin, a.expires = "", time.Time{}
					a.account = ""
				}
				flight.identity, flight.err = identity, err
				a.flight = nil
				close(flight.done)
			}()
		}
		a.mu.Unlock()

		select {
		case <-ctx.Done():
			return managedIdentity{}, ctx.Err()
		case <-flight.done:
			if flight.err == nil || !allowEnrollment || flight.enrollment {
				return flight.identity, flight.err
			}
			// An enrolling probe can repair a missing binding, unlike a turn.
		}
	}
}

func validManagedPin(pin, backend string) bool {
	ref, ok := strings.CutPrefix(pin, backend+"/")
	return ok && ref != "" && len(ref) <= 256 && !strings.ContainsAny(ref, "@! /\t\r\n\x00")
}

func writeManagedPin(name, pin string) error {
	f, err := os.CreateTemp(filepath.Dir(name), ".account-pin-*")
	if err != nil {
		return err
	}
	defer os.Remove(f.Name())
	_, err = io.WriteString(f, pin+"\n")
	if closeErr := f.Close(); err == nil {
		err = closeErr
	}
	if err != nil {
		return err
	}
	return os.Rename(f.Name(), name)
}

// resolveManagedAccount performs every read-only check up to, and including,
// naming the single enabled account for a slot. It never writes a pin, a
// provider setting or a gateway-key binding, so it is safe on a probe path.
func (k *Kernel) resolveManagedAccount(ctx context.Context, id string) (Slot, magpieAdminProvider, string, error) {
	slot := k.config.Slots[id]
	if slot.Backend != "claude" && slot.Backend != "agy-cli" {
		return slot, magpieAdminProvider{}, "", errors.New("managed Magpie backend must be claude or agy-cli")
	}
	if !strings.HasPrefix(slot.Model, slot.Backend+"/") {
		return slot, magpieAdminProvider{}, "", errors.New("managed Magpie model prefix does not match its backend")
	}
	for _, key := range []string{"HTTP_PROXY", "HTTPS_PROXY", "ALL_PROXY", "http_proxy", "https_proxy", "all_proxy"} {
		if os.Getenv(key) != "" {
			return slot, magpieAdminProvider{}, "", errors.New("managed Magpie requires direct account egress")
		}
	}
	var providers magpieAdminProviders
	if err := k.managedRequest(ctx, slot, "/v1/magpie/admin/providers", nil, &providers); err != nil {
		return slot, magpieAdminProvider{}, "", errors.New("could not verify the managed Magpie account")
	}
	var selectedProvider *magpieAdminProvider
	activeAccounts := make(map[string]struct{})
	for index := range providers.Providers {
		provider := &providers.Providers[index]
		if provider.Off {
			continue
		}
		for _, key := range provider.Keys {
			if key.On {
				return slot, magpieAdminProvider{}, "", errors.New("extra enabled Magpie provider key")
			}
		}
		if provider.ID != slot.Backend || provider.Account == nil {
			continue
		}
		if selectedProvider != nil {
			return slot, magpieAdminProvider{}, "", errors.New("multiple enabled Magpie providers match this slot")
		}
		selectedProvider = provider
		if value := strings.TrimSpace(provider.Account.User); value != "" {
			activeAccounts[strings.ToLower(value)] = struct{}{}
		}
		for _, login := range provider.Account.Logins {
			if value := strings.TrimSpace(login.User); login.On && value != "" {
				activeAccounts[strings.ToLower(value)] = struct{}{}
			}
		}
	}
	if len(activeAccounts) == 0 {
		return slot, magpieAdminProvider{}, "", errors.New("sign in to the Magpie account, then probe the slot")
	}
	if len(activeAccounts) != 1 {
		return slot, magpieAdminProvider{}, "", errors.New("Magpie must have exactly one enabled account for this backend")
	}
	var email string
	for value := range activeAccounts {
		email = value
	}
	if slot.Account != "" && !strings.EqualFold(slot.Account, email) {
		return slot, magpieAdminProvider{}, "", errors.New("Magpie must have exactly one enabled account matching this slot")
	}
	if selectedProvider == nil {
		return slot, magpieAdminProvider{}, "", errors.New("Magpie backend account is unavailable")
	}
	provider := *selectedProvider
	modelID := strings.TrimPrefix(slot.Model, slot.Backend+"/")
	if ownModels := mapStringSliceFold(provider.AccountModels, email); len(ownModels) != 0 && !slices.Contains(ownModels, modelID) {
		return slot, provider, email, errors.New("the selected Magpie model is unavailable for this account")
	}
	modelAvailable := false
	for _, model := range provider.Models {
		if model.Disabled == "" && slot.Backend+"/"+model.ID == slot.Model {
			modelAvailable = true
		}
	}
	if !modelAvailable {
		return slot, provider, email, errors.New("the selected Magpie model is unavailable for this account")
	}
	accountProxy := mapStringFold(provider.AccountProxies, email)
	// An unset account proxy is not a hard failure here: enrollment pins it to
	// "direct" before binding. A non-direct value always is.
	if (provider.Proxy != "" && provider.Proxy != "direct") || (accountProxy != "" && accountProxy != "direct") {
		return slot, provider, email, errors.New("managed Magpie requires direct account egress")
	}
	return slot, provider, email, nil
}

func (k *Kernel) checkManagedAccount(ctx context.Context, id string, allowEnrollment bool) (managedIdentity, error) {
	a := k.managed
	slot, provider, email, err := k.resolveManagedAccount(ctx, id)
	if err != nil {
		// A sign-out leaves the old pin behind. It would then block the next
		// sign-in (proxy repair and binding both refuse while a pin exists), so
		// clear it only on the explicit enrollment path.
		if allowEnrollment && a.pinPath != "" && strings.Contains(err.Error(), "sign in to the Magpie account") {
			_ = os.Remove(a.pinPath)
		}
		return managedIdentity{}, err
	}
	const providersPath = "/v1/magpie/admin/providers"
	accountProxy := mapStringFold(provider.AccountProxies, email)
	var enrolledPin string
	if a.pinPath != "" {
		value, err := os.ReadFile(a.pinPath)
		if err != nil && !errors.Is(err, os.ErrNotExist) {
			return managedIdentity{}, errors.New("managed Magpie account pin is unreadable")
		}
		enrolledPin = strings.TrimSpace(string(value))
		if !validManagedPin(enrolledPin, slot.Backend) {
			enrolledPin = ""
		}
	}
	if accountProxy != "direct" {
		// Only the explicit enrollment path may repair the proxy. It is
		// idempotent: this branch runs only while the value is not "direct".
		if !allowEnrollment {
			return managedIdentity{}, errors.New("managed Magpie account proxy is not explicitly direct")
		}
		body, _ := json.Marshal(map[string]any{"id": slot.Backend, "accountProxies": map[string]string{email: "direct"}})
		if err := k.managedRequest(ctx, slot, providersPath+"/save", body, nil); err != nil {
			return managedIdentity{}, errors.New("could not set the Magpie account proxy to direct")
		}
		var updated magpieAdminProviders
		if err := k.managedRequest(ctx, slot, providersPath, nil, &updated); err != nil ||
			!slices.ContainsFunc(updated.Providers, func(candidate magpieAdminProvider) bool {
				return candidate.ID == slot.Backend && mapStringFold(candidate.AccountProxies, email) == "direct"
			}) {
			return managedIdentity{}, errors.New("Magpie account proxy is not explicitly direct")
		}
	}
	const keysPath = "/v1/magpie/admin/gateway-keys"
	type keyRow struct {
		ID       string   `json:"id"`
		Name     string   `json:"name"`
		Masked   string   `json:"masked"`
		Admin    string   `json:"admin"`
		Off      bool     `json:"off"`
		ReadOnly bool     `json:"readOnly"`
		Accounts []string `json:"accounts"`
		Models   []string `json:"models"`
	}
	type keyList struct {
		Keys         []keyRow          `json:"keys"`
		AccountNames map[string]string `json:"accountNames"`
	}
	var keys keyList
	if err := k.managedRequest(ctx, slot, keysPath, nil, &keys); err != nil {
		return managedIdentity{}, errors.New("could not verify the managed Magpie gateway key")
	}
	want := slot.Backend + "/" + email
	verifyKey := func(list keyList) (keyRow, managedIdentity) {
		for _, key := range list.Keys {
			if key.Name != "vm2api-slot" {
				continue
			}
			secret, err := k.slotAPIKey(slot)
			suffix, masked := maskedSecretSuffix(key.Masked)
			models := slot.Models
			if len(models) == 0 {
				models = []string{slot.Model}
			}
			if err != nil || !masked || !strings.HasSuffix(string(secret), suffix) ||
				key.ID == "" || key.Off || key.ReadOnly || key.Admin != "" || !slices.Equal(key.Models, models) || len(key.Accounts) > 1 {
				return keyRow{}, managedIdentity{}
			}
			if len(key.Accounts) == 0 {
				return key, managedIdentity{}
			}
			pin := key.Accounts[0]
			if !validManagedPin(pin, slot.Backend) {
				return keyRow{}, managedIdentity{}
			}
			account := accountNameFromPin(pin, slot.Backend, list.AccountNames)
			if account == "" {
				_, account, _ = strings.Cut(pin, "/")
			}
			if !accountPinPattern.MatchString(account) || (strings.Contains(account, "@") && !strings.EqualFold(account, email)) {
				return key, managedIdentity{}
			}
			if slot.Account != "" && !strings.EqualFold(account, slot.Account) {
				return key, managedIdentity{}
			}
			return key, managedIdentity{Pin: pin, Account: account}
		}
		return keyRow{}, managedIdentity{}
	}
	key, identity := verifyKey(keys)
	if key.ID == "" {
		return managedIdentity{}, errors.New("the managed Magpie gateway key is missing or its settings differ")
	}
	if identity.Pin == "" && len(key.Accounts) == 0 && allowEnrollment {
		// Unbound key: this is the one shape enrollment is allowed to create.
		// A local pin may survive from a previous sign-in; it would otherwise
		// block both proxy repair and binding forever, so clear it first.
		if enrolledPin != "" && a.pinPath != "" {
			_ = os.Remove(a.pinPath)
			enrolledPin = ""
		}
		body, _ := json.Marshal(map[string]any{"key": key.ID, "accounts": []string{want}})
		if err := k.managedRequest(ctx, slot, keysPath+"/accounts-key", body, nil); err != nil {
			return managedIdentity{}, errors.New("could not bind the gateway key to the signed-in Magpie account")
		}
		var updated keyList
		if err := k.managedRequest(ctx, slot, keysPath, nil, &updated); err != nil {
			return managedIdentity{}, errors.New("could not confirm the managed Magpie gateway key binding")
		}
		_, identity = verifyKey(updated)
	}
	if identity.Pin == "" {
		return managedIdentity{}, errors.New("the managed Magpie gateway key account binding has drifted")
	}
	if enrolledPin != identity.Pin && a.pinPath != "" {
		if err := writeManagedPin(a.pinPath, identity.Pin); err != nil {
			return managedIdentity{}, errors.New("could not save the managed Magpie account pin")
		}
	}
	return identity, nil
}

func mapStringFold(values map[string]string, key string) string {
	if value, ok := values[key]; ok {
		return value
	}
	for candidate, value := range values {
		if strings.EqualFold(candidate, key) {
			return value
		}
	}
	return ""
}

func mapStringSliceFold(values map[string][]string, key string) []string {
	if value, ok := values[key]; ok {
		return value
	}
	for candidate, value := range values {
		if strings.EqualFold(candidate, key) {
			return value
		}
	}
	return nil
}

func accountNameFromPin(pin, backend string, names map[string]string) string {
	shown := strings.TrimSpace(mapStringFold(names, pin))
	if shown == "" {
		return ""
	}
	if value, ok := strings.CutPrefix(shown, backend+"/"); ok {
		return value
	}
	if strings.Contains(shown, "/") {
		return ""
	}
	return shown
}

const managedQuotaMaxBytes = 2 << 20

func (k *Kernel) managedQuotas(w http.ResponseWriter, r *http.Request, id string) {
	slot := k.config.Slots[id]
	req, err := http.NewRequestWithContext(r.Context(), http.MethodGet, slot.BaseURL+"/v1/magpie/quotas", nil)
	if err != nil {
		writeError(w, http.StatusBadGateway, "magpie_quota_unavailable", "could not request Magpie quotas")
		return
	}
	req.Header.Set("Authorization", "Bearer "+string(slot.adminKey))
	client := *k.client
	client.CheckRedirect = func(*http.Request, []*http.Request) error { return http.ErrUseLastResponse }
	res, err := client.Do(req)
	if err != nil {
		writeError(w, http.StatusBadGateway, "magpie_quota_unavailable", "could not read Magpie quotas")
		return
	}
	defer res.Body.Close()
	body, err := io.ReadAll(io.LimitReader(res.Body, managedQuotaMaxBytes+1))
	if err != nil || len(body) > managedQuotaMaxBytes || res.StatusCode != http.StatusOK || !json.Valid(body) {
		writeError(w, http.StatusBadGateway, "magpie_quota_unavailable", "Magpie quota snapshot is unavailable")
		return
	}
	w.Header().Set("Content-Type", "application/json")
	w.Header().Set("Cache-Control", "no-store")
	w.WriteHeader(http.StatusOK)
	_, _ = w.Write(body)
}

func (k *Kernel) managedRequest(ctx context.Context, slot Slot, suffix string, body []byte, out any) error {
	method := http.MethodGet
	if body != nil {
		method = http.MethodPost
	}
	req, err := http.NewRequestWithContext(ctx, method, strings.TrimRight(slot.BaseURL, "/")+suffix, bytes.NewReader(body))
	if err != nil {
		return err
	}
	req.Header.Set("Authorization", "Bearer "+string(slot.adminKey))
	if body != nil {
		req.Header.Set("Content-Type", "application/json")
	}
	res, err := k.client.Do(req)
	if err != nil {
		return err
	}
	defer res.Body.Close()
	if res.StatusCode != http.StatusOK {
		return errors.New("Magpie rejected the management request")
	}
	limited := io.LimitReader(res.Body, 2<<20)
	if out != nil {
		return json.NewDecoder(limited).Decode(out)
	}
	_, err = io.Copy(io.Discard, limited)
	return err
}
