# Magpie Kernel

Standalone Unix-socket adapter from the vm2api Gemini host contract to isolated Magpie instances. It does not modify the CRAGGemini Rust reconstruction.

## Isolation Model

Each configured slot ID is the isolation-domain ID and owns exactly one Magpie URL, gateway key file, backend, model and pinned account. There is no global URL/key fallback, backend override header, lane indirection or dynamic-slot routing. Duplicate accounts, normalized URLs or key-file paths fail startup. A request for an unknown slot returns `404 magpie_slot_not_configured`.

Run a separate Magpie container or VM per slot, with separate config volume, HOME, CLI sign-in, gateway key and outbound proxy. Configure the provider proxy inside that Magpie instance. The vm2api slot proxy is not applied to Magpie requests.

## Config

The P1 generator builds the adapter config, private key files and one Compose service/network/volume per slot from a single manifest. Start with `slots.manifest.example.json`, replace every example account, gateway key and proxy, keep the real manifest out of version control, and use a dedicated output directory:

```sh
cd magpie-kernel
node scripts/generate-magpie-slots.mjs --manifest slots.manifest.example.json --out ./generated
```

Build the adapter image, set `MAGPIE_IMAGE` to an immutable Magpie image digest, and run `docker compose -f generated/docker-compose.slots.yml up -d`. The generated Compose file is mode `0600` because it contains proxy credentials and web keys. On Linux, generate as the deploying user, then assign the bind-mounted runtime files to the adapter UID/GID:

```sh
sudo chown root:65532 generated/config.json generated/secrets generated/secrets/*
sudo chown 65532:65532 generated/run
```

The `generated/run` directory is group-writable for the adapter socket and must also be accessible to the vm2api host process.

Point the vm2api Gemini host at the generated socket and token, using absolute paths:

```sh
export KIN_MAGPIE_KERNEL_SOCK="$(pwd)/generated/run/kernel.sock"
export KIN_MAGPIE_KERNEL_TOKEN_FILE="$(pwd)/generated/secrets/internal-token"
```

Each Magpie service runs `magpie web`, has its own named config volume, bridge network and proxy environment, and exposes only the local web UI port. Open each UI through the listed `127.0.0.1` port to sign in its one CLI account and create a gateway key restricted to that account. `MAGPIE_IMAGE` must be pinned to a release digest for repeatable deployments. Container slots require a unique proxy endpoint. Prefer an IPv4-literal proxy URL; a hostname requires an IPv4 `proxy_ip`, which the generator pins into `/etc/hosts` in both Magpie and kernel containers. Compose disables IPv6 for slot services and networks. A VM slot may set `proxy: direct` only when Magpie-side egress reporting is configured. The generated network isolates Magpie instances from one another while the adapter joins each network to route requests.

Generated configs verify each proxy's public IP through `https://api.ipify.org` at startup and every 3 minutes, and log when two slots share an exit IP. Set `egress_check_url` in the manifest to use a private HTTPS IP-echo service. A failed check warns and exposes `magpie_kernel_slot_egress_check{slot}=0`; it does not stop startup.

VM templates are under `deploy/slot/`. They bind Magpie to a WireGuard address, report the VM's public egress IP at start and every two minutes through `vm2api-magpie-egress-report.timer`, and run with `proxy: direct` when the VM's own IP is the exit. The kernel manifest must use a hostname that resolves to each VM's WireGuard address.

For account-set verification, create a separate Magpie gateway key on each instance, grant it `AdminAny` with `magpie gateway-key admin <id> any`, and set `verify_isolated_slots: true` with each slot's `admin_key` and `gateway_key_id` in the protected manifest. Verification runs at startup and every 3 minutes. It requires exactly the pinned provider account (saved but turned-off logins do not count), that gateway key's Accounts list restricted to one enabled account of this provider, and the slot's key file to be that same key (the masked tail Magpie lists must match). Magpie keeps the account's stable id there, not its email; the adapter maps it through `accountNames` when that still shows an email and otherwise relies on the provider having exactly one enabled account. The provider or account proxy must explicitly match the slot proxy, including `direct`. A mismatch logs a warning and exposes `magpie_kernel_slot_isolation_ok{slot}=0`. With `strict_isolation: true`, startup gets a 10-minute grace in which rejections and isolation alerts are suppressed but failures still accumulate; confirmed account/key/proxy mismatches reject new requests after two checks once it ends. Management API failures are counted separately and only reject requests after two checks when `strict_isolation_fail_on_unavailable` is enabled. Failed checks retry after 30 seconds with exponential backoff up to 5 minutes. All timings can be set in the manifest. The management key can modify the Magpie instance, so keep it with the adapter only.

Replace each sample slot with the actual Gemini environment ID, unique Magpie URL, provider route and account pin. The provider must match the model prefix: `agy-cli/...` runs Antigravity CLI through Magpie's agy-cli provider, and `claude/...` uses Magpie's Claude subscription bridge. The kernel config owns the pinned account and gateway key ID. The panel only sets backend and model and those are cross-checked against the kernel config. It no longer writes account or key ID preferences.

Re-running the generator keeps `internal-token`, `metrics-token` and generated Magpie web keys, so host wiring, scrapes and open web sessions survive. Pass `--rotate-secrets` to rotate them deliberately. Per-slot `max_concurrency`, `max_rpm`, `queue_wait_seconds` and `min_interval_ms` are range-checked at startup; `max_concurrency` and `queue_wait_seconds` may not be `0`.

For a VM's direct public-IP egress, set `verify_egress: false`, `proxy: direct`, and a unique `egress_report_token` in each slot. The generated Magpie healthcheck reports the address observed inside its network every two minutes. The VM systemd template reports the VM's actual egress at startup and every two minutes through the timer; a failed startup report warns but does not stop Magpie. Set `metrics_host_ip` in the manifest to the kernel host's WireGuard IPv4 address so the VM can reach the authenticated report endpoint. Egress readings are trusted for ten minutes, so a stopped reporter shows `magpie_kernel_slot_egress_check=0` instead of a stale success. A reporter needs `metrics_addr` configured. Containerized slots should retain per-slot proxies and the default loopback binding.

For each slot, create a distinct gateway key in that slot's Magpie. Set the key's Accounts restriction to exactly the configured account. The adapter rejects duplicate account, URL and key path values before listening.

## DNS

The inference path does not resolve vendor names locally: the kernel's probes use Go's transport, where `socks5` is treated like `socks5h`; Magpie's SOCKS bridge sends the target host to the proxy by name; HTTP(S) proxies receive it in CONNECT; and curl-based reporters are kept on `socks5h` by the generator. Proxy hostnames require a `proxy_ip` pin, written into `/etc/hosts` for the Magpie and kernel containers. Prefer an IP-literal proxy URL to avoid any resolver query for the proxy name. Target names in a `direct` VM are still resolved by that VM's configured resolver.

To keep the real exit from being measurable through DNS:

- prefer an IPv4-literal proxy endpoint, or pin the proxy hostname with an IPv4 `proxy_ip` in `/etc/hosts`, so the resolver never sees your proxy domain;
- keep SOCKS proxies on `socks5h`; `socks5` makes curl resolve locally;
- generated Compose disables IPv6 in slot containers; the VM unit restricts Magpie and its CLI subprocesses to IPv4 and Unix sockets;
- in `direct` VM mode, point the VM's resolver at a resolver reached through the same path if DNS privacy matters;
- do not add `NO_PROXY` or split-DNS entries that make vendor hostnames resolve to private addresses: Magpie deliberately skips the proxy for LAN targets.

Because both the containers and the VM unit are IPv4-only, an IPv6 proxy endpoint has no route and is rejected by the generator; use its IPv4 address. Disabling IPv6 stops the IPv6 half of QUIC but not IPv4 UDP/443, so block outbound UDP/443 in the VM or Docker host firewall as well. That firewall rule is an operator deployment requirement and is not installed by Compose.

A quick check is to query a resolver-echo endpoint (for example `https://edns.ip-api.com/json`) through the slot's proxy and compare the DNS server it reports with the adapter's `magpie_kernel_slot_egress_ip_info` value; equal means the lookup left through the intended exit.

Defaults are 2 concurrent turns, 30 requests per rolling minute, 2 queued requests, a 30-second queue wait and 250 ms minimum spacing. Slot fields can override concurrency, RPM, queue wait and spacing. Limits and rest are keyed strictly by `slot:<id>`. The host scheduler retries `magpie_queue_full` and `magpie_account_resting` once in the same slot when `Retry-After` is at most 5 seconds. Persistent slot errors trigger a 60-second exponential cooldown up to 5 minutes; a successful turn clears it, and a lone failure after an expired cooldown starts again at 60 seconds. Other isolated slots remain eligible during the cooldown, and when every slot is cooling a cooling slot is still probed rather than failing the whole pool outright.

## Protocol and Observability

The adapter accepts authenticated `POST /internal/v1/messages` and `/internal/v1/accounts/{slot}/messages`. The account header and route slot must match. It forwards the caller's request ID, conversation session and retry-after/provider response headers.

The account type picked at import decides the protocol, and the adapter carries it end to end:

- a **Claude Code OAuth** account (`backend: "claude"`) is served on Anthropic Messages: an Anthropic body (`messages`, `system`, `max_tokens`) is posted to Magpie's `/v1/messages` with `Authorization: Bearer <slot key>`, `X-Magpie-Account` and `X-Magpie-Session`. The stream ends at `message_stop`; one that stops earlier becomes an `event: error` with `magpie_stream_incomplete`. An Anthropic body sent to a non-`claude` slot is refused with `400 magpie_protocol_mismatch`.
- a **Gemini OAuth** account (`backend: "agy-cli"`) is served on the Gemini API: a Gemini body (`contents`) is posted to `/v1beta/models/<model>:generateContent` (or `:streamGenerateContent?alt=sse`) with `X-Goog-Api-Key`. An SSE stream that ends without a Gemini finish reason becomes an error frame.

A Gemini body still works on a Claude slot (the session carries `contents`), so the existing Gemini lane keeps serving while a deployment moves its Claude accounts onto the Claude lane. The body itself is forwarded unchanged apart from the routed model; there is no cross-protocol conversion in the adapter.

The adapter's request envelope currently decodes `request_id`, `stream`, `body` and `headers`; it does not implement cli-node's top-level `prompt_spec` compiler or decode the top-level `cache_ttl` field. On Magpie slots, vm2api persona presets (`official`, `official_full`, `zero`, `custom`), injected environment blocks and cache TTL are therefore not applied by this adapter. System text already present in the request body is still forwarded. Prompt behavior otherwise follows the Magpie CLI/provider defaults, so do not assume Magpie has parity with native cli-node persona or cache configuration.

`GET /internal/health?slot=<id>` actively checks one slot's `/v1/models` with a 10-second cache and returns 404 for an unknown slot. `/internal/health?upstream=1` checks all slots and reports each result. A background loop refreshes slot health every 20 seconds and isolation/egress readings every 3 minutes. Failed isolation checks retry after 30 seconds with exponential backoff up to 5 minutes, independent of scrapes. Authenticated `GET /internal/metrics` exports per-slot request, inflight, outcome, upstream status, queue rejection, rest rejection, config drift, strict-isolation rejection, egress, isolation result and separate mismatch/unavailable counters. Generated Compose exposes `GET /metrics` with a separate bearer token on host loopback for Prometheus scraping. Logs include request ID, slot, backend, model and an account hash, not the account identifier.

`-healthcheck` checks adapter liveness only, so one isolated slot being down does not mark the whole kernel unhealthy; `-healthcheck-slots` adds every slot. Configure the same runtime config and secret paths for the service and healthcheck. `metrics_addr` is validated as `host:port`.

The slot health probe checks Magpie `/v1/models` reachability, not CLI sign-in state. A Magpie account can return 200 from `/v1/models` after its CLI login expires. In that case inference receives the upstream 401, vm2api cools only that slot for 60 seconds, and preserves the upstream error; health may still report the Magpie service as reachable.

Prometheus alert rules, scrape guidance and a Grafana dashboard are in `deploy/monitoring/`. The scrape listener requires the generated bearer token and should stay on host loopback. Gateway key files and the internal token are re-read on every turn, so they can be rotated without a restart.

## Run

### Register Claude Code slots in vm2api

POST the Claude entries from the generated manifest to `/api/panel/vms/magpie-slots` as an administrator. The API accepts this shape:

```json
{
  "worker_socket": "/run/magpie/kernel.sock",
  "worker_token_file": "/run/secrets/internal-token",
  "slots": {
    "slot-claude-1": {
      "backend": "claude",
      "model": "claude/claude-sonnet-5-5",
      "account": "claude@example.test"
    }
  }
}
```

GET the same path to inspect synchronized records. Only Claude slots are accepted. Each POST is the complete slot set for the specified `worker_socket`, so include every Claude slot served by that kernel. An empty `slots` value requires `"replace": true`. Syncing another kernel socket only updates that kernel's slots. The upstream API keys stay in kernel secret files and are not copied to vm2api. This API registers the existing local kernel socket as a running scheduler slot. It does not create or start Magpie instances.

Email duplicate checks also include stopped native Claude slots until they are disabled or removed. A duplicate account found on another kernel socket in this vm2api project appears in the response `warnings`; add `"strict_accounts": true` to reject the sync with HTTP 409. The API scopes removal by socket, while account warnings compare all registered Magpie slots in this project. Keep upstream accounts unique across separately managed vm2api projects too, since those registries cannot see one another.

The endpoint is administrator-only. Its socket and token paths are read by the vm2api process, so use files owned by the service account with restrictive permissions and never point them at unrelated local sockets or files.

```sh
go test ./...
go run . -config ./config.json
```

`docker-compose.example.yml` runs only the adapter against externally created slot services and networks. For isolated deployments, use the manifest generator; it emits `config.json`, `secrets/`, a socket directory and `docker-compose.slots.yml`, and per-slot VM templates live in `deploy/slot/`. The generated kernel starts after each Magpie service has started; slot health is reported by the adapter rather than a container-level dependency.
