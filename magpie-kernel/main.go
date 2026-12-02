package main

import (
	"context"
	"crypto/subtle"
	"encoding/json"
	"flag"
	"fmt"
	"io"
	"log"
	"net"
	"net/http"
	"os"
	"os/signal"
	"strings"
	"sync"
	"syscall"
	"time"
)

const (
	healthProbeEvery = 20 * time.Second
	deepProbeEvery   = 3 * time.Minute
)

func main() {
	gatewayWorker := flag.Bool("gateway-worker", false, "run the unified Magpie gateway worker")
	configPath := flag.String("config", "/etc/vm2api-magpie/kernel.json", "path to kernel config")
	managedDir := flag.String("managed-dir", "", "directory of vm2api-managed registrations")
	managedSlotID := flag.String("managed-slot", "", "slot served by the managed adapter")
	managedStateDir := flag.String("managed-state-dir", "", "writable managed adapter state directory")
	healthcheck := flag.Bool("healthcheck", false, "probe the running adapter over its socket and exit")
	healthcheckSlots := flag.Bool("healthcheck-slots", false, "with -healthcheck, probe every slot instead of adapter liveness only")
	flag.Parse()
	if *gatewayWorker {
		configSpecified := false
		flag.Visit(func(f *flag.Flag) {
			if f.Name == "config" {
				configSpecified = true
			}
		})
		if !configSpecified {
			*configPath = "/run/kin/kernel.json"
		}
		if err := runGatewayWorker(*configPath); err != nil {
			log.Printf("gateway-worker: %v", err)
			os.Exit(1)
		}
		return
	}
	if *managedDir != "" {
		if err := serveManaged(*managedDir, *managedStateDir, *managedSlotID); err != nil {
			log.Printf("managed Magpie adapter: %v", err)
			os.Exit(1)
		}
		return
	}
	if *healthcheck {
		os.Exit(runHealthcheck(*configPath, *healthcheckSlots))
	}
	config, token, err := loadConfig(*configPath)
	if err != nil {
		log.Printf("magpie-kernel config error: %v", err)
		os.Exit(2)
	}
	kernel, err := newKernel(config, token)
	if err != nil {
		log.Printf("magpie-kernel init error: %v", err)
		os.Exit(2)
	}
	ctx, stop := signal.NotifyContext(context.Background(), syscall.SIGINT, syscall.SIGTERM)
	defer stop()
	startupCtx, cancelStartup := context.WithTimeout(ctx, 18*time.Second)
	kernel.probeSlots(startupCtx, true, true, true)
	cancelStartup()
	kernel.logSharedEgress()
	handler := newReloadableKernel(*configPath, kernel)
	go probeSnapshotLoop(ctx, handler)
	listener, err := listen(config)
	if err != nil {
		log.Printf("magpie-kernel listen error: %v", err)
		os.Exit(1)
	}
	var metricsServer *http.Server
	if config.MetricsAddr != "" {
		metricsListener, listenErr := net.Listen("tcp", config.MetricsAddr)
		if listenErr != nil {
			_ = listener.Close()
			log.Printf("magpie-kernel metrics listen error: %v", listenErr)
			os.Exit(1)
		}
		metricsServer = &http.Server{Handler: http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) { metricsHandler(handler.current.Load()).ServeHTTP(w, r) }), ReadHeaderTimeout: 5 * time.Second}
		go func() {
			if serveErr := metricsServer.Serve(metricsListener); serveErr != nil && serveErr != http.ErrServerClosed {
				log.Printf("magpie-kernel metrics serve error: %v", serveErr)
			}
		}()
	}
	server := &http.Server{
		Handler:           handler,
		ReadHeaderTimeout: 5 * time.Second,
		IdleTimeout:       120 * time.Second,
	}
	go func() {
		<-ctx.Done()
		// Let in-flight turns finish so a restart does not cut a stream.
		shutdownCtx, cancel := context.WithTimeout(context.Background(), 20*time.Second)
		defer cancel()
		if err := server.Shutdown(shutdownCtx); err != nil {
			log.Printf("magpie-kernel shutdown error: %v", err)
		}
		if metricsServer != nil {
			if err := metricsServer.Shutdown(shutdownCtx); err != nil {
				log.Printf("magpie-kernel metrics shutdown error: %v", err)
			}
		}
	}()
	log.Printf("magpie-kernel ready socket=%s slots=%d", config.Socket, len(config.Slots))
	if config.MetricsAddr != "" {
		log.Printf("magpie-kernel metrics ready address=%s", config.MetricsAddr)
	}
	if err := server.Serve(listener); err != nil && err != http.ErrServerClosed {
		log.Printf("magpie-kernel serve error: %v", err)
		os.Exit(1)
	}
}

// probeLoop keeps slot health, isolation and egress readings fresh without
// depending on an external scrape or healthcheck poll.
func probeLoop(ctx context.Context, kernel *Kernel) {
	health := time.NewTicker(healthProbeEvery)
	defer health.Stop()
	deep := time.NewTicker(deepProbeEvery)
	defer deep.Stop()
	isolationRetry := time.NewTicker(time.Second)
	defer isolationRetry.Stop()
	for {
		select {
		case <-ctx.Done():
			return
		case <-health.C:
			kernel.probeSlots(ctx, true, false, false)
		case <-deep.C:
			kernel.probeSlots(ctx, false, false, true)
			kernel.probeSlots(ctx, false, true, false)
			kernel.logSharedEgress()
		case <-isolationRetry.C:
			if kernel.config.VerifyIsolatedSlots && hasIsolationRetryDue(kernel) {
				kernel.probeSlots(ctx, false, true, false)
			}
		}
	}
}

func hasIsolationRetryDue(kernel *Kernel) bool {
	for slotID := range kernel.config.Slots {
		state, exists := kernel.isolationFor(slotID)
		if !exists || state.nextCheck.IsZero() || !time.Now().Before(state.nextCheck) {
			return true
		}
	}
	return false
}

func metricsHandler(kernel *Kernel) http.Handler {
	mux := http.NewServeMux()
	mux.HandleFunc("GET /metrics", func(w http.ResponseWriter, r *http.Request) {
		token, err := readSecret(kernel.config.MetricsTokenFile)
		if err != nil || len(token) < 24 {
			writeError(w, http.StatusServiceUnavailable, "metrics_auth_unavailable", "metrics token is unavailable")
			return
		}
		supplied := strings.TrimPrefix(r.Header.Get("Authorization"), "Bearer ")
		if len(supplied) != len(token) || subtle.ConstantTimeCompare([]byte(supplied), token) != 1 {
			writeError(w, http.StatusUnauthorized, "unauthorized", "invalid metrics token")
			return
		}
		kernel.writeMetrics(w)
	})
	mux.HandleFunc("POST /internal/v1/egress/{slot}", func(w http.ResponseWriter, r *http.Request) {
		slotID := r.PathValue("slot")
		slot, ok := kernel.config.Slots[slotID]
		if !ok || slot.EgressReporterTokenFile == "" {
			writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "slot has no egress reporter")
			return
		}
		token, err := readSecret(slot.EgressReporterTokenFile)
		supplied := strings.TrimPrefix(r.Header.Get("Authorization"), "Bearer ")
		if err != nil || len(token) < 24 || len(supplied) != len(token) || subtle.ConstantTimeCompare([]byte(supplied), token) != 1 {
			writeError(w, http.StatusUnauthorized, "unauthorized", "invalid egress reporter token")
			return
		}
		var body struct {
			IP string `json:"ip"`
		}
		if err := json.NewDecoder(http.MaxBytesReader(w, r.Body, 1024)).Decode(&body); err != nil || net.ParseIP(strings.TrimSpace(body.IP)) == nil {
			writeError(w, http.StatusBadRequest, "invalid_egress_report", "report must contain a valid public IP address")
			return
		}
		ip := net.ParseIP(strings.TrimSpace(body.IP))
		if !reportableEgressIP(ip) {
			writeError(w, http.StatusBadRequest, "invalid_egress_report", "reported address is not a public egress IP")
			return
		}
		kernel.setEgressCheck(slotID, ip.String(), true)
		kernel.logSharedEgress()
		w.WriteHeader(http.StatusNoContent)
	})
	return mux
}

func reportableEgressIP(ip net.IP) bool {
	if ip == nil || !ip.IsGlobalUnicast() || ip.IsPrivate() || ip.IsLoopback() || ip.IsLinkLocalUnicast() || ip.IsUnspecified() || ip.IsMulticast() {
		return false
	}
	if v4 := ip.To4(); v4 != nil && v4[0] == 100 && v4[1]&0xc0 == 0x40 {
		return false
	}
	return true
}

func runHealthcheck(configPath string, slots bool) int {
	config, _, err := loadConfig(configPath)
	if err != nil {
		fmt.Fprintf(os.Stderr, "healthcheck config: %v\n", err)
		return 1
	}
	token, err := readSecret(config.InternalTokenFile)
	if err != nil {
		fmt.Fprintf(os.Stderr, "healthcheck token: %v\n", err)
		return 1
	}
	client := &http.Client{Timeout: 3 * time.Second, Transport: &http.Transport{DialContext: func(ctx context.Context, _, _ string) (net.Conn, error) {
		var dialer net.Dialer
		return dialer.DialContext(ctx, "unix", config.Socket)
	}}}
	if !slots {
		// Adapter liveness only: one isolated slot being down is a slot alert,
		// not a reason to mark the whole kernel unhealthy.
		return probeHealth(client, token, "/internal/health")
	}
	targets := make([]string, 0, len(config.Slots))
	for slotID := range config.Slots {
		targets = append(targets, "/internal/health?slot="+slotID)
	}
	var (
		wg      sync.WaitGroup
		failed  bool
		failMu  sync.Mutex
		sem     = make(chan struct{}, 8)
		failOne = func(path string, status int, err error) {
			failMu.Lock()
			failed = true
			failMu.Unlock()
			if err != nil {
				fmt.Fprintf(os.Stderr, "healthcheck probe %s: %v\n", path, err)
				return
			}
			fmt.Fprintf(os.Stderr, "healthcheck slot %s status: %d\n", path, status)
		}
	)
	for _, target := range targets {
		wg.Add(1)
		go func(target string) {
			defer wg.Done()
			sem <- struct{}{}
			defer func() { <-sem }()
			if status, err := probe(client, token, target); status != http.StatusOK {
				failOne(target, status, err)
			}
		}(target)
	}
	wg.Wait()
	if failed {
		return 1
	}
	return 0
}

func probeHealth(client *http.Client, token []byte, target string) int {
	status, err := probe(client, token, target)
	if err != nil {
		fmt.Fprintf(os.Stderr, "healthcheck probe %s: %v\n", target, err)
		return 1
	}
	if status != http.StatusOK {
		fmt.Fprintf(os.Stderr, "healthcheck status %s: %d\n", target, status)
		return 1
	}
	return 0
}

func probe(client *http.Client, token []byte, target string) (int, error) {
	request, err := http.NewRequest(http.MethodGet, "http://unix"+target, nil)
	if err != nil {
		return 0, err
	}
	request.Header.Set("X-Kin-Internal-Token", string(token))
	response, err := client.Do(request)
	if err != nil {
		return 0, err
	}
	defer response.Body.Close()
	_, _ = io.Copy(io.Discard, io.LimitReader(response.Body, 16*1024))
	return response.StatusCode, nil
}
