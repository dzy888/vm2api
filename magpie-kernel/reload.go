package main

import (
	"context"
	"crypto/sha256"
	"crypto/subtle"
	"encoding/hex"
	"encoding/json"
	"fmt"
	"net/http"
	"reflect"
	"sort"
	"sync"
	"sync/atomic"
	"time"
)

func probeSnapshotLoop(ctx context.Context, handler *reloadableKernel) {
	health := time.NewTicker(healthProbeEvery)
	deep := time.NewTicker(deepProbeEvery)
	retry := time.NewTicker(time.Second)
	defer health.Stop()
	defer deep.Stop()
	defer retry.Stop()
	for {
		select {
		case <-ctx.Done():
			return
		case <-health.C:
			handler.current.Load().probeSlots(ctx, true, false, false)
		case <-deep.C:
			kernel := handler.current.Load()
			kernel.probeSlots(ctx, false, false, true)
			kernel.probeSlots(ctx, false, true, false)
			kernel.logSharedEgress()
		case <-retry.C:
			kernel := handler.current.Load()
			if kernel.config.VerifyIsolatedSlots && hasIsolationRetryDue(kernel) {
				kernel.probeSlots(ctx, false, true, false)
			}
		}
	}
}

// reloadableKernel publishes immutable request snapshots. In-flight streams keep
// their original kernel; unchanged slots retain account rate-limit state.
type reloadableKernel struct {
	current atomic.Pointer[Kernel]
	mu      sync.Mutex
	path    string
	load    func() (Config, []byte, error)
}

func newReloadableKernel(path string, kernel *Kernel) *reloadableKernel {
	handler := &reloadableKernel{path: path, load: func() (Config, []byte, error) { return loadConfig(path) }}
	handler.current.Store(kernel)
	return handler
}

func configRevision(config Config) string {
	data, _ := json.Marshal(config)
	sum := sha256.Sum256(data)
	return hex.EncodeToString(sum[:])
}

func slotInventory(kernel *Kernel) map[string]any {
	ids := make([]string, 0, len(kernel.config.Slots))
	for id := range kernel.config.Slots {
		ids = append(ids, id)
	}
	sort.Strings(ids)
	slots := make([]map[string]any, 0, len(ids))
	for _, id := range ids {
		slot := kernel.config.Slots[id]
		kernel.isolationMu.Lock()
		isolation, checked := kernel.isolation[id]
		kernel.isolationMu.Unlock()
		kernel.egressMu.Lock()
		egress, egressChecked := kernel.egressChecks[id]
		kernel.egressMu.Unlock()
		limits := kernel.slotLimiterSettings(slot)
		slots = append(slots, map[string]any{"id": id, "provider": slot.Backend, "provider_alias": slot.Backend, "backend": slot.Backend, "model": slot.Model, "models": slot.Models, "account": slot.Account, "max_concurrency": limits.maxConcurrency, "max_rpm": limits.maxRPM, "queue_limit": limits.queueLimit, "queue_wait_seconds": int(limits.queueWait.Seconds()), "min_interval_ms": int(limits.minInterval.Milliseconds()), "keys_present": len(slot.apiKey) > 0, "egress_check_enabled": kernel.config.VerifyEgress || slot.EgressReporterTokenFile != "", "egress_checked": egressChecked && !egress.checked.IsZero(), "egress_ok": egressChecked && egress.ok && time.Since(egress.checked) < probeFresh, "isolation_checked": checked, "isolation_ok": checked && isolation.ok})
	}
	return map[string]any{"ok": true, "slots": slots, "revision": configRevision(kernel.config)}
}

func (handler *reloadableKernel) reload() (*Kernel, error) {
	handler.mu.Lock()
	defer handler.mu.Unlock()
	previous := handler.current.Load()
	config, token, err := handler.load()
	if err != nil {
		return nil, err
	}
	if config.Socket != previous.config.Socket || config.MetricsAddr != previous.config.MetricsAddr || config.MetricsTokenFile != previous.config.MetricsTokenFile || subtle.ConstantTimeCompare(token, previous.token) != 1 {
		return nil, fmt.Errorf("listener and authentication changes require restart")
	}
	next, err := newKernel(config, token)
	if err != nil {
		return nil, err
	}
	next.managed = previous.managed
	// Materialize current slot limiters, then carry their pointers forward so
	// in-flight requests retain concurrency, RPM history and rest state.
	for id, slot := range previous.config.Slots {
		previous.getLimiter("slot:"+id, previous.slotLimiterSettings(slot))
	}
	previous.limiterMu.Lock()
	for key, limiter := range previous.limiters {
		// Limiter keys are slot-scoped. Preserve them even for removed slots so
		// removing and re-adding an account cannot reset its rest window.
		next.limiters[key] = limiter
	}
	next.limiterVersion = previous.limiterVersion + 1
	previous.limiterMu.Unlock()
	for id, slot := range config.Slots {
		next.getLimiter("slot:"+id, next.slotLimiterSettings(slot))
	}
	next.isolation = make(map[string]slotIsolation)
	previous.isolationMu.Lock()
	for id, slot := range config.Slots {
		if old, ok := previous.config.Slots[id]; ok && reflect.DeepEqual(slot, old) {
			next.isolation[id] = previous.isolation[id]
		}
	}
	previous.isolationMu.Unlock()
	handler.current.Store(next)
	return next, nil
}

func (handler *reloadableKernel) ServeHTTP(w http.ResponseWriter, r *http.Request) {
	kernel := handler.current.Load()
	if r.URL.Path != "/internal/v1/slots" && r.URL.Path != "/internal/v1/reload" {
		kernel.ServeHTTP(w, r)
		return
	}
	if subtle.ConstantTimeCompare([]byte(r.Header.Get("X-Kin-Internal-Token")), kernel.token) != 1 {
		writeError(w, http.StatusUnauthorized, "unauthorized", "invalid internal token")
		return
	}
	expected := http.MethodGet
	if r.URL.Path == "/internal/v1/reload" {
		expected = http.MethodPost
	}
	if r.Method != expected {
		w.Header().Set("Allow", expected)
		writeError(w, 405, "method_not_allowed", "invalid management method")
		return
	}
	if expected == http.MethodPost {
		next, err := handler.reload()
		if err != nil {
			writeError(w, 409, "magpie_reload_rejected", "configuration reload rejected; previous configuration remains active")
			return
		}
		kernel = next
	}
	w.Header().Set("Content-Type", "application/json")
	w.Header().Set("Cache-Control", "no-store")
	_ = json.NewEncoder(w).Encode(slotInventory(kernel))
}
