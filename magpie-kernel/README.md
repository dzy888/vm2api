# Magpie Kernel

Standalone Unix-socket adapter from the vm2api Gemini host contract to isolated Magpie instances. It does not modify the CRAGGemini Rust reconstruction.

## 统一 gateway-worker 配置契约

启动命令为 `magpie-kernel --gateway-worker --config /run/kin/kernel.json`。该模式直接在 Go 内核内运行 adapter，并监督 Magpie 及其 CLI 进程组，不再依赖专用 entrypoint 或 nginx。旧 external adapter 的 `-config` 和 `-managed-dir` 启动方式继续保留。

```json
{
  "kernel": "magpie",
  "vm_id": "slot-1",
  "socket_path": "/run/kin/kernel.sock",
  "internal_token": "replace-with-at-least-24-printable-ASCII-characters",
  "listen_vsock_port": 7070,
  "magpie": {
    "backend": "claude",
    "model": "claude/sonnet",
    "account": "one@example.test",
    "store_root": "/opt/kin/store",
    "adapter_bin": "/opt/kin/store/magpie/current/bin/magpie-kernel",
    "magpie_bin": "/opt/kin/store/magpie/current/magpie",
    "cli_bin": "/opt/kin/store/claude/current/claude",
    "agy_bin": "/opt/kin/store/agy/current/agy",
    "web_listen": "0.0.0.0:3431",
    "gateway_key_file": "/run/kin/adapter/gateway.key",
    "admin_key_file": "/run/kin/adapter/admin.key",
    "web_key_file": "/run/kin/adapter/web.key",
    "limits": {
      "max_concurrency": 2,
      "max_rpm": 30,
      "queue_wait_seconds": 30,
      "min_interval_ms": 250
    }
  }
}
```

`vm_id` 缺省为 `magpie`，`socket_path` 缺省为 `/run/kin/kernel.sock`；统一内核的其他顶层字段可以透传，`magpie` 内未知字段会被拒绝。Magpie gateway 固定为 `127.0.0.1:3425`；`web_listen` 默认 `0.0.0.0:3431`（容器/guest 内监听，宿主只发布随机 loopback 端口），由 Magpie 原生认证 Web 独占监听，使用 `MAGPIE_WEB_KEY`，Go adapter 不再开第二个 Web listener 或反向代理。三个 key 文件必须非空、至少 16 字节且互不相同。凭据沿用启动用户的 `HOME`；agy-cli 要求既有 `$HOME/.gemini/antigravity-cli/antigravity-oauth-token`，内核不安装 CLI 或写入共享 store。

Linux 上 `verifyGatewayStore` 用 `statfs` 校验 store 所在文件系统只读；两个后端均检查 adapter、Magpie、Claude、AgY 为 store 内固定路径的可执行常规文件。host 校验之外，Go 同时核对 `magpie/current/manifest.json`：`sha256` 必须含 `bin/magpie-kernel`、`magpie`、`claude/current/claude`；Claude 路径相对 store，其余相对 magpie current。`assets/**` 可为空，存在的文件必须全部列出且摘要匹配。`agy_sha256` 必须同时匹配 `agy/current/manifest.json` 和实际 AgY 文件。旧 `launcher_sha256` / `magpie_sha256` 清单和 launcher 成员不被接受。adapter_bin 只作为已校验制品声明，不另起 adapter 生命周期。`listen_vsock_port` 非零时同时监听 Linux AF_VSOCK 和 Unix socket；未设置时可由 `KIN_VSOCK_PORT` 提供，均未提供则只监听 Unix socket。显式配置的 vsock 绑定失败会退出 worker。

`GET /internal/v1/slots` 与 `POST /internal/v1/reload` 保留原鉴权及 inventory 契约；热重载允许 limits 变化并保留 limiter、在途请求及账号 pin 状态。模型、账号、制品路径、密钥路径、Web/vsock/socket 监听或 internal_token 变化需要统一生命周期重启。Magpie 正常或异常退出均按 1–30 秒退避重新初始化并启动，worker 收到 TERM/INT 后先排空 HTTP，再向子进程组发送 TERM，超时强制清理。

本实现覆盖配置、inventory 脱敏、reload、vsock 环境变量、key list 解析和进程取消相关 Go tests；仍需在 Linux 上完成真实 Magpie/CLI/vsock 集成验证。

## Isolation Model

Each configured slot ID is the isolation-domain ID and owns exactly one Magpie URL, gateway key file, backend, model and pinned account. There is no global URL/key fallback, backend override header, lane indirection or dynamic-slot routing. Duplicate accounts, normalized URLs or key-file paths fail startup. A request for an unknown slot returns `404 magpie_slot_not_configured`.

## Authenticated inventory and atomic reload

The adapter exposes `GET /internal/v1/slots` and `POST /internal/v1/reload` on its existing Unix socket. Both require `X-Kin-Internal-Token`; they never return gateway keys or internal tokens. Inventory returns `{ ok, revision, slots: [{ id, backend, provider, model, account, keys_present, isolation_ok }] }`; `backend` is the primary field and `provider` remains a compatibility alias. The revision hashes the parsed configuration; a missing isolation check is reported as `false` rather than assumed healthy.

Reload reads the same `-config` file used at startup, validates the complete `slots` object and its referenced key files, then publishes a new request snapshot. Rejected reloads return `409 magpie_reload_rejected` and keep the previous configuration active. Existing streams retain their original snapshot. Slot limiter state survives reloads. Listener, metrics binding and internal authentication changes require a restart. An explicit empty `slots: {}` is supported so the last external slot can be removed. Managed adapters expose the same inventory endpoint and reload their registered single-slot file without changing their account binding rules.

## vm2api-managed slots

The unified administrator endpoint is `POST /api/panel/magpie/slots`, with `backend: "claude" | "agy-cli"` and `mode: "managed" | "external"`. Managed slots reuse the official vm2api lifecycle: the same Docker image or KVM guest selected by `os_kernel`, creation, networking, identity and teardown code. Only the in-slot kernel binary differs: the guest projects `/opt/kin/store/magpie/current/bin/magpie-kernel` as `.kin/kin-kernel`, and the official command starts it with `--gateway-worker --config /run/kin/kernel.json`. There is no dedicated Magpie image or guest rootfs. The older `POST /api/panel/vms/create` entry remains a compatibility path.

Managed Antigravity dependencies are validated before runtime startup: missing or invalid artifacts return `magpie_agy_binary_missing`, `magpie_agy_binary_invalid`, `magpie_agy_auth_missing`, or `magpie_agy_auth_invalid`. Adapter readiness reports socket absence, refusal, permissions, timeout, or gateway health failure separately and retries gateway startup within the readiness deadline.

The control plane publishes the store payload with `scripts/build-magpie-store.sh`, which requires an executable `magpie-kernel` adapter, Magpie binary and AgY binary plus optional `assets/`. The manifest is `magpie-store-v1` with a `sha256` map (`bin/magpie-kernel`, `magpie`, `claude/current/claude`, plus every `assets/**` file) and `agy_sha256`; the legacy `launcher_sha256` and guest launcher file are no longer used.

```json
{
  "name": "Magpie Claude",
  "runtime_type": "docker",
  "os_kernel": "ubuntu-24.04",
  "managed": true,
  "magpie_account": "claude@example.com",
  "magpie_model": "claude/claude-sonnet-4-6",
  "proxy_id": "px-replace-with-an-unused-socks5",
  "start": true
}
```

`runtime_type` selects the official Docker container or KVM guest; `os_kernel` selects the official base image. Each managed slot still runs Magpie, its adapter, and its Web listener inside that single container/guest. The internal gateway listens on `127.0.0.1:3425`. The control plane uses `vms/<id>/run/kernel.sock`; the token, gateway key, admin key and Web key live in `vms/<id>/run/` and are synced to `/run/kin/adapter/{gateway,admin,web}.key` in the guest. The root filesystem is read-only and the slot writes only `/config` and its temporary directories.

Sign in to the Claude account named in `magpie_account`. The watchdog or **探测** verifies the single enabled account and model, sets an unset account proxy to `direct` at enrollment, and binds the gateway key to the account's stable Magpie pin. Inference reuses successful verification for up to three seconds and combines concurrent refreshes. An upstream 401 or 404 invalidates the cache. When Magpie confirms a new stable pin still maps to the enrolled account, the adapter updates its local pin atomically. If a second account is enabled, the configured model disappears, or the key or proxy settings drift, the slot returns 503 and vm2api takes it out of scheduling. The admin key is local to the container.

On start, reload and **探测**, vm2api resolves the bound SOCKS5's public IPv4 and timezone. It then runs a direct HTTPS request to `api.ipify.org` inside the slot and compares the result with the proxy reference. Both readings must identify the same IPv4. Rotating proxies that return different IPs for those requests cannot pass this calibration. The persisted `proxy_sha256` pins the normalized SOCKS5 connection, including credentials. Explicit edits and rebinds revoke calibration before updating the helper. The next start or reload refreshes the timezone, checks the new exit and restores eligibility only after a match. **出口探测** repeats the check on a running slot. The control plane stores the measured IP, its SHA-256, and the proxy geolocation. The identity matrix shows calibration and warns when two running managed slots in this project report the same exit IP. On upgrade, previously running slots need to pass calibration before scheduling resumes.

Magpie starts Claude Code for subscription inference. Claude Code handles OAuth and device state inside the account directory persisted under `cli-home`. The store publishes Claude Code under `/opt/kin/store/claude/current/claude`; the slot sets `DISABLE_AUTOUPDATER=1`, `DISABLE_TELEMETRY=1`, `DISABLE_ERROR_REPORTING=1`, and `DO_NOT_TRACK=1`. The control plane handles recovery and egress calibration after a host reboot.

The Web listener binds `0.0.0.0:3431` inside the container or guest. Docker publishes a random loopback port; KVM adds a QEMU `hostfwd` for the same port and publishes it the same way. Open **获取 Magpie 登录地址** in the running slot's details or fetch it through the admin API `GET /api/panel/vms/magpie-slots?web_login=<slot-id>`. Forward that port over SSH when operating remotely. The Web listener sets `Cache-Control: no-store` and `Referrer-Policy: no-referrer` and exchanges the key for a cookie. To rotate the Web key, remove `vms/<id>/run/adapter/web.key` and reload the slot.

Reload and reset with `{"mode":"keep"}` preserve the login, hardware identity and credentials. Reset with `{"mode":"traits"}` replaces the identity and keys and clears the login. Delete removes the container, HOME and adapter directory. When upgrading a slot from the shared adapter, reload it to copy its keys and preserve its login. vm2api removes the old shared service after the last registered slot moves. Stopped slots' keys are retained until those slots move or are deleted.

Managed slots use the official `imageForKernel(os_kernel)` Docker image or `kvmImageForKernel(os_kernel)` KVM runner. The store payload is mounted read-only at `/opt/kin/store`; no `docker/kin-magpie` image is built or selected.

### Docker identity and host boundaries

The identity matrix checks unique hostname, MAC, machine-id, DMI UUID and serials, and allocated boot ID across slots in this project. The container reads the slot's `os-release`, CPU model view and DMI files. Model and vendor strings can legitimately match across devices. The complete generated DMI set is visible at `/etc/kin-dmi`. Docker projects each entry to sysfs when the relevant target exists. The panel displays missing targets. Available LXCFS views provide memory and uptime reporting when those views are available to the control plane.

Docker runtimes do not reliably allow bind mounts over `/proc/sys/kernel/random/boot_id`. Managed Docker slots expose their separately allocated boot ID at `/etc/kin-hardware/boot_id`, and identity collection reads that slot-specific source. The matrix reports this source as mounted only when the `/etc/kin-hardware` directory mount is present. CPU instructions, `uname`, the kernel, host clock and Docker daemon remain shared. A deployment that requires independent kernel and clock views needs separate VMs. The managed creation flow supports local Docker.

## Legacy external deployment

Run one Magpie container or VM per slot with separate HOME, sign-in, gateway key and outbound proxy. Configure the provider proxy on each Magpie instance.

The legacy generator builds the adapter config, private key files and one Compose service, network and volume per slot. Copy `slots.manifest.example.json` to a private file and fill in the account, key, proxy and IANA `timezone` for each slot. Set the zone to match the proxy exit. Older manifests without a timezone use UTC. Keep the generated `identity/` directory with the Compose files so each slot keeps its machine-id and MAC when rebuilt. The agy service receives `USER=agy`, `LOGNAME=agy`, `TERM=xterm-256color`, `LANG=C.UTF-8`, the terminal environment, and `AGY_CLI_DISABLE_AUTO_UPDATE=1`. Keep each slot's `/config` volume to preserve the CLI's sign-in, installation ID, and default project.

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

Replace each sample slot with the actual Gemini environment ID, unique Magpie URL, provider route and account pin. The provider must match the model prefix: `agy-cli/...` runs Antigravity CLI through Magpie's agy-cli provider, and `claude/...` uses Magpie's Claude subscription bridge. The kernel config owns the pinned account and gateway key ID. The unified slot service reconciles the control-plane VM record, protected manifest and kernel inventory. Discovery imports manifest/kernel slots into VM records without rewriting the manifest. A VM-only slot is marked missing; disagreements are marked drift and require explicit repair. Gemini bindings persist `magpie_slot_id`, so the bound slot ID can differ from the environment ID.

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

Defaults are 2 concurrent turns, 30 requests per rolling minute, 2 queued requests, a 30-second queue wait and 250 ms minimum spacing. Slot fields can override concurrency, RPM, queue wait and spacing. Limits and rest are keyed strictly by `slot:<id>`. The host scheduler retries `magpie_queue_full` and `magpie_account_resting` once in the same slot when `Retry-After` is at most 5 seconds. Queue timeouts cool their slot for 10 seconds. Repeated account 401s cool a slot for 60 seconds, then 5 minutes, then 30 minutes; a verified successful turn clears this streak. Other persistent slot errors trigger a 60-second exponential cooldown up to 5 minutes; a successful turn clears it, and a lone failure after an expired cooldown starts again at 60 seconds. Other isolated slots remain eligible during cooldowns, and when every slot is cooling a cooling slot is still probed rather than failing the whole pool outright.

For Claude slots, the adapter forwards upstream `anthropic-ratelimit-*` response headers. Managed adapters also provide an authenticated `/internal/magpie/quotas` endpoint. vm2api reads it through the slot Unix socket, persists quota observations, and throttles refreshes by normalized account. Failed refreshes preserve the last successful quota and expose the refresh error; absent observations remain `未知`.

## Protocol and Observability

The adapter accepts authenticated `POST /internal/v1/messages` and `/internal/v1/accounts/{slot}/messages`. The account header and route slot must match. It forwards the caller's request ID, conversation session and retry-after/provider response headers. Anthropic Messages and count_tokens preserve the raw query string and the allowed Anthropic, x-app, x-stainless-`*` and x-claude-code-`*` headers. The adapter sets the upstream auth and routing headers from its slot configuration.

The account type picked at import decides the protocol, and the adapter carries it end to end:

- a **Claude Code OAuth** account (`backend: "claude"`) is served on Anthropic Messages: an Anthropic body (`messages`, `system`, `max_tokens`) is posted to Magpie's `/v1/messages` with `Authorization: Bearer <slot key>`, `X-Magpie-Account` and `X-Magpie-Session`. The stream ends at `message_stop`; one that stops earlier becomes an `event: error` with `magpie_stream_incomplete`. An Anthropic body sent to a non-`claude` slot is refused with `400 magpie_protocol_mismatch`.
- a **Gemini OAuth** account (`backend: "agy-cli"`) is served on the Gemini API: a Gemini body (`contents`) is posted to `/v1beta/models/<model>:generateContent` (or `:streamGenerateContent?alt=sse`) with `X-Goog-Api-Key`. An SSE stream that ends without a Gemini finish reason becomes an error frame.

A Gemini body still works on a Claude slot (the session carries `contents`), so the existing Gemini lane keeps serving while a deployment moves its Claude accounts onto the Claude lane. The body itself is forwarded unchanged apart from the routed model; there is no cross-protocol conversion in the adapter.

The adapter's request envelope currently decodes `request_id`, `stream`, `body` and `headers`; it does not implement cli-node's top-level `prompt_spec` compiler or decode the top-level `cache_ttl` field. On Magpie slots, vm2api persona presets (`official`, `official_full`, `zero`, `custom`), injected environment blocks and cache TTL are therefore not applied by this adapter. System text already present in the request body is still forwarded. Prompt behavior otherwise follows the Magpie CLI/provider defaults, so do not assume Magpie has parity with native cli-node persona or cache configuration.

`GET /internal/health?slot=<id>` actively checks one slot's `/v1/models` with a 10-second cache and returns 404 for an unknown slot. `/internal/health?upstream=1` checks all slots and reports each result. A background loop refreshes slot health every 20 seconds and isolation/egress readings every 3 minutes. Failed isolation checks retry after 30 seconds with exponential backoff up to 5 minutes, independent of scrapes. Authenticated `GET /internal/metrics` exports per-slot request, inflight, outcome, upstream status, queue rejection, rest rejection, config drift, strict-isolation rejection, egress, isolation result and separate mismatch/unavailable counters. Generated Compose exposes `GET /metrics` with a separate bearer token on host loopback for Prometheus scraping. Logs include request ID, slot, backend, model and an account hash, not the account identifier.

`-healthcheck` checks adapter liveness only, so one isolated slot being down does not mark the whole kernel unhealthy; `-healthcheck-slots` adds every slot. Configure the same runtime config and secret paths for the service and healthcheck. `metrics_addr` is validated as `host:port`.

The slot health probe checks Magpie `/v1/models` reachability, not CLI sign-in state. A Magpie account can return 200 from `/v1/models` after its CLI login expires. In that case inference receives the upstream 401, vm2api cools only that slot for 60 seconds, then 5 minutes and 30 minutes on repeated 401s; a verified success or administrator cooldown clear resets the streak. Health may still report the Magpie service as reachable.

Prometheus alert rules, scrape guidance and a Grafana dashboard are in `deploy/monitoring/`. The scrape listener requires the generated bearer token and should stay on host loopback. Gateway key files and the internal token are re-read on every turn, so they can be rotated without a restart.

## Run

### Register Claude Code slots in vm2api

After the Magpie instances and adapter are running, open **内核** → **管理 Magpie 槽** → **旧版托管清单同步（兼容）** as an administrator to register or synchronize external Claude slots. This edits the full slot set for one kernel socket and rejects duplicate accounts across kernels by default. The same operation is available through `POST /api/panel/vms/magpie-slots` for automation. The API accepts this shape:

For a Gemini host environment, choose **Magpie / agy CLI** or **Magpie / Claude Code** in the Gemini environment creation form and set its Magpie model. The generated Gemini environment ID is the kernel slot ID, so add that exact ID with the same backend and model to the Magpie kernel manifest before enabling scheduler traffic. Gemini environments remain managed by the Gemini host; they are not VM slot records.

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

Email duplicate checks also include stopped native Claude slots until they are disabled or removed. Duplicate accounts on another kernel socket are rejected with HTTP 409 by default. Automation can explicitly set `"strict_accounts": false` to accept the sync and receive a warning instead. The API scopes removal by socket, while account checks compare all registered Magpie slots in this project. Keep upstream accounts unique across separately managed vm2api projects too, since those registries cannot see one another. When strict checking is explicitly disabled, vm2api may share runtime cooldowns by normalized Magpie account ID across those kernel slots.

The endpoint is administrator-only. Its socket and token paths are read by the vm2api process, so use files owned by the service account with restrictive permissions and never point them at unrelated local sockets or files.

```sh
go test ./...
go run . -config ./config.json
```

`docker-compose.example.yml` runs only the adapter against externally created slot services and networks. For isolated deployments, use the manifest generator; it emits `config.json`, `secrets/`, a socket directory and `docker-compose.slots.yml`, and per-slot VM templates live in `deploy/slot/`. The generated kernel starts after each Magpie service has started; slot health is reported by the adapter rather than a container-level dependency.
