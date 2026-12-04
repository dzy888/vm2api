package main

import (
	"bytes"
	"context"
	"crypto/sha256"
	"crypto/subtle"
	"encoding/json"
	"errors"
	"fmt"
	"io"
	"log"
	"math"
	"math/rand/v2"
	"net"
	"net/http"
	"net/url"
	"os"
	"path/filepath"
	"regexp"
	"slices"
	"strconv"
	"strings"
	"sync"
	"sync/atomic"
	"time"
)

const maxRequestBytes = 32 << 20

var slotIDPattern = regexp.MustCompile(`^[A-Za-z0-9][A-Za-z0-9_-]{0,63}$`)
var modelSegmentPattern = regexp.MustCompile(`^[A-Za-z0-9._~+@-]{1,128}$`)
var accountPinPattern = regexp.MustCompile(`^[!-~]{0,256}$`)

type Config struct {
	Socket                           string          `json:"socket"`
	InternalTokenFile                string          `json:"internal_token_file"`
	MetricsAddr                      string          `json:"metrics_addr,omitempty"`
	MetricsTokenFile                 string          `json:"metrics_token_file,omitempty"`
	VerifyEgress                     bool            `json:"verify_egress,omitempty"`
	EgressCheckURL                   string          `json:"egress_check_url,omitempty"`
	VerifyIsolatedSlots              bool            `json:"verify_isolated_slots,omitempty"`
	StrictIsolation                  bool            `json:"strict_isolation,omitempty"`
	StrictIsolationFailOnUnavailable bool            `json:"strict_isolation_fail_on_unavailable,omitempty"`
	MagpieStoreVersion               string          `json:"magpie_store_version,omitempty"`
	IsolationStartupGraceSeconds     int             `json:"isolation_startup_grace_seconds,omitempty"`
	IsolationRetryInitialSeconds     int             `json:"isolation_retry_initial_seconds,omitempty"`
	IsolationRetryMaxSeconds         int             `json:"isolation_retry_max_seconds,omitempty"`
	RequestTimeoutSecond             int             `json:"request_timeout_seconds,omitempty"` // legacy total timeout
	FirstByteTimeoutSecond           int             `json:"first_byte_timeout_seconds"`
	StreamIdleTimeoutSecond          int             `json:"stream_idle_timeout_seconds"`
	QueueWaitSecond                  int             `json:"queue_wait_seconds"`
	DefaultMaxConcurrency            int             `json:"default_max_concurrency"`
	DefaultMaxRPM                    int             `json:"default_max_rpm"`
	DefaultQueueLimit                int             `json:"default_queue_limit"`
	DefaultMinIntervalMS             int             `json:"default_min_interval_ms"`
	Slots                            map[string]Slot `json:"slots"`
}

type Slot struct {
	BaseURL                 string   `json:"base_url"`
	APIKeyFile              string   `json:"api_key_file"`
	Backend                 string   `json:"backend"`
	Model                   string   `json:"model"`
	Models                  []string `json:"models,omitempty"`
	Account                 string   `json:"account"`
	Proxy                   string   `json:"proxy,omitempty"`
	AdminKeyFile            string   `json:"admin_key_file,omitempty"`
	GatewayKeyID            string   `json:"gateway_key_id,omitempty"`
	EgressReporterTokenFile string   `json:"egress_report_token_file,omitempty"`
	// Per-slot risk-control overrides. Nil follows the adapter defaults.
	MaxConcurrency      *int `json:"max_concurrency,omitempty"`
	MaxRPM              *int `json:"max_rpm,omitempty"`
	QueueLimit          *int `json:"queue_limit,omitempty"`
	QueueWaitSecond     *int `json:"queue_wait_seconds,omitempty"`
	MinIntervalMS       *int `json:"min_interval_ms,omitempty"`
	baseURL             *url.URL
	apiKey              []byte
	adminKey            []byte
	egressReporterToken []byte
}

type Envelope struct {
	RequestID string            `json:"request_id"`
	Stream    bool              `json:"stream"`
	Body      json.RawMessage   `json:"body"`
	Headers   map[string]string `json:"headers,omitempty"`
}

type Kernel struct {
	config         Config
	limiterVersion uint64
	startedAt      time.Time
	token          []byte
	client         *http.Client
	transport      *http.Transport
	limiterMu      sync.Mutex
	limiters       map[string]*upstreamLimiter
	metrics        kernelMetrics
	healthMu       sync.Mutex
	healthCache    map[string]slotHealth
	slotMetricsMu  sync.Mutex
	slotMetrics    map[string]*slotMetrics
	egressMu       sync.Mutex
	egressChecks   map[string]egressCheck
	isolationMu    sync.Mutex
	isolation      map[string]slotIsolation
	managed        *managedAccount
}

type slotIsolation struct {
	checked             time.Time
	ok                  bool
	detail              string
	failureKind         string
	mismatchFailures    uint32
	unavailableFailures uint32
	retrySeconds        int
	nextCheck           time.Time
	graceUntil          time.Time
}

type slotMetrics struct {
	requests             atomic.Uint64
	ok                   atomic.Uint64
	failed               atomic.Uint64
	inflight             atomic.Int64
	queueFull            atomic.Uint64
	queueTimeout         atomic.Uint64
	queueWaitCount       atomic.Uint64
	queueWaitSumNanos    atomic.Uint64
	queueWaitBuckets     [6]atomic.Uint64
	restRejected         atomic.Uint64
	configInvalid        atomic.Uint64
	loginEgressMismatch  atomic.Uint64
	isolationRejected    atomic.Uint64
	isolationMismatches  atomic.Uint64
	isolationUnavailable atomic.Uint64
	statusMu             sync.Mutex
	upstreamCodes        map[int]uint64
	modelRejected        map[string]uint64
}

type egressCheck struct {
	ip      string
	ok      bool
	checked time.Time
}

type slotHealth struct {
	checked time.Time
	err     string
}

type upstreamLimiter struct {
	mu        sync.Mutex
	requests  []time.Time
	version   uint64
	waiters   int
	active    int
	limit     int
	changed   chan struct{}
	next      time.Time
	restUntil time.Time
}

type limiterSettings struct {
	maxConcurrency int
	maxRPM         int
	queueLimit     int
	queueWait      time.Duration
	minInterval    time.Duration
}

type limiterRejection struct {
	retryAfter time.Duration
}

func (e *limiterRejection) Error() string { return "Magpie upstream account is resting" }

type kernelMetrics struct {
	requests       atomic.Uint64
	queueWaits     atomic.Uint64
	queueFull      atomic.Uint64
	restRejections atomic.Uint64
	rests          atomic.Uint64
	streamTimeouts atomic.Uint64
	readErrors     atomic.Uint64
	turnsOK        atomic.Uint64
	turnsFailed    atomic.Uint64
	inflight       atomic.Int64
	statusMu       sync.Mutex
	statuses       map[int]uint64
}

func (m *kernelMetrics) status(code int) {
	m.statusMu.Lock()
	if m.statuses == nil {
		m.statuses = map[int]uint64{}
	}
	m.statuses[code]++
	m.statusMu.Unlock()
}

func (k *Kernel) metricsForSlot(slot string) *slotMetrics {
	k.slotMetricsMu.Lock()
	defer k.slotMetricsMu.Unlock()
	if k.slotMetrics == nil {
		k.slotMetrics = make(map[string]*slotMetrics)
	}
	if k.slotMetrics[slot] == nil {
		k.slotMetrics[slot] = &slotMetrics{}
	}
	return k.slotMetrics[slot]
}

func (m *slotMetrics) status(code int) {
	m.statusMu.Lock()
	if m.upstreamCodes == nil {
		m.upstreamCodes = make(map[int]uint64)
	}
	m.upstreamCodes[code]++
	m.statusMu.Unlock()
}

func (m *slotMetrics) rejectModel(model string) {
	model = strings.TrimSpace(model)
	if len(model) > 128 {
		model = model[:128]
	}
	m.statusMu.Lock()
	if m.modelRejected == nil {
		m.modelRejected = make(map[string]uint64)
	}
	if _, exists := m.modelRejected[model]; !exists && len(m.modelRejected) >= 128 {
		model = "<other>"
	}
	m.modelRejected[model]++
	m.statusMu.Unlock()
}

func (k *Kernel) setEgressCheck(slotID, ip string, ok bool) {
	k.egressMu.Lock()
	if k.egressChecks == nil {
		k.egressChecks = make(map[string]egressCheck, len(k.config.Slots))
	}
	k.egressChecks[slotID] = egressCheck{ip: ip, ok: ok, checked: time.Now()}
	k.egressMu.Unlock()
}

func (k *Kernel) egressMonitoringEnabled() bool {
	if k.config.VerifyEgress {
		return true
	}
	for _, slot := range k.config.Slots {
		if slot.EgressReporterTokenFile != "" {
			return true
		}
	}
	return false
}

const (
	defaultFirstByteSecond = 90
	defaultIdleSecond      = 120
	defaultQueueWaitSecond = 30
	defaultMaxConcurrency  = 2
	defaultMaxRPM          = 30
	defaultQueueLimit      = 16
	defaultMinIntervalMS   = 250
	maxRestSecond          = 3600
	// probeFresh is how long a health, isolation or egress reading stays
	// trusted. It must outlive the three-minute deep-probe cadence and the
	// VM reporter's refresh, so a healthy slot does not flap between probes.
	probeFresh = 10 * time.Minute
)

func applyDefaults(config Config) Config {
	if config.IsolationStartupGraceSeconds == 0 {
		config.IsolationStartupGraceSeconds = 600
	}
	if config.IsolationRetryInitialSeconds == 0 {
		config.IsolationRetryInitialSeconds = 30
	}
	if config.IsolationRetryMaxSeconds == 0 {
		config.IsolationRetryMaxSeconds = 300
	}
	if config.VerifyEgress && config.EgressCheckURL == "" {
		config.EgressCheckURL = "https://api.ipify.org"
	}
	if config.FirstByteTimeoutSecond == 0 {
		if config.RequestTimeoutSecond > 0 {
			config.FirstByteTimeoutSecond = min(config.RequestTimeoutSecond, 600)
		} else {
			config.FirstByteTimeoutSecond = defaultFirstByteSecond
		}
	}
	if config.StreamIdleTimeoutSecond == 0 {
		if config.RequestTimeoutSecond > 0 {
			config.StreamIdleTimeoutSecond = config.RequestTimeoutSecond
		} else {
			config.StreamIdleTimeoutSecond = defaultIdleSecond
		}
	}
	if config.QueueWaitSecond == 0 {
		config.QueueWaitSecond = defaultQueueWaitSecond
	}
	if config.DefaultMaxConcurrency == 0 {
		config.DefaultMaxConcurrency = defaultMaxConcurrency
	}
	if config.DefaultMaxRPM == 0 {
		config.DefaultMaxRPM = defaultMaxRPM
	}
	if config.DefaultQueueLimit == 0 {
		config.DefaultQueueLimit = defaultQueueLimit
	}
	if config.DefaultMinIntervalMS == 0 {
		config.DefaultMinIntervalMS = defaultMinIntervalMS
	}
	return config
}

func loadConfig(path string) (Config, []byte, error) {
	var config Config
	raw, err := os.ReadFile(path)
	if err != nil {
		return config, nil, err
	}
	decoder := json.NewDecoder(bytes.NewReader(raw))
	decoder.DisallowUnknownFields()
	if err := decoder.Decode(&config); err != nil {
		return config, nil, fmt.Errorf("decode config: %w", err)
	}
	config = applyDefaults(config)
	token, err := readSecret(config.InternalTokenFile)
	if err != nil {
		return config, nil, fmt.Errorf("read internal token: %w", err)
	}
	if config.MetricsAddr != "" {
		metricsToken, tokenErr := readSecret(config.MetricsTokenFile)
		if tokenErr != nil || len(metricsToken) < 24 {
			return config, nil, errors.New("metrics_token_file is unavailable or shorter than 24 characters")
		}
	}
	for id, slot := range config.Slots {
		baseURL, parseErr := url.Parse(slot.BaseURL)
		if parseErr != nil {
			return config, nil, fmt.Errorf("slot %s base_url: %w", id, parseErr)
		}
		key, keyErr := readSecret(slot.APIKeyFile)
		if keyErr != nil || len(key) == 0 {
			return config, nil, fmt.Errorf("slot %s api_key_file is unavailable", id)
		}
		var adminKey []byte
		if slot.AdminKeyFile != "" {
			adminKey, err = readSecret(slot.AdminKeyFile)
			if err != nil {
				return config, nil, fmt.Errorf("slot %s admin_key_file is unavailable", id)
			}
		}
		var reporterToken []byte
		if slot.EgressReporterTokenFile != "" {
			reporterToken, err = readSecret(slot.EgressReporterTokenFile)
			if err != nil {
				return config, nil, fmt.Errorf("slot %s egress_report_token_file is unavailable", id)
			}
		}
		slot.baseURL, slot.apiKey, slot.adminKey, slot.egressReporterToken = baseURL, key, adminKey, reporterToken
		config.Slots[id] = slot
	}
	if err := validateConfig(config, token); err != nil {
		return config, nil, err
	}
	return config, token, nil
}

func readSecret(path string) ([]byte, error) {
	if path == "" {
		return nil, errors.New("secret file path is required")
	}
	value, err := os.ReadFile(path)
	if err != nil {
		return nil, err
	}
	return []byte(strings.TrimSpace(string(value))), nil
}

func validateConfig(config Config, token []byte) error {
	if config.Socket == "" || !filepath.IsAbs(config.Socket) {
		return errors.New("socket must be an absolute path")
	}
	if len(token) < 24 {
		return errors.New("internal token must contain at least 24 characters")
	}

	if !inRange(config.FirstByteTimeoutSecond, 1, 600) || !inRange(config.StreamIdleTimeoutSecond, 1, 3600) || !inRange(config.QueueWaitSecond, 1, 3600) {
		return errors.New("first-byte, stream-idle and queue-wait timeouts must be configured within supported bounds")
	}
	if !inRange(config.DefaultMaxConcurrency, 1, 1000) || !inRange(config.DefaultMaxRPM, 1, 10000) || !inRange(config.DefaultQueueLimit, 1, 10000) || !inRange(config.DefaultMinIntervalMS, 0, 600000) {
		return errors.New("default concurrency, RPM, queue and pacing limits must be within supported bounds")
	}
	if config.RequestTimeoutSecond != 0 && !inRange(config.RequestTimeoutSecond, 1, 3600) {
		return errors.New("request_timeout_seconds must be between 1 and 3600")
	}
	if config.MetricsAddr != "" {
		if !filepath.IsAbs(config.MetricsTokenFile) {
			return errors.New("metrics_token_file must be an absolute path when metrics_addr is enabled")
		}
		host, port, err := net.SplitHostPort(config.MetricsAddr)
		if err != nil || port == "" {
			return errors.New("metrics_addr must be host:port")
		}
		number, err := strconv.Atoi(port)
		if err != nil || !inRange(number, 1, 65535) {
			return errors.New("metrics_addr port must be between 1 and 65535")
		}
		if host != "" && host != "0.0.0.0" && host != "::" && net.ParseIP(host) == nil {
			return errors.New("metrics_addr host must be empty, an IP or 0.0.0.0")
		}
	}
	if config.Slots == nil {
		return errors.New("slots must be an object; an empty object is allowed for discovery")
	}
	if config.MetricsAddr == "" {
		for id, slot := range config.Slots {
			if slot.EgressReporterTokenFile != "" {
				return fmt.Errorf("slot %s has an egress reporter but metrics_addr is empty", id)
			}
		}
	}
	if config.VerifyEgress {
		checkURL, err := url.Parse(config.EgressCheckURL)
		if err != nil || checkURL.Scheme != "https" || checkURL.Host == "" || checkURL.User != nil {
			return errors.New("egress_check_url must be an https URL without credentials")
		}
	}
	if config.StrictIsolation && !config.VerifyIsolatedSlots {
		return errors.New("strict_isolation requires verify_isolated_slots")
	}
	if !inRange(config.IsolationStartupGraceSeconds, 1, 86400) ||
		!inRange(config.IsolationRetryInitialSeconds, 5, 3600) ||
		!inRange(config.IsolationRetryMaxSeconds, config.IsolationRetryInitialSeconds, 86400) {
		return errors.New("isolation startup grace and retry intervals are outside supported bounds")
	}
	accounts, urls, keys, proxies := map[string]string{}, map[string]string{}, map[string]string{}, map[string]string{}
	adminKeyFiles, adminKeys := map[string]string{}, map[string]string{}
	for id, slot := range config.Slots {
		if !slotIDPattern.MatchString(id) {
			return fmt.Errorf("invalid slot id %q", id)
		}
		if slot.baseURL == nil || slot.baseURL.Host == "" || (slot.baseURL.Scheme != "http" && slot.baseURL.Scheme != "https") || slot.baseURL.User != nil {
			return fmt.Errorf("slot %s base_url must be an http(s) URL without credentials", id)
		}
		if slot.BaseURL == "" {
			return fmt.Errorf("slot %s base_url is required", id)
		}
		if strings.TrimSpace(slot.APIKeyFile) == "" {
			return fmt.Errorf("slot %s api_key_file is required", id)
		}
		if !filepath.IsAbs(slot.APIKeyFile) || len(slot.apiKey) == 0 {
			return fmt.Errorf("slot %s api_key_file must be an absolute path with a non-empty key", id)
		}
		if slot.MaxConcurrency != nil && !inRange(*slot.MaxConcurrency, 1, 1000) {
			return fmt.Errorf("slot %s max_concurrency must be between 1 and 1000", id)
		}
		if slot.MaxRPM != nil && !inRange(*slot.MaxRPM, 0, 10000) {
			return fmt.Errorf("slot %s max_rpm must be between 0 and 10000", id)
		}
		if slot.QueueLimit != nil && !inRange(*slot.QueueLimit, 0, 10000) {
			return fmt.Errorf("slot %s queue_limit must be between 0 and 10000", id)
		}
		if slot.QueueWaitSecond != nil && !inRange(*slot.QueueWaitSecond, 1, 3600) {
			return fmt.Errorf("slot %s queue_wait_seconds must be between 1 and 3600", id)
		}
		if slot.MinIntervalMS != nil && !inRange(*slot.MinIntervalMS, 0, 600000) {
			return fmt.Errorf("slot %s min_interval_ms must be between 0 and 600000", id)
		}
		if config.VerifyEgress {
			if slot.EgressReporterTokenFile != "" {
				if !filepath.IsAbs(slot.EgressReporterTokenFile) || len(slot.egressReporterToken) < 24 {
					return fmt.Errorf("slot %s egress_report_token_file must be absolute and contain a token", id)
				}
			} else {
				proxyURL, err := url.Parse(slot.Proxy)
				if err != nil || proxyURL.Hostname() == "" || (proxyURL.Path != "" && proxyURL.Path != "/") || proxyURL.RawQuery != "" || proxyURL.Fragment != "" || !slices.Contains([]string{"http", "https", "socks5", "socks5h"}, proxyURL.Scheme) {
					return fmt.Errorf("slot %s requires a Magpie egress reporter or a proxy for egress verification", id)
				}
				proxyKey := normalizedProxyEndpoint(proxyURL)
				if previous, ok := proxies[proxyKey]; ok {
					return fmt.Errorf("slots %s and %s duplicate proxy endpoint", previous, id)
				}
				proxies[proxyKey] = id
			}
		}
		if config.VerifyIsolatedSlots && (slot.AdminKeyFile == "" || !filepath.IsAbs(slot.AdminKeyFile) || len(slot.adminKey) < 16) {
			return fmt.Errorf("slot %s admin_key_file is required for isolated-slot verification", id)
		}
		if config.VerifyIsolatedSlots && (slot.GatewayKeyID == "" || !slotIDPattern.MatchString(slot.GatewayKeyID)) {
			return fmt.Errorf("slot %s gateway_key_id is required for isolated-slot verification", id)
		}
		if config.VerifyIsolatedSlots {
			cleanPath := filepath.Clean(slot.AdminKeyFile)
			if previous, ok := adminKeyFiles[cleanPath]; ok {
				return fmt.Errorf("slots %s and %s duplicate admin_key_file", previous, id)
			}
			digest := sha256.Sum256(slot.adminKey)
			if previous, ok := adminKeys[string(digest[:])]; ok {
				return fmt.Errorf("slots %s and %s duplicate admin key", previous, id)
			}
			adminKeyFiles[cleanPath], adminKeys[string(digest[:])] = id, id
		}
		if !validSlotRoute(slot.Backend, slot.Model) {
			return fmt.Errorf("slot %s must use a %s/<model> Magpie model", id, slot.Backend)
		}
		for _, pattern := range slot.Models {
			if !validSlotModelPattern(slot.Backend, pattern) {
				return fmt.Errorf("slot %s models must be all, %s/*, or a %s/<model>", id, slot.Backend, slot.Backend)
			}
		}
		if !accountPinPattern.MatchString(slot.Account) {
			return fmt.Errorf("slot %s account must be a printable ASCII identifier", id)
		}
		if slot.Account != "" {
			if previous, ok := accounts[strings.ToLower(slot.Account)]; ok {
				return fmt.Errorf("slots %s and %s duplicate account", previous, id)
			}
			accounts[strings.ToLower(slot.Account)] = id
		}
		if previous, ok := urls[normalizedBaseURL(slot.baseURL)]; ok {
			return fmt.Errorf("slots %s and %s duplicate base_url", previous, id)
		}
		if previous, ok := keys[filepath.Clean(slot.APIKeyFile)]; ok {
			return fmt.Errorf("slots %s and %s duplicate api_key_file", previous, id)
		}
		urls[normalizedBaseURL(slot.baseURL)] = id
		keys[filepath.Clean(slot.APIKeyFile)] = id
	}
	return nil
}

func normalizedProxyEndpoint(proxyURL *url.URL) string {
	scheme := strings.ToLower(proxyURL.Scheme)
	host := strings.ToLower(proxyURL.Hostname())
	port := proxyURL.Port()
	if port == "" {
		switch scheme {
		case "http":
			port = "80"
		case "https":
			port = "443"
		default:
			port = "1080"
		}
	}
	return scheme + "://" + net.JoinHostPort(host, port)
}

func normalizedBaseURL(parsed *url.URL) string {
	copy := *parsed
	copy.Scheme = strings.ToLower(copy.Scheme)
	host := strings.ToLower(copy.Hostname())
	port := copy.Port()
	if (copy.Scheme == "http" && port == "80") || (copy.Scheme == "https" && port == "443") {
		port = ""
	}
	if port != "" {
		copy.Host = net.JoinHostPort(host, port)
	} else {
		copy.Host = host
	}
	copy.Path = strings.TrimRight(copy.Path, "/")
	copy.RawQuery, copy.Fragment = "", ""
	return copy.String()
}

func inRange(value, low, high int) bool { return value >= low && value <= high }

func validSlotRoute(backend, model string) bool {
	prefix := backend + "/"
	if (backend != "agy-cli" && backend != "claude") || !strings.HasPrefix(model, prefix) || len(model) <= len(prefix) || len(model) > 140 {
		return false
	}
	for _, segment := range strings.Split(strings.TrimPrefix(model, prefix), "/") {
		if segment == "" || segment == "." || segment == ".." || !modelSegmentPattern.MatchString(segment) {
			return false
		}
	}
	return true
}

func validSlotModelPattern(backend, pattern string) bool {
	if pattern == backend+"/*" {
		return backend == "agy-cli" || backend == "claude"
	}
	return validSlotRoute(backend, pattern)
}

func (slot Slot) allowsModel(model string) bool {
	if strings.Contains(model, "/") {
		if !strings.HasPrefix(model, slot.Backend+"/") {
			return false
		}
		model = strings.TrimPrefix(model, slot.Backend+"/")
	}
	if !validSlotRoute(slot.Backend, slot.Backend+"/"+model) {
		return false
	}
	patterns := slot.Models
	if len(patterns) == 0 {
		if strings.TrimSpace(slot.Model) == "" {
			return true
		}
		patterns = []string{slot.Model}
	}
	for _, pattern := range patterns {
		if pattern == slot.Backend+"/*" || pattern == slot.Backend+"/"+model {
			return true
		}
	}
	return false
}

func modelFromBody(body map[string]json.RawMessage, backend, fallback string) string {
	var requested string
	if raw := body["model"]; len(raw) > 0 {
		_ = json.Unmarshal(raw, &requested)
	}
	requested = strings.TrimSpace(requested)
	if requested == "" {
		return fallback
	}
	if !strings.Contains(requested, "/") {
		return backend + "/" + requested
	}
	return requested
}

func newKernel(config Config, token []byte) (*Kernel, error) {
	transport := &http.Transport{ResponseHeaderTimeout: time.Duration(config.FirstByteTimeoutSecond) * time.Second}
	return &Kernel{
		config:    config,
		startedAt: time.Now(),
		token:     token,
		transport: transport,
		client:    &http.Client{Transport: transport},
		limiters:  make(map[string]*upstreamLimiter),
	}, nil
}

type magpieAdminProviders struct {
	Providers []magpieAdminProvider `json:"providers"`
}

type magpieAdminProvider struct {
	Keys []struct {
		ID string `json:"id"`
		On bool   `json:"on"`
	} `json:"keyList"`
	ID     string `json:"id"`
	Off    bool   `json:"off"`
	Models []struct {
		ID       string `json:"id"`
		Disabled string `json:"disabled"`
	} `json:"models"`
	Account *struct {
		User   string `json:"user"`
		Logins []struct {
			User string `json:"user"`
			On   bool   `json:"on"`
		} `json:"logins"`
	} `json:"account"`
	Proxy              string              `json:"proxy"`
	AccountProxies     map[string]string   `json:"accountProxies"`
	AccountModels      map[string][]string `json:"accountModels"`
	MaxConcurrency     *int                `json:"maxConcurrency"`
	AccountConcurrency map[string]int      `json:"accountConcurrency"`
	MaxRPM             int                 `json:"maxRPM"`
	QueueLimit         int                 `json:"queueLimit"`
	QueueWait          int                 `json:"queueWait"`
}

type magpieAdminKeys struct {
	Keys []struct {
		ID       string   `json:"id"`
		Masked   string   `json:"masked,omitempty"`
		Off      bool     `json:"off"`
		Accounts []string `json:"accounts"`
	} `json:"keys"`
	// AccountNames maps an account's stable id, "<provider>/<id>", to how
	// it is shown, "<provider>/<user>". A key's Accounts list keeps the id.
	AccountNames map[string]string `json:"accountNames"`
}

type isolationMismatchError struct{ detail string }

func (e *isolationMismatchError) Error() string { return e.detail }

func (k *Kernel) verifyIsolatedSlot(ctx context.Context, slotID string) (int, bool, error) {
	slot := k.config.Slots[slotID]
	endpoint := strings.TrimRight(slot.BaseURL, "/") + "/v1/magpie/admin/providers"
	request, err := http.NewRequestWithContext(ctx, http.MethodGet, endpoint, nil)
	if err != nil {
		return 0, false, errors.New("invalid management endpoint")
	}
	request.Header.Set("Authorization", "Bearer "+string(slot.adminKey))
	response, err := k.client.Do(request)
	if err != nil {
		return 0, false, errors.New("management API unavailable or key lacks AdminAny")
	}
	defer response.Body.Close()
	if response.StatusCode != http.StatusOK {
		return 0, false, fmt.Errorf("management API returned HTTP %d", response.StatusCode)
	}
	var payload magpieAdminProviders
	if err := json.NewDecoder(io.LimitReader(response.Body, 2<<20)).Decode(&payload); err != nil {
		return 0, false, errors.New("management API returned invalid provider data")
	}
	accounts := make(map[string]struct{})
	providerFound := false
	var slotProvider magpieAdminProvider
	for _, provider := range payload.Providers {
		if provider.ID != slot.Backend || provider.Account == nil {
			continue
		}
		providerFound = true
		if account := strings.ToLower(strings.TrimSpace(provider.Account.User)); account != "" {
			accounts[account] = struct{}{}
		}
		for _, login := range provider.Account.Logins {
			// Saved but off logins are never taken by routing; only "on" ones
			// are a second usable account on this instance.
			if login.On {
				if account := strings.ToLower(strings.TrimSpace(login.User)); account != "" {
					accounts[account] = struct{}{}
				}
			}
		}
		slotProvider = provider
	}
	if !providerFound || len(accounts) != 1 {
		return len(accounts), false, nil
	}
	expectedAccount := strings.ToLower(strings.TrimSpace(slot.Account))
	if expectedAccount == "" {
		// A managed slot can bind its sole account after the manifest is written.
		for account := range accounts {
			expectedAccount = account
		}
	}
	if _, pinned := accounts[expectedAccount]; !pinned {
		return len(accounts), false, nil
	}
	configuredProxy := slotProvider.AccountProxies[expectedAccount]
	if configuredProxy == "" {
		configuredProxy = slotProvider.Proxy
	}
	if !sameProxyEndpoint(configuredProxy, slot.Proxy) {
		return len(accounts), false, &isolationMismatchError{detail: "Magpie provider proxy does not match the slot proxy"}
	}
	keyEndpoint := strings.TrimRight(slot.BaseURL, "/") + "/v1/magpie/admin/gateway-keys"
	keyRequest, err := http.NewRequestWithContext(ctx, http.MethodGet, keyEndpoint, nil)
	if err != nil {
		return len(accounts), false, errors.New("invalid gateway-key management endpoint")
	}
	keyRequest.Header.Set("Authorization", "Bearer "+string(slot.adminKey))
	keyResponse, err := k.client.Do(keyRequest)
	if err != nil {
		return len(accounts), false, errors.New("gateway-key management API unavailable")
	}
	defer keyResponse.Body.Close()
	if keyResponse.StatusCode != http.StatusOK {
		return len(accounts), false, fmt.Errorf("gateway-key management API returned HTTP %d", keyResponse.StatusCode)
	}
	var keyPayload magpieAdminKeys
	if err := json.NewDecoder(io.LimitReader(keyResponse.Body, 1<<20)).Decode(&keyPayload); err != nil {
		return len(accounts), false, errors.New("gateway-key management API returned invalid data")
	}
	allowedAccount := strings.ToLower(slot.Backend) + "/" + expectedAccount
	for _, key := range keyPayload.Keys {
		if !strings.EqualFold(key.ID, slot.GatewayKeyID) {
			continue
		}
		if key.Off || len(key.Accounts) != 1 {
			return len(accounts), false, nil
		}
		// A key's Accounts list keeps the account's stable id, not its
		// email. The provider has exactly one enabled account here, so one
		// account entry of this provider can only be that account. Where
		// accountNames shows the id as something that still looks like an
		// email, compare that too.
		entry := strings.ToLower(strings.TrimSpace(key.Accounts[0]))
		pid, ref, cut := strings.Cut(entry, "/")
		if !cut || pid != strings.ToLower(slot.Backend) || ref == "" || ref == "\x00" || strings.HasPrefix(ref, "!") || strings.HasPrefix(ref, "@") {
			return len(accounts), false, nil
		}
		// A stable id is opaque; a human-readable email is not. When the
		// list kept an email (some older keys), compare it directly.
		if strings.Contains(ref, "@") && ref != expectedAccount {
			return len(accounts), false, nil
		}
		if shown, ok := keyPayload.AccountNames[entry]; ok {
			shown = strings.ToLower(strings.TrimSpace(shown))
			if strings.Contains(shown, "@") && shown != allowedAccount {
				return len(accounts), false, nil
			}
		}
		// The key list masks its secret; the slot's key file must be that
		// same key, not merely one with the right name in the config.
		if suffix, ok := maskedSecretSuffix(key.Masked); ok {
			secret, err := k.slotAPIKey(slot)
			if err != nil {
				return len(accounts), false, errors.New("slot gateway key file is unavailable")
			}
			if !strings.HasSuffix(string(secret), suffix) {
				return len(accounts), false, &isolationMismatchError{detail: "slot gateway key file does not match the configured key ID"}
			}
		}
		return len(accounts), true, nil
	}
	return len(accounts), false, nil
}

// maskedSecretSuffix is the visible tail of a masked gateway key, "" when
// the mask shows none.
func maskedSecretSuffix(masked string) (string, bool) {
	masked = strings.TrimSpace(masked)
	for _, separator := range []string{"…", "..."} {
		if index := strings.LastIndex(masked, separator); index >= 0 {
			suffix := strings.TrimSpace(masked[index+len(separator):])
			return suffix, suffix != ""
		}
	}
	return "", false
}

// sameProxyEndpoint compares two proxy addresses by scheme/host/port only,
// so user or password differences do not count. "direct" is taken as-is.
func sameProxyEndpoint(a, b string) bool {
	if strings.EqualFold(strings.TrimSpace(a), "direct") || strings.EqualFold(strings.TrimSpace(b), "direct") {
		return strings.EqualFold(strings.TrimSpace(a), strings.TrimSpace(b))
	}
	left, err := url.Parse(a)
	if err != nil || left.Hostname() == "" {
		return false
	}
	right, err := url.Parse(b)
	if err != nil || right.Hostname() == "" {
		return false
	}
	// socks5 and socks5h reach the same proxy; only the DNS side differs
	// (Go treats them alike, curl does not).
	if strings.EqualFold(left.Scheme, "socks5h") {
		left.Scheme = "socks5"
	}
	if strings.EqualFold(right.Scheme, "socks5h") {
		right.Scheme = "socks5"
	}
	return normalizedProxyEndpoint(left) == normalizedProxyEndpoint(right)
}

func (k *Kernel) verifySlotEgress(ctx context.Context, slotID string) (string, error) {
	slot := k.config.Slots[slotID]
	proxyURL, err := url.Parse(slot.Proxy)
	if err != nil {
		return "", errors.New("proxy URL is invalid")
	}
	transport := &http.Transport{
		Proxy:                 http.ProxyURL(proxyURL),
		TLSHandshakeTimeout:   5 * time.Second,
		ResponseHeaderTimeout: 5 * time.Second,
	}
	defer transport.CloseIdleConnections()
	client := &http.Client{Transport: transport, Timeout: 8 * time.Second}
	request, err := http.NewRequestWithContext(ctx, http.MethodGet, k.config.EgressCheckURL, nil)
	if err != nil {
		return "", errors.New("egress check URL is invalid")
	}
	response, err := client.Do(request)
	if err != nil {
		return "", errors.New("egress check failed")
	}
	defer response.Body.Close()
	if response.StatusCode != http.StatusOK {
		return "", fmt.Errorf("egress check returned HTTP %d", response.StatusCode)
	}
	body, err := io.ReadAll(io.LimitReader(response.Body, 128))
	if err != nil {
		return "", errors.New("egress response could not be read")
	}
	address := net.ParseIP(strings.TrimSpace(string(body)))
	if address == nil {
		return "", errors.New("egress endpoint did not return an IP address")
	}
	return address.String(), nil
}

func (k *Kernel) ServeHTTP(w http.ResponseWriter, r *http.Request) {
	authorized, authErr := k.authorized(r)
	if authErr != nil {
		writeError(w, http.StatusServiceUnavailable, "magpie_kernel_unavailable", "internal token file is unavailable")
		return
	}
	if r.URL.Path == "/internal/health" && r.Method == http.MethodGet {
		if !authorized {
			writeError(w, http.StatusUnauthorized, "unauthorized", "invalid internal token")
			return
		}
		slotID := r.URL.Query().Get("slot")
		if slotID == "" {
			slotID = r.Header.Get("x-craggemini-account")
		}
		if slotID != "" {
			if _, exists := k.config.Slots[slotID]; !exists {
				writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "slot is not configured")
				return
			}
			ready, message := k.upstreamReady(r.Context(), slotID)
			status := http.StatusOK
			if !ready {
				status = http.StatusServiceUnavailable
			}
			identity := managedIdentityFromContext(r.Context())
			writeJSON(w, status, map[string]any{
				"ok":                         ready,
				"slot":                       slotID,
				"ready":                      ready,
				"error":                      message,
				"classifier_request_context": true,
				"count_tokens_v1":            true,
				"account_pin":                identity.Pin,
				"account":                    identity.Account,
			})
			return
		}
		body := map[string]any{
			"ok":                         true,
			"ready":                      true,
			"backend":                    "magpie",
			"slots":                      len(k.config.Slots),
			"classifier_request_context": true,
			"count_tokens_v1":            true,
		}
		if r.URL.Query().Get("upstream") != "" {
			ready := true
			states := map[string]map[string]any{}
			for id := range k.config.Slots {
				up, message := k.upstreamReady(r.Context(), id)
				states[id] = map[string]any{"up": up, "error": message}
				ready = ready && up
			}
			body["ready"], body["slots_ready"] = ready, states
		}
		writeJSON(w, http.StatusOK, body)
		return
	}
	if r.URL.Path == "/internal/metrics" && r.Method == http.MethodGet {
		if !authorized {
			writeError(w, http.StatusUnauthorized, "unauthorized", "invalid internal token")
			return
		}
		k.writeMetrics(w)
		return
	}
	if strings.HasPrefix(r.URL.Path, "/internal/v1/login-egress/") && r.Method == http.MethodPost {
		if !authorized {
			writeError(w, http.StatusUnauthorized, "unauthorized", "invalid internal token")
			return
		}
		slotID := strings.TrimPrefix(r.URL.Path, "/internal/v1/login-egress/")
		if !slotIDPattern.MatchString(slotID) {
			writeError(w, http.StatusBadRequest, "slot_required", "a valid slot id is required")
			return
		}
		if _, exists := k.config.Slots[slotID]; !exists {
			writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "slot is not configured")
			return
		}
		var body struct {
			Verified *bool `json:"verified"`
		}
		if err := json.NewDecoder(http.MaxBytesReader(w, r.Body, 1024)).Decode(&body); err != nil || body.Verified == nil {
			writeError(w, http.StatusBadRequest, "invalid_login_egress_report", "report must contain a verified boolean")
			return
		}
		if !*body.Verified {
			k.metricsForSlot(slotID).loginEgressMismatch.Add(1)
		}
		w.WriteHeader(http.StatusNoContent)
		return
	}
	if r.Method != http.MethodPost || !authorized {
		status := http.StatusUnauthorized
		code := "unauthorized"
		if r.Method != http.MethodPost {
			status, code = http.StatusMethodNotAllowed, "method_not_allowed"
		}
		writeError(w, status, code, "request rejected")
		return
	}
	slotID := r.Header.Get("x-craggemini-account")
	pathSlotID := accountSlotFromPath(r.URL.Path)
	if slotID == "" {
		slotID = pathSlotID
	}
	if pathSlotID != "" && pathSlotID != slotID {
		writeError(w, http.StatusBadRequest, "slot_mismatch", "account header and route slot do not match")
		return
	}
	if !slotIDPattern.MatchString(slotID) {
		writeError(w, http.StatusBadRequest, "slot_required", "a valid x-craggemini-account slot id is required")
		return
	}
	slot, ok := k.config.Slots[slotID]
	if !ok {
		writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "slot is not configured")
		return
	}
	countTokens := r.URL.Path == "/internal/v1/messages/count_tokens" || strings.HasSuffix(r.URL.Path, "/messages/count_tokens")
	if r.URL.Path != "/internal/v1/messages" && !countTokens && pathSlotID != slotID {
		writeError(w, http.StatusNotFound, "not_found", "route not found")
		return
	}
	if countTokens && pathSlotID == "" && r.URL.Path != "/internal/v1/messages/count_tokens" {
		writeError(w, http.StatusNotFound, "not_found", "route not found")
		return
	}
	if k.config.StrictIsolation {
		_, exists := k.isolationFor(slotID)
		if exists && k.isolationRejected(slotID) {
			k.metricsForSlot(slotID).isolationRejected.Add(1)
			writeError(w, http.StatusServiceUnavailable, "magpie_slot_isolation_failed", "slot isolation verification failed twice; this slot is disabled")
			return
		}
	}
	configInvalid := func(message string) {
		k.metricsForSlot(slotID).configInvalid.Add(1)
		writeError(w, http.StatusInternalServerError, "magpie_slot_config_invalid", message)
	}
	if backend := r.Header.Get("x-magpie-backend"); backend != "" && backend != slot.Backend {
		configInvalid("configured slot backend does not match the vm2api slot preference")
		return
	}
	if model := r.Header.Get("x-magpie-model"); len(slot.Models) == 0 && model != "" && model != slot.Model {
		configInvalid("configured slot model does not match the vm2api slot preference")
		return
	}
	// The account lives in the kernel config now. A stale panel account must
	// fail loudly instead of being silently ignored.
	expectedAccount := slot.Account
	if identity, ok := r.Context().Value(managedPinKey{}).(managedIdentity); ok {
		expectedAccount = identity.Pin
	}
	if account := r.Header.Get("x-magpie-account"); account != "" && expectedAccount != "" && !strings.EqualFold(account, expectedAccount) {
		if k.managed != nil {
			k.managed.invalidate()
			writeError(w, http.StatusServiceUnavailable, "magpie_slot_not_configured", "managed Magpie account preference does not match its verified pin")
			return
		}
		configInvalid("configured slot account does not match the vm2api slot preference")
		return
	}
	// The key ID is informational on the vm2api side; only cross-check it
	// when the caller sends one. An empty header means "no preference".
	if keyID := r.Header.Get("x-magpie-key-id"); keyID != "" && slot.GatewayKeyID != "" && !strings.EqualFold(keyID, slot.GatewayKeyID) {
		configInvalid("configured gateway key ID does not match the vm2api slot preference")
		return
	}
	k.proxyTurn(w, r, slotID, slot, countTokens)
}

func accountSlotFromPath(path string) string {
	const prefix = "/internal/v1/accounts/"
	suffix := "/messages"
	if strings.HasSuffix(path, "/messages/count_tokens") {
		suffix = "/messages/count_tokens"
	}
	if !strings.HasPrefix(path, prefix) || !strings.HasSuffix(path, suffix) {
		return ""
	}
	return strings.TrimSuffix(strings.TrimPrefix(path, prefix), suffix)
}

func (k *Kernel) authorized(r *http.Request) (bool, error) {
	supplied := r.Header.Get("x-kin-internal-token")
	// The host re-reads the token file on every turn. Accept the file's
	// current value so rotation needs no restart, and the value loaded at
	// start as well so a read racing an atomic replacement still matches.
	tokens := [][]byte{k.token}
	if k.config.InternalTokenFile != "" {
		current, err := readSecret(k.config.InternalTokenFile)
		if err != nil {
			return false, err
		}
		tokens = append(tokens, current)
	}
	for _, token := range tokens {
		if len(supplied) == len(token) && subtle.ConstantTimeCompare([]byte(supplied), token) == 1 {
			return true, nil
		}
	}
	return false, nil
}

// slotAPIKey reads the slot's key file on every turn, so a rotated key needs
// no restart. The value loaded at start is the fallback for fixtures.
func (k *Kernel) slotAPIKey(slot Slot) ([]byte, error) {
	if strings.TrimSpace(slot.APIKeyFile) == "" {
		return slot.apiKey, nil
	}
	key, err := readSecret(slot.APIKeyFile)
	if err != nil {
		return nil, err
	}
	if len(key) == 0 {
		return nil, errors.New("Magpie slot key is empty")
	}
	return key, nil
}

func (k *Kernel) proxyTurn(w http.ResponseWriter, r *http.Request, slotID string, slot Slot, countTokens bool) {
	sm := k.metricsForSlot(slotID)
	sm.requests.Add(1)
	sm.inflight.Add(1)
	defer sm.inflight.Add(-1)
	k.metrics.requests.Add(1)
	k.metrics.inflight.Add(1)
	defer k.metrics.inflight.Add(-1)
	r.Body = http.MaxBytesReader(w, r.Body, maxRequestBytes)
	var envelope Envelope
	decoder := json.NewDecoder(r.Body)
	if err := decoder.Decode(&envelope); err != nil || len(envelope.Body) == 0 || !json.Valid(envelope.Body) {
		writeError(w, http.StatusBadRequest, "invalid_envelope", "request envelope is invalid")
		return
	}
	var body map[string]json.RawMessage
	if err := json.Unmarshal(envelope.Body, &body); err != nil {
		writeError(w, http.StatusBadRequest, "invalid_envelope", "request body must be an object")
		return
	}
	// The account type picked at import decides which Magpie ingress serves
	// the turn: a Claude Code account speaks Anthropic Messages
	// (/v1/messages), a Gemini account speaks the Gemini API
	// (/v1beta/models/...). The body the caller sent is forwarded unchanged
	// apart from the routed model.
	protocol := requestProtocol(body)
	model := slot.Model
	if len(slot.Models) > 0 {
		model = strings.TrimSpace(headerFromEnvelope(envelope.Headers, "x-magpie-model"))
		if model == "" {
			model = strings.TrimSpace(r.Header.Get("x-magpie-model"))
		}
		if model == "" {
			model = modelFromBody(body, slot.Backend, slot.Model)
		} else if !strings.Contains(model, "/") {
			model = slot.Backend + "/" + model
		}
		if !slot.allowsModel(model) {
			k.metricsForSlot(slotID).rejectModel(model)
			writeError(w, http.StatusForbidden, "magpie_model_not_allowed", "the requested model is outside this slot's backend model scope")
			return
		}
	}
	if protocol == "anthropic" {
		if slot.Backend != "claude" {
			k.metricsForSlot(slotID).configInvalid.Add(1)
			writeError(w, http.StatusBadRequest, "magpie_protocol_mismatch", "an Anthropic Messages turn needs a Claude Code account slot")
			return
		}
		streamJSON, _ := json.Marshal(envelope.Stream && !countTokens)
		body["stream"] = streamJSON
	}
	upstreamModel := model
	modelJSON, _ := json.Marshal(upstreamModel)
	body["model"] = modelJSON
	encoded, err := json.Marshal(body)
	if err != nil {
		writeError(w, http.StatusBadRequest, "invalid_envelope", "request could not be encoded")
		return
	}
	upstreamURL := *slot.baseURL
	if protocol == "anthropic" {
		path := "/v1/messages"
		if countTokens {
			path += "/count_tokens"
		}
		upstreamURL.Path = strings.TrimRight(upstreamURL.Path, "/") + path
		upstreamURL.RawQuery = r.URL.RawQuery
	} else {
		operation := "generateContent"
		if envelope.Stream {
			operation = "streamGenerateContent"
		}
		upstreamURL.Path = strings.TrimRight(upstreamURL.Path, "/") + "/v1beta/models/" + upstreamModel + ":" + operation
		query := upstreamURL.Query()
		if envelope.Stream {
			query.Set("alt", "sse")
		}
		upstreamURL.RawQuery = query.Encode()
	}
	ctx, cancel := context.WithCancel(r.Context())
	defer cancel()
	limiterKey := "slot:" + slotID
	settings := k.slotLimiterSettings(slot)
	magpieKey, err := k.slotAPIKey(slot)
	if err != nil {
		k.metrics.turnsFailed.Add(1)
		sm.failed.Add(1)
		writeError(w, http.StatusServiceUnavailable, "magpie_slot_key_unavailable", "isolated Magpie slot key is unavailable")
		return
	}
	limiter, err := k.acquireUpstreamLimiter(ctx, limiterKey, settings)
	if err != nil {
		k.writeLimiterError(w, r, slotID, err)
		return
	}
	defer k.releaseLimiter(limiter)
	started := time.Now()
	requestID := envelope.RequestID
	if len(requestID) > 128 {
		requestID = requestID[:128]
	}
	upstream, err := http.NewRequestWithContext(ctx, http.MethodPost, upstreamURL.String(), bytes.NewReader(encoded))
	if err != nil {
		writeError(w, http.StatusInternalServerError, "magpie_slot_config_invalid", "slot URL could not construct a Magpie request")
		return
	}
	upstream.Header.Set("Content-Type", "application/json")
	upstream.Header.Set("Accept", "text/event-stream, application/json")
	// Each slot owns exactly one account, one Magpie origin and one gateway key.
	if protocol == "anthropic" {
		upstream.Header.Set("Authorization", "Bearer "+string(magpieKey))
		// The caller's Anthropic headers decide beta features; the adapter's
		// own auth and session headers stay authoritative.
		for name, value := range envelope.Headers {
			key := strings.ToLower(name)
			switch {
			case key == "anthropic-beta", key == "anthropic-version", key == "user-agent", key == "x-app",
				strings.HasPrefix(key, "x-stainless-"), strings.HasPrefix(key, "x-claude-code-"):
				if value != "" && !strings.ContainsAny(value, "\r\n") {
					upstream.Header.Set(key, value)
				}
			}
		}
	} else {
		upstream.Header.Set("X-Goog-Api-Key", string(magpieKey))
	}
	account := slot.Account
	if identity, ok := r.Context().Value(managedPinKey{}).(managedIdentity); ok {
		account = identity.Pin
	}
	upstream.Header.Set("X-Magpie-Account", account)
	session := sessionFromBody(body)
	if protocol == "anthropic" {
		session = sessionFromHeaders(envelope.Headers)
	}
	if session != "" {
		upstream.Header.Set("X-Magpie-Session", session)
	}
	if requestID != "" {
		upstream.Header.Set("X-Magpie-Request-ID", requestID)
		upstream.Header.Set("X-Request-Id", requestID)
	}
	response, err := k.client.Do(upstream)
	if err != nil {
		k.metrics.turnsFailed.Add(1)
		sm.failed.Add(1)
		k.logTurn(requestID, slotID, slot, 0, "magpie_slot_unavailable", time.Since(started))
		writeError(w, http.StatusServiceUnavailable, "magpie_slot_unavailable", "isolated Magpie slot is unavailable")
		return
	}
	defer response.Body.Close()
	k.metrics.status(response.StatusCode)
	sm.status(response.StatusCode)
	if k.managed != nil && (response.StatusCode == http.StatusUnauthorized || response.StatusCode == http.StatusNotFound) {
		k.managed.invalidate()
	}
	if k.managed != nil && response.StatusCode == http.StatusNotFound {
		k.finishTurn(requestID, slotID, slot, response.StatusCode, "magpie_slot_not_configured", started)
		writeError(w, http.StatusNotFound, "magpie_slot_not_configured", "managed Magpie account or model is unavailable")
		return
	}
	switch {
	case response.StatusCode == http.StatusOK:
		k.clearRest(limiterKey)
	case response.StatusCode == http.StatusTooManyRequests || response.StatusCode == http.StatusServiceUnavailable:
		rest := retryAfterHeader(response)
		if rest == 0 {
			rest = 5 * time.Second
		}
		if rest > 0 {
			k.noteRest(limiterKey, rest)
			k.metrics.rests.Add(1)
		}
	}
	for _, name := range []string{"Content-Type", "Cache-Control", "X-Request-Id", "Retry-After"} {
		if value := response.Header.Get(name); value != "" {
			w.Header().Set(name, value)
		}
	}
	for name, values := range response.Header {
		if !strings.HasPrefix(strings.ToLower(name), "anthropic-ratelimit-") {
			continue
		}
		for _, value := range values {
			w.Header().Add(name, value)
		}
	}
	if requestID != "" && w.Header().Get("X-Request-Id") == "" {
		w.Header().Set("X-Request-Id", requestID)
	}
	if provider := response.Header.Get("X-Magpie-Provider"); provider != "" {
		w.Header().Set("X-Magpie-Provider", provider)
	}
	if servedModel := response.Header.Get("X-Magpie-Model"); servedModel != "" {
		w.Header().Set("X-Magpie-Model", servedModel)
	}
	contentType := strings.ToLower(response.Header.Get("Content-Type"))
	isEventStream := strings.Contains(contentType, "text/event-stream")
	if !envelope.Stream || response.StatusCode != http.StatusOK || !isEventStream {
		payload, readErr := io.ReadAll(io.LimitReader(response.Body, maxRequestBytes+1))
		if readErr != nil || len(payload) > maxRequestBytes {
			k.metrics.turnsFailed.Add(1)
			sm.failed.Add(1)
			k.logTurn(requestID, slotID, slot, http.StatusBadGateway, "magpie_response_invalid", time.Since(started))
			writeError(w, http.StatusBadGateway, "magpie_slot_unavailable", "isolated Magpie slot returned an incomplete or oversized response")
			return
		}
		k.finishTurn(requestID, slotID, slot, response.StatusCode, responseErrorCode(payload), started)
		w.WriteHeader(response.StatusCode)
		_, _ = w.Write(payload)
		return
	}
	w.WriteHeader(response.StatusCode)
	flusher, canFlush := w.(http.Flusher)
	buf := make([]byte, 32*1024)
	pending := make([]byte, 0, 64*1024)
	sawFinish := false
	sawError := false
	idle := time.Duration(k.config.StreamIdleTimeoutSecond) * time.Second
	idleTimer := time.AfterFunc(idle, cancel)
	defer idleTimer.Stop()
	firstByteTimer := time.AfterFunc(time.Duration(k.config.FirstByteTimeoutSecond)*time.Second, cancel)
	firstByte := true
	for {
		n, readErr := response.Body.Read(buf)
		if n > 0 {
			idleTimer.Reset(idle)
			if firstByte {
				firstByte = false
				firstByteTimer.Stop()
			}
			pending = append(pending, buf[:n]...)
			for {
				frame, rest, ok := takeSSEFrame(pending)
				if !ok {
					break
				}
				pending = rest
				if protocol == "anthropic" {
					sawFinish = sawFinish || sseFrameAnthropicFinished(frame)
				} else {
					sawFinish = sawFinish || sseFrameHasFinish(frame)
				}
				sawError = sawError || sseFrameIsError(frame)
			}
			if _, writeErr := w.Write(buf[:n]); writeErr != nil {
				return
			}
			if canFlush {
				flusher.Flush()
			}
		}
		if readErr != nil {
			if !errors.Is(readErr, io.EOF) {
				k.metrics.turnsFailed.Add(1)
				sm.failed.Add(1)
				if ctx.Err() != nil && r.Context().Err() == nil && !sawError {
					k.metrics.streamTimeouts.Add(1)
					_, _ = w.Write(streamErrorFrame(protocol, http.StatusGatewayTimeout, "gemini_inference_timeout", "Magpie stream exceeded first-byte or idle timeout"))
					if canFlush {
						flusher.Flush()
					}
				}
				k.metrics.readErrors.Add(1)
				k.logTurn(requestID, slotID, slot, http.StatusBadGateway, "magpie_stream_read_error", time.Since(started))
				return
			}
			if !sawFinish && !sawError {
				k.metrics.turnsFailed.Add(1)
				sm.failed.Add(1)
				code, message := "gemini_inference_invalid_output", "Magpie stream ended before finishReason"
				if protocol == "anthropic" {
					code, message = "magpie_stream_incomplete", "Magpie stream ended before message_stop"
				}
				_, _ = w.Write(streamErrorFrame(protocol, http.StatusBadGateway, code, message))
				if canFlush {
					flusher.Flush()
				}
				k.logTurn(requestID, slotID, slot, http.StatusBadGateway, code, time.Since(started))
			} else {
				if sawError {
					k.metrics.turnsFailed.Add(1)
					sm.failed.Add(1)
				} else {
					k.metrics.turnsOK.Add(1)
					sm.ok.Add(1)
				}
				k.logTurn(requestID, slotID, slot, response.StatusCode, "", time.Since(started))
			}
			return
		}
	}
}

func (k *Kernel) writeLimiterError(w http.ResponseWriter, r *http.Request, slotID string, err error) {
	sm := k.metricsForSlot(slotID)
	var rejection *limiterRejection
	switch {
	case errors.Is(err, errQueueFull):
		k.metrics.queueFull.Add(1)
		sm.queueFull.Add(1)
		w.Header().Set("Retry-After", "1")
		writeError(w, http.StatusTooManyRequests, "magpie_queue_full", "Magpie upstream account is at its configured concurrency/RPM limit")
	case errors.As(err, &rejection):
		k.metrics.restRejections.Add(1)
		sm.restRejected.Add(1)
		seconds := int(math.Ceil(rejection.retryAfter.Seconds()))
		if seconds < 1 {
			seconds = 1
		}
		w.Header().Set("Retry-After", strconv.Itoa(seconds))
		writeError(w, http.StatusTooManyRequests, "magpie_account_resting", "Magpie upstream account is resting after a rate limit")
	case r.Context().Err() != nil && !errors.Is(err, context.DeadlineExceeded):
		writeError(w, http.StatusServiceUnavailable, "magpie_queue_timeout", "client went away while waiting for the Magpie account")
	default:
		sm.queueTimeout.Add(1)
		w.Header().Set("Retry-After", "1")
		writeError(w, http.StatusGatewayTimeout, "magpie_queue_timeout", "request waited too long for the Magpie account concurrency/RPM limit")
	}
}

func (k *Kernel) finishTurn(requestID, slotID string, slot Slot, status int, code string, started time.Time) {
	sm := k.metricsForSlot(slotID)
	k.logTurn(requestID, slotID, slot, status, code, time.Since(started))
	if code == "" && status < 400 {
		k.metrics.turnsOK.Add(1)
		sm.ok.Add(1)
	} else {
		k.metrics.turnsFailed.Add(1)
		sm.failed.Add(1)
	}
}

func (k *Kernel) logTurn(requestID, slotID string, slot Slot, status int, code string, elapsed time.Duration) {
	accountHash := ""
	if slot.Account != "" {
		hash := sha256.Sum256([]byte(strings.ToLower(slot.Account)))
		accountHash = fmt.Sprintf("%x", hash[:8])
	}
	log.Printf("magpie_turn request_id=%q slot=%q backend=%q model=%q account_hash=%q status=%d error=%q duration_ms=%d", requestID, slotID, slot.Backend, slot.Model, accountHash, status, code, elapsed.Milliseconds())
}

func responseErrorCode(payload []byte) string {
	var value struct {
		Error struct {
			Code string `json:"code"`
		} `json:"error"`
	}
	if json.Unmarshal(payload, &value) == nil {
		return value.Error.Code
	}
	return ""
}

var errQueueFull = errors.New("Magpie upstream queue is full")

func (k *Kernel) slotLimiterSettings(slot Slot) limiterSettings {
	settings := limiterSettings{
		maxConcurrency: k.config.DefaultMaxConcurrency,
		maxRPM:         k.config.DefaultMaxRPM,
		queueLimit:     k.config.DefaultQueueLimit,
		queueWait:      time.Duration(k.config.QueueWaitSecond) * time.Second,
		minInterval:    time.Duration(k.config.DefaultMinIntervalMS) * time.Millisecond,
	}
	if slot.MaxConcurrency != nil {
		settings.maxConcurrency = *slot.MaxConcurrency
	}
	if slot.MaxRPM != nil {
		settings.maxRPM = *slot.MaxRPM
	}
	if slot.QueueLimit != nil {
		settings.queueLimit = *slot.QueueLimit
	}
	if slot.QueueLimit != nil {
		settings.queueLimit = *slot.QueueLimit
	}
	if slot.QueueWaitSecond != nil {
		settings.queueWait = time.Duration(*slot.QueueWaitSecond) * time.Second
	}
	if slot.MinIntervalMS != nil {
		settings.minInterval = time.Duration(*slot.MinIntervalMS) * time.Millisecond
	}
	return settings
}

func (k *Kernel) getLimiter(key string, settings limiterSettings) *upstreamLimiter {
	k.limiterMu.Lock()
	defer k.limiterMu.Unlock()
	limiter := k.limiters[key]
	if limiter == nil {
		limiter = &upstreamLimiter{limit: settings.maxConcurrency, version: k.limiterVersion, changed: make(chan struct{})}
		k.limiters[key] = limiter
	} else {
		limiter.mu.Lock()
		if k.limiterVersion >= limiter.version {
			if limiter.limit != settings.maxConcurrency {
				limiter.limit = settings.maxConcurrency
				close(limiter.changed)
				limiter.changed = make(chan struct{})
			}
			limiter.version = k.limiterVersion
		}
		limiter.mu.Unlock()
	}
	return limiter
}

func (k *Kernel) limiterFor(key string) *upstreamLimiter {
	k.limiterMu.Lock()
	defer k.limiterMu.Unlock()
	return k.limiters[key]
}

func (k *Kernel) acquireUpstream(ctx context.Context, key string, settings limiterSettings) error {
	_, err := k.acquireUpstreamLimiter(ctx, key, settings)
	return err
}

func (k *Kernel) acquireUpstreamLimiter(ctx context.Context, key string, settings limiterSettings) (*upstreamLimiter, error) {
	limiter := k.getLimiter(key, settings)
	waitStarted := time.Now()
	if err := limiter.acquire(ctx, settings.queueLimit, settings.queueWait); err != nil {
		k.observeConcurrencyWait(key, time.Since(waitStarted))
		return nil, err
	}
	k.observeConcurrencyWait(key, time.Since(waitStarted))
	if err := limiter.waitRest(ctx, settings.queueWait); err != nil {
		k.releaseLimiter(limiter)
		return nil, err
	}
	if settings.maxRPM > 0 {
		deadline := time.Now().Add(settings.queueWait)
		for {
			limiter.mu.Lock()
			now := time.Now()
			cutoff := now.Add(-time.Minute)
			firstValid := 0
			for firstValid < len(limiter.requests) && !limiter.requests[firstValid].After(cutoff) {
				firstValid++
			}
			limiter.requests = append(limiter.requests[:0], limiter.requests[firstValid:]...)
			if len(limiter.requests) < settings.maxRPM {
				limiter.requests = append(limiter.requests, now)
				limiter.mu.Unlock()
				break
			}
			wait := time.Until(limiter.requests[0].Add(time.Minute))
			limiter.mu.Unlock()
			if wait <= 0 {
				wait = time.Millisecond
			}
			if time.Now().Add(wait).After(deadline) {
				k.releaseLimiter(limiter)
				return nil, context.DeadlineExceeded
			}
			timer := time.NewTimer(wait)
			select {
			case <-ctx.Done():
				timer.Stop()
				k.releaseLimiter(limiter)
				return nil, ctx.Err()
			case <-timer.C:
			}
		}
	}
	if settings.minInterval > 0 {
		limiter.mu.Lock()
		now := time.Now()
		next := limiter.next
		if next.Before(now) {
			next = now
		}
		limiter.next = next.Add(settings.minInterval)
		limiter.mu.Unlock()
		if wait := time.Until(next); wait > 0 {
			timer := time.NewTimer(wait)
			select {
			case <-ctx.Done():
				timer.Stop()
				k.releaseLimiter(limiter)
				return nil, ctx.Err()
			case <-timer.C:
			}
		}
	}
	return limiter, nil
}

func (k *Kernel) observeConcurrencyWait(key string, elapsed time.Duration) {
	slotID, ok := strings.CutPrefix(key, "slot:")
	if !ok || slotID == "" {
		return
	}
	metrics := k.metricsForSlot(slotID)
	nanos := uint64(max(time.Duration(0), elapsed).Nanoseconds())
	if elapsed > 0 {
		k.metrics.queueWaits.Add(1)
	}
	metrics.queueWaitCount.Add(1)
	metrics.queueWaitSumNanos.Add(nanos)
	for index, bound := range [...]time.Duration{10 * time.Millisecond, 50 * time.Millisecond, 100 * time.Millisecond, 500 * time.Millisecond, time.Second, 5 * time.Second} {
		if elapsed <= bound {
			metrics.queueWaitBuckets[index].Add(1)
		}
	}
}

// waitRest waits for a resting upstream account, bounded by the queue wait.
// A rest longer than the budget is reported at once so the caller can retry.
func (l *upstreamLimiter) waitRest(ctx context.Context, budget time.Duration) error {
	l.mu.Lock()
	until := l.restUntil
	l.mu.Unlock()
	remaining := time.Until(until)
	if remaining <= 0 {
		return nil
	}
	if remaining > budget {
		return &limiterRejection{retryAfter: remaining}
	}
	timer := time.NewTimer(remaining)
	defer timer.Stop()
	select {
	case <-ctx.Done():
		return ctx.Err()
	case <-timer.C:
	}
	l.mu.Lock()
	until = l.restUntil
	l.mu.Unlock()
	if remaining = time.Until(until); remaining > 0 {
		return &limiterRejection{retryAfter: remaining}
	}
	return nil
}

func (k *Kernel) noteRest(key string, rest time.Duration) {
	if rest > maxRestSecond*time.Second {
		rest = maxRestSecond * time.Second
	}
	limiter := k.limiterFor(key)
	if limiter == nil {
		return
	}
	limiter.mu.Lock()
	if until := time.Now().Add(rest); until.After(limiter.restUntil) {
		limiter.restUntil = until
	}
	limiter.mu.Unlock()
}

func (k *Kernel) clearRest(key string) {
	limiter := k.limiterFor(key)
	if limiter == nil {
		return
	}
	limiter.mu.Lock()
	limiter.restUntil = time.Time{}
	limiter.mu.Unlock()
}

func retryAfterHeader(response *http.Response) time.Duration {
	raw := strings.TrimSpace(response.Header.Get("Retry-After"))
	if raw == "" {
		return 0
	}
	seconds, err := strconv.Atoi(raw)
	if err != nil || seconds <= 0 {
		return 0
	}
	if seconds > maxRestSecond {
		seconds = maxRestSecond
	}
	return time.Duration(seconds) * time.Second
}

func (l *upstreamLimiter) acquire(ctx context.Context, queueLimit int, queueWait time.Duration) error {
	l.mu.Lock()
	if l.active < l.limit {
		l.active++
		l.mu.Unlock()
		return nil
	}
	if l.waiters >= queueLimit {
		l.mu.Unlock()
		return errQueueFull
	}
	l.waiters++
	changed := l.changed
	l.mu.Unlock()
	timer := time.NewTimer(queueWait)
	defer timer.Stop()
	for {
		select {
		case <-ctx.Done():
			l.mu.Lock()
			l.waiters--
			l.mu.Unlock()
			return ctx.Err()
		case <-timer.C:
			l.mu.Lock()
			l.waiters--
			l.mu.Unlock()
			return context.DeadlineExceeded
		case <-changed:
			l.mu.Lock()
			if l.active < l.limit {
				l.active++
				l.waiters--
				l.mu.Unlock()
				return nil
			}
			changed = l.changed
			l.mu.Unlock()
		}
	}
}

func (k *Kernel) releaseUpstream(key string) {
	k.releaseLimiter(k.limiterFor(key))
}

func (k *Kernel) releaseLimiter(limiter *upstreamLimiter) {
	if limiter == nil {
		return
	}
	limiter.mu.Lock()
	limiter.active--
	if limiter.active < 0 {
		limiter.active = 0
	}
	close(limiter.changed)
	limiter.changed = make(chan struct{})
	waiters := limiter.waiters
	limiter.mu.Unlock()
	if waiters > 0 {
		if jitter := rand.N(80 * time.Millisecond); jitter > 0 {
			time.Sleep(jitter)
		}
	}
}

// requestProtocol names the wire protocol of the forwarded body. A Claude
// Code account (imported as Claude Code OAuth) carries Anthropic Messages
// (`messages`); a Gemini account carries Gemini `contents`.
func requestProtocol(body map[string]json.RawMessage) string {
	if messages, ok := body["messages"]; ok && len(messages) > 0 && !bytes.Equal(bytes.TrimSpace(messages), []byte("null")) {
		return "anthropic"
	}
	return "gemini"
}

func headerFromEnvelope(headers map[string]string, name string) string {
	for key, value := range headers {
		if !strings.EqualFold(key, name) {
			continue
		}
		value = strings.TrimSpace(value)
		if value == "" || strings.ContainsAny(value, "\r\n") {
			return ""
		}
		if len(value) > 256 {
			value = value[:256]
		}
		return value
	}
	return ""
}

func sessionFromHeaders(headers map[string]string) string {
	for _, name := range []string{"session-id", "x-claude-code-session-id", "x-conversation-id"} {
		var value string
		for key, candidate := range headers {
			if strings.EqualFold(key, name) {
				value = strings.TrimSpace(candidate)
				break
			}
		}
		if value == "" {
			continue
		}
		if len(value) > 128 {
			value = value[:128]
		}
		return value
	}
	return ""
}

func sessionFromBody(body map[string]json.RawMessage) string {
	for _, key := range []string{"conversation_id", "conversationId"} {
		var id string
		if json.Unmarshal(body[key], &id) == nil && strings.TrimSpace(id) != "" {
			if len(id) > 128 {
				return id[:128]
			}
			return id
		}
	}
	// No conversation id: leave the header off so Magpie derives the
	// conversation from how it opens. A per-turn request id would make every
	// turn its own conversation and defeat affinity.
	return ""
}

func takeSSEFrame(pending []byte) ([]byte, []byte, bool) {
	lf := bytes.Index(pending, []byte("\n\n"))
	crlf := bytes.Index(pending, []byte("\r\n\r\n"))
	if crlf >= 0 && (lf < 0 || crlf < lf) {
		return pending[:crlf+4], pending[crlf+4:], true
	}
	if lf >= 0 {
		return pending[:lf+2], pending[lf+2:], true
	}
	return nil, pending, false
}

func sseFrameHasFinish(frame []byte) bool {
	var payload []byte
	for _, line := range bytes.Split(frame, []byte("\n")) {
		line = bytes.TrimSuffix(line, []byte("\r"))
		if bytes.HasPrefix(line, []byte("data:")) {
			value := bytes.TrimSpace(bytes.TrimPrefix(line, []byte("data:")))
			if bytes.Equal(value, []byte("[DONE]")) {
				return true
			}
			payload = append(payload, value...)
		}
	}
	var decoded map[string]json.RawMessage
	if json.Unmarshal(payload, &decoded) != nil {
		return false
	}
	var response map[string]json.RawMessage
	if raw := decoded["response"]; len(raw) > 0 {
		_ = json.Unmarshal(raw, &response)
	} else {
		response = decoded
	}
	var candidates []struct {
		FinishReason string `json:"finishReason"`
	}
	if json.Unmarshal(response["candidates"], &candidates) != nil {
		return false
	}
	for _, candidate := range candidates {
		if candidate.FinishReason != "" && candidate.FinishReason != "FINISH_REASON_UNSPECIFIED" {
			return true
		}
	}
	return false
}

// sseFrameAnthropicFinished reports the terminal event of an Anthropic
// Messages stream. `message_delta` carries the stop reason but the stream
// still owes a `message_stop`; only that ends it.
func sseFrameAnthropicFinished(frame []byte) bool {
	for _, line := range bytes.Split(frame, []byte("\n")) {
		line = bytes.TrimSuffix(line, []byte("\r"))
		if !bytes.HasPrefix(line, []byte("data:")) {
			continue
		}
		value := bytes.TrimSpace(bytes.TrimPrefix(line, []byte("data:")))
		var payload struct {
			Type string `json:"type"`
		}
		if json.Unmarshal(value, &payload) == nil && payload.Type == "message_stop" {
			return true
		}
	}
	return false
}

// streamErrorFrame writes the protocol's own error event, so a Claude client
// receives an Anthropic error and a Gemini client a Gemini one.
func streamErrorFrame(protocol string, status int, code, message string) []byte {
	var payload any
	if protocol == "anthropic" {
		payload = map[string]any{
			"type":  "error",
			"error": map[string]any{"type": "api_error", "code": code, "message": message},
		}
	} else {
		payload = map[string]any{
			"status": status,
			"error":  map[string]any{"code": code, "message": message},
		}
	}
	encoded, err := json.Marshal(payload)
	if err != nil {
		return []byte("event: error\ndata: {\"error\":{\"code\":\"magpie_stream_error\"}}\n\n")
	}
	return append([]byte("event: error\ndata: "), append(encoded, []byte("\n\n")...)...)
}

func sseFrameIsError(frame []byte) bool {
	if bytes.Contains(frame, []byte("event: error")) {
		return true
	}
	for _, line := range bytes.Split(frame, []byte("\n")) {
		line = bytes.TrimSpace(bytes.TrimSuffix(line, []byte("\r")))
		if !bytes.HasPrefix(line, []byte("data:")) {
			continue
		}
		value := bytes.TrimSpace(bytes.TrimPrefix(line, []byte("data:")))
		var payload struct {
			Error json.RawMessage `json:"error"`
		}
		if json.Unmarshal(value, &payload) == nil && len(payload.Error) > 0 && !bytes.Equal(payload.Error, []byte("null")) {
			return true
		}
	}
	return false
}

// upstreamReady probes one isolated Magpie and caches the result by slot.
func (k *Kernel) upstreamReady(ctx context.Context, slotID string) (bool, string) {
	slot, ok := k.config.Slots[slotID]
	if !ok {
		return false, "slot is not configured"
	}
	k.healthMu.Lock()
	if cached, exists := k.healthCache[slotID]; exists && time.Since(cached.checked) < 10*time.Second {
		ready, message := cached.err == "", cached.err
		k.healthMu.Unlock()
		return ready, message
	}
	k.healthMu.Unlock()
	probeURL := *slot.baseURL
	probeURL.Path = strings.TrimRight(probeURL.Path, "/") + "/v1/models"
	probeCtx, cancel := context.WithTimeout(ctx, 2*time.Second)
	defer cancel()
	req, err := http.NewRequestWithContext(probeCtx, http.MethodGet, probeURL.String(), nil)
	if err != nil {
		k.setHealth(slotID, err.Error())
		return false, err.Error()
	}
	key, err := k.slotAPIKey(slot)
	if err != nil {
		k.setHealth(slotID, "slot key is unavailable")
		return false, "slot key is unavailable"
	}
	req.Header.Set("X-Goog-Api-Key", string(key))
	account := slot.Account
	if identity, ok := ctx.Value(managedPinKey{}).(managedIdentity); ok {
		account = identity.Pin
	}
	req.Header.Set("X-Magpie-Account", account)
	response, err := k.client.Do(req)
	if err != nil {
		k.setHealth(slotID, err.Error())
		return false, err.Error()
	}
	_, _ = io.Copy(io.Discard, io.LimitReader(response.Body, 64*1024))
	response.Body.Close()
	if response.StatusCode != http.StatusOK {
		message := fmt.Sprintf("Magpie models returned %d", response.StatusCode)
		k.setHealth(slotID, message)
		return false, message
	}
	k.setHealth(slotID, "")
	return true, ""
}

func (k *Kernel) setHealth(slotID, message string) {
	k.healthMu.Lock()
	if k.healthCache == nil {
		k.healthCache = make(map[string]slotHealth)
	}
	k.healthCache[slotID] = slotHealth{checked: time.Now(), err: message}
	k.healthMu.Unlock()
}

func (k *Kernel) setIsolation(slotID string, ok bool, detail string) {
	k.recordIsolation(slotID, ok, detail, "mismatch")
}

func (k *Kernel) recordIsolation(slotID string, ok bool, detail, failureKind string) {
	now := time.Now()
	k.isolationMu.Lock()
	if k.isolation == nil {
		k.isolation = make(map[string]slotIsolation)
	}
	previous := k.isolation[slotID]
	state := slotIsolation{checked: now, ok: ok, detail: detail, graceUntil: previous.graceUntil}
	if state.graceUntil.IsZero() {
		state.graceUntil = k.startedAt.Add(time.Duration(k.config.IsolationStartupGraceSeconds) * time.Second)
	}
	if ok {
		state.nextCheck = now.Add(deepProbeEvery)
	} else {
		failures := uint32(1)
		if failureKind == "unavailable" {
			if previous.failureKind == failureKind {
				failures += previous.unavailableFailures
			}
			state.unavailableFailures = failures
		} else {
			failureKind = "mismatch"
			if previous.failureKind == failureKind {
				failures += previous.mismatchFailures
			}
			state.mismatchFailures = failures
		}
		state.failureKind = failureKind
		delay := k.config.IsolationRetryInitialSeconds
		for index := uint32(1); index < failures && delay < k.config.IsolationRetryMaxSeconds; index++ {
			if delay > k.config.IsolationRetryMaxSeconds/2 {
				delay = k.config.IsolationRetryMaxSeconds
				break
			}
			delay *= 2
		}
		state.retrySeconds = min(delay, k.config.IsolationRetryMaxSeconds)
		state.nextCheck = now.Add(time.Duration(state.retrySeconds) * time.Second)
	}
	k.isolation[slotID] = state
	k.isolationMu.Unlock()
	if !ok {
		metrics := k.metricsForSlot(slotID)
		if failureKind == "unavailable" {
			metrics.isolationUnavailable.Add(1)
		} else {
			metrics.isolationMismatches.Add(1)
		}
	}
}

func (k *Kernel) claimIsolationProbe(slotID string) bool {
	now := time.Now()
	k.isolationMu.Lock()
	defer k.isolationMu.Unlock()
	if k.isolation == nil {
		k.isolation = make(map[string]slotIsolation)
	}
	state, exists := k.isolation[slotID]
	if exists && !state.nextCheck.IsZero() && now.Before(state.nextCheck) {
		return false
	}
	if state.graceUntil.IsZero() {
		state.graceUntil = k.startedAt.Add(time.Duration(k.config.IsolationStartupGraceSeconds) * time.Second)
	}
	state.nextCheck = now.Add(time.Duration(k.config.IsolationRetryInitialSeconds) * time.Second)
	k.isolation[slotID] = state
	return true
}

func (k *Kernel) isolationRejected(slotID string) bool {
	if !k.config.StrictIsolation {
		return false
	}
	state, exists := k.isolationFor(slotID)
	now := time.Now()
	if !exists {
		return !now.Before(k.startedAt.Add(time.Duration(k.config.IsolationStartupGraceSeconds) * time.Second))
	}
	if now.Before(state.graceUntil) {
		return false
	}
	return state.mismatchFailures >= 2 || (k.config.StrictIsolationFailOnUnavailable && state.unavailableFailures >= 2)
}

func (k *Kernel) isolationFor(slotID string) (slotIsolation, bool) {
	k.isolationMu.Lock()
	defer k.isolationMu.Unlock()
	state, exists := k.isolation[slotID]
	return state, exists
}

// probeSlots checks every slot once, concurrently. Health runs every tick;
// the account-set and egress checks run on their own slower cadence.
// logSharedEgress warns when two isolated slots exit through one address.
func (k *Kernel) logSharedEgress() {
	if !k.egressMonitoringEnabled() {
		return
	}
	k.egressMu.Lock()
	byIP := make(map[string][]string, len(k.egressChecks))
	for slotID, check := range k.egressChecks {
		if check.ok && check.ip != "" && time.Since(check.checked) < probeFresh {
			byIP[check.ip] = append(byIP[check.ip], slotID)
		}
	}
	k.egressMu.Unlock()
	for ip, slots := range byIP {
		if len(slots) > 1 {
			log.Printf("magpie-kernel duplicate egress warning ip=%s slots=%v", ip, slots)
		}
	}
}

func (k *Kernel) probeSlots(ctx context.Context, health, isolation, egress bool) {
	sem := make(chan struct{}, 8)
	var probes sync.WaitGroup
	for slotID := range k.config.Slots {
		probes.Add(1)
		go func(slotID string) {
			defer probes.Done()
			sem <- struct{}{}
			defer func() { <-sem }()
			slotCtx, cancel := context.WithTimeout(ctx, 8*time.Second)
			defer cancel()
			if health {
				k.upstreamReady(slotCtx, slotID)
			}
			if isolation && k.config.VerifyIsolatedSlots && k.claimIsolationProbe(slotID) {
				count, matches, err := k.verifyIsolatedSlot(slotCtx, slotID)
				switch {
				case err != nil:
					var mismatch *isolationMismatchError
					failureKind := "unavailable"
					if errors.As(err, &mismatch) {
						failureKind = "mismatch"
					}
					k.recordIsolation(slotID, false, err.Error(), failureKind)
					log.Printf("magpie-kernel isolation verification warning slot=%s kind=%s error=%q", slotID, failureKind, err)
				case !matches:
					detail := fmt.Sprintf("expected exactly the pinned account, saw %d", count)
					k.recordIsolation(slotID, false, detail, "mismatch")
					log.Printf("magpie-kernel isolation verification warning slot=%s detail=%q", slotID, detail)
				default:
					k.recordIsolation(slotID, true, "", "")
				}
			}
			if egress && k.config.VerifyEgress {
				if k.config.Slots[slotID].EgressReporterTokenFile != "" {
					return
				}
				ip, err := k.verifySlotEgress(slotCtx, slotID)
				if err != nil {
					k.setEgressCheck(slotID, "", false)
					log.Printf("magpie-kernel egress verification warning slot=%s error=%q", slotID, err)
					return
				}
				k.setEgressCheck(slotID, ip, true)
			}
		}(slotID)
	}
	probes.Wait()
}

func (k *Kernel) writeMetrics(w http.ResponseWriter) {
	w.Header().Set("Content-Type", "text/plain; version=0.0.4; charset=utf-8")
	fmt.Fprintf(w, "# TYPE magpie_kernel_inflight gauge\nmagpie_kernel_inflight %d\n", k.metrics.inflight.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_requests_total counter\nmagpie_kernel_requests_total %d\n", k.metrics.requests.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_turns_total counter\nmagpie_kernel_turns_total{result=\"ok\"} %d\nmagpie_kernel_turns_total{result=\"failed\"} %d\n", k.metrics.turnsOK.Load(), k.metrics.turnsFailed.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_queue_waits_total counter\nmagpie_kernel_queue_waits_total %d\n", k.metrics.queueWaits.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_queue_full_total counter\nmagpie_kernel_queue_full_total %d\n", k.metrics.queueFull.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_account_rests_total counter\nmagpie_kernel_account_rests_total %d\n", k.metrics.rests.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_rest_rejections_total counter\nmagpie_kernel_rest_rejections_total %d\n", k.metrics.restRejections.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_stream_timeouts_total counter\nmagpie_kernel_stream_timeouts_total %d\n", k.metrics.streamTimeouts.Load())
	fmt.Fprintf(w, "# TYPE magpie_kernel_stream_read_errors_total counter\nmagpie_kernel_stream_read_errors_total %d\n", k.metrics.readErrors.Load())
	k.metrics.statusMu.Lock()
	fmt.Fprint(w, "# TYPE magpie_kernel_upstream_responses_total counter\n")
	for code, count := range k.metrics.statuses {
		fmt.Fprintf(w, "magpie_kernel_upstream_responses_total{status=\"%d\"} %d\n", code, count)
	}
	k.metrics.statusMu.Unlock()
	writeGatewayWorkerMetrics(w)
	k.limiterMu.Lock()
	fmt.Fprint(w, "# TYPE magpie_kernel_limiter_waiters gauge\n")
	for key, limiter := range k.limiters {
		limiter.mu.Lock()
		fmt.Fprintf(w, "magpie_kernel_limiter_waiters{scope=%q} %d\n", key, limiter.waiters)
		limiter.mu.Unlock()
	}
	k.limiterMu.Unlock()
	k.slotMetricsMu.Lock()
	fmt.Fprint(w, "# TYPE magpie_kernel_slot_requests_total counter\n# TYPE magpie_kernel_slot_inflight gauge\n# TYPE magpie_kernel_slot_turns_total counter\n# TYPE magpie_kernel_slot_up gauge\n# TYPE magpie_kernel_slot_queue_full_total counter\n# TYPE magpie_kernel_slot_queue_timeouts_total counter\n# TYPE magpie_kernel_slot_rest_rejections_total counter\n# TYPE magpie_kernel_slot_config_invalid_total counter\n# TYPE magpie_kernel_slot_isolation_rejected_total counter\n# TYPE magpie_kernel_slot_isolation_mismatch_total counter\n# TYPE magpie_kernel_slot_isolation_unavailable_total counter\n# TYPE magpie_kernel_slot_upstream_responses_total counter\n# TYPE magpie_model_pattern_rejected_total counter\n# TYPE magpie_concurrency_wait_seconds histogram\n# TYPE magpie_queue_full_total counter\n# TYPE magpie_login_egress_mismatch_total counter\n# TYPE magpie_store_version gauge\n")
	for slotID := range k.config.Slots {
		metrics := k.slotMetrics[slotID]
		var requests, okCount, failed, queueFull, queueTimeout, restRejected, configInvalid, isolationRejected, isolationMismatches, isolationUnavailable, loginMismatch, waitCount, waitSumNanos uint64
		var inflightCount int64
		if metrics != nil {
			requests, okCount, failed, inflightCount = metrics.requests.Load(), metrics.ok.Load(), metrics.failed.Load(), metrics.inflight.Load()
			queueFull, queueTimeout, restRejected = metrics.queueFull.Load(), metrics.queueTimeout.Load(), metrics.restRejected.Load()
			configInvalid = metrics.configInvalid.Load()
			loginMismatch = metrics.loginEgressMismatch.Load()
			waitCount, waitSumNanos = metrics.queueWaitCount.Load(), metrics.queueWaitSumNanos.Load()
			isolationRejected = metrics.isolationRejected.Load()
			isolationMismatches = metrics.isolationMismatches.Load()
			isolationUnavailable = metrics.isolationUnavailable.Load()
		}
		fmt.Fprintf(w, "magpie_kernel_slot_requests_total{slot=%q} %d\n", slotID, requests)
		fmt.Fprintf(w, "magpie_kernel_slot_inflight{slot=%q} %d\n", slotID, inflightCount)
		fmt.Fprintf(w, "magpie_kernel_slot_turns_total{slot=%q,result=\"ok\"} %d\n", slotID, okCount)
		fmt.Fprintf(w, "magpie_kernel_slot_turns_total{slot=%q,result=\"failed\"} %d\n", slotID, failed)
		fmt.Fprintf(w, "magpie_kernel_slot_queue_full_total{slot=%q} %d\n", slotID, queueFull)
		fmt.Fprintf(w, "magpie_queue_full_total{slot=%q} %d\n", slotID, queueFull)
		fmt.Fprintf(w, "magpie_login_egress_mismatch_total{slot=%q} %d\n", slotID, loginMismatch)
		for index, bound := range [...]string{"0.01", "0.05", "0.1", "0.5", "1", "5"} {
			var count uint64
			if metrics != nil {
				count = metrics.queueWaitBuckets[index].Load()
			}
			fmt.Fprintf(w, "magpie_concurrency_wait_seconds_bucket{slot=%q,le=%q} %d\n", slotID, bound, count)
		}
		fmt.Fprintf(w, "magpie_concurrency_wait_seconds_bucket{slot=%q,le=\"+Inf\"} %d\n", slotID, waitCount)
		fmt.Fprintf(w, "magpie_concurrency_wait_seconds_sum{slot=%q} %.9f\n", slotID, float64(waitSumNanos)/float64(time.Second))
		fmt.Fprintf(w, "magpie_concurrency_wait_seconds_count{slot=%q} %d\n", slotID, waitCount)
		if version := k.config.MagpieStoreVersion; version != "" {
			fmt.Fprintf(w, "magpie_store_version{slot=%q,version=%q} 1\n", slotID, version)
		}
		fmt.Fprintf(w, "magpie_kernel_slot_queue_timeouts_total{slot=%q} %d\n", slotID, queueTimeout)
		fmt.Fprintf(w, "magpie_kernel_slot_rest_rejections_total{slot=%q} %d\n", slotID, restRejected)
		fmt.Fprintf(w, "magpie_kernel_slot_config_invalid_total{slot=%q} %d\n", slotID, configInvalid)
		fmt.Fprintf(w, "magpie_kernel_slot_isolation_rejected_total{slot=%q} %d\n", slotID, isolationRejected)
		fmt.Fprintf(w, "magpie_kernel_slot_isolation_mismatch_total{slot=%q} %d\n", slotID, isolationMismatches)
		fmt.Fprintf(w, "magpie_kernel_slot_isolation_unavailable_total{slot=%q} %d\n", slotID, isolationUnavailable)
		if metrics != nil {
			metrics.statusMu.Lock()
			for model, count := range metrics.modelRejected {
				fmt.Fprintf(w, "magpie_model_pattern_rejected_total{slot=%q,model=%q} %d\n", slotID, model, count)
			}
			for code, count := range metrics.upstreamCodes {
				fmt.Fprintf(w, "magpie_kernel_slot_upstream_responses_total{slot=%q,status=\"%d\"} %d\n", slotID, code, count)
			}
			metrics.statusMu.Unlock()
		}
		k.healthMu.Lock()
		health, exists := k.healthCache[slotID]
		up := exists && health.err == "" && time.Since(health.checked) < 10*time.Second
		k.healthMu.Unlock()
		if up {
			fmt.Fprintf(w, "magpie_kernel_slot_up{slot=%q} 1\n", slotID)
		} else {
			fmt.Fprintf(w, "magpie_kernel_slot_up{slot=%q} 0\n", slotID)
		}
	}
	k.slotMetricsMu.Unlock()
	if k.egressMonitoringEnabled() {
		k.egressMu.Lock()
		defer k.egressMu.Unlock()
		fmt.Fprint(w, "# TYPE magpie_kernel_slot_egress_check gauge\n# TYPE magpie_kernel_slot_egress_ip_info gauge\n")
		for slotID := range k.config.Slots {
			check, exists := k.egressChecks[slotID]
			fresh := exists && time.Since(check.checked) < probeFresh
			if fresh && check.ok {
				fmt.Fprintf(w, "magpie_kernel_slot_egress_check{slot=%q} 1\n", slotID)
				fmt.Fprintf(w, "magpie_kernel_slot_egress_ip_info{slot=%q,ip=%q} 1\n", slotID, check.ip)
			} else {
				fmt.Fprintf(w, "magpie_kernel_slot_egress_check{slot=%q} 0\n", slotID)
			}
		}
	}
	if k.config.VerifyIsolatedSlots {
		fmt.Fprint(w, "# TYPE magpie_kernel_slot_isolation_ok gauge\n")
		for slotID := range k.config.Slots {
			state, exists := k.isolationFor(slotID)
			graceUntil := k.startedAt.Add(time.Duration(k.config.IsolationStartupGraceSeconds) * time.Second)
			if exists {
				graceUntil = state.graceUntil
			}
			if time.Now().Before(graceUntil) && (!exists || !state.ok) {
				continue
			}
			if exists && state.ok && time.Since(state.checked) < probeFresh {
				fmt.Fprintf(w, "magpie_kernel_slot_isolation_ok{slot=%q} 1\n", slotID)
			} else {
				fmt.Fprintf(w, "magpie_kernel_slot_isolation_ok{slot=%q} 0\n", slotID)
			}
		}
	}
}

func writeJSON(w http.ResponseWriter, status int, body any) {
	w.Header().Set("Content-Type", "application/json")
	w.WriteHeader(status)
	_ = json.NewEncoder(w).Encode(body)
}

func writeError(w http.ResponseWriter, status int, code, message string) {
	writeJSON(w, status, map[string]any{"type": "error", "error": map[string]string{"type": code, "code": code, "message": message}})
}

func listen(config Config) (net.Listener, error) {
	if err := os.MkdirAll(filepath.Dir(config.Socket), 0o750); err != nil {
		return nil, err
	}
	if info, err := os.Lstat(config.Socket); err == nil {
		if info.Mode()&os.ModeSocket == 0 {
			return nil, errors.New("refusing to remove non-socket path")
		}
		if err := os.Remove(config.Socket); err != nil {
			return nil, err
		}
	} else if !os.IsNotExist(err) {
		return nil, err
	}
	listener, err := net.Listen("unix", config.Socket)
	if err != nil {
		return nil, err
	}
	if err := os.Chmod(config.Socket, 0o660); err != nil {
		listener.Close()
		return nil, err
	}
	return listener, nil
}
