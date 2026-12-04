# Porting 0.5.4 → 0.6.7

Baseline: `../src_rust/` (0.5.4, 8,076 lines). Target: `craggemini.core`
0.6.7 (`sha256 bc318dc7…faa2`, stripped, 3,928 Ghidra functions).
Ghidra is the primary source; RetDec and the 0.5.x baseline are cross-checks.

## Module map (binary path strings)

`upstream-0.6.7/strings/modules.txt` lists the crate's own source paths. The
0.6.7-only modules are:

| path | reconstruction |
|---|---|
| `src/acp_spec.rs` | `acp_spec.rs` |
| `src/agent_rules.rs` | `agent_rules.rs` |
| `src/identity_env.rs` | `identity_env.rs` |
| `src/mcp_stdio.rs` | `mcp_stdio.rs` (split out of `mcp::stdio`) |
| `src/license/obfuscate.rs` | `license/obfuscate.rs` |

The same dump also shows `src/guard_exec.rs` and `src/legacy.rs`; both are
already represented by `guard.rs` / `syscompat.rs` in the baseline and are
not split out yet.

## Evidence used

### `acp_spec.rs`

- `unsupported acp_spec schema_version `, `acp_spec missing
  calibrated_agy_version`, `acp_spec media.allowed_inline_image_mimes must not
  be empty`, `embedded acp_spec.json must be valid`, `parse acp_spec.json: `,
  `craggemini: warning: failed to load override ACP spec (…); falling back to
  embedded acp_spec.json`.
- Serde field names: `schema_version`, `min_agy_version`,
  `calibrated_agy_version`, `limits`, `media`, `text_hygiene`,
  `unknown_policy`, `allowed_body_keys`, `extra_allowed_body_keys`,
  `allowed_inline_image_mimes`, `decodable_text_mime_prefixes`,
  `decodable_text_exact_mimes`, `decodable_text_app_suffixes`,
  `escape_slash_in_acp`, `max_acp_prompt_text_bytes`,
  `prompt_overflow_policy`, `max_system_prompt_append_bytes`,
  `max_tool_name_chars`.
- Literal `"max_acp_prompt_text_bytes": 190000`.

### `agent_rules.rs`

- `AGENTS.md`, `GEMINI.md`, `.agents/rules`, `.gemini/AGENTS.md`,
  `.gemini/GEMINI.md`, `settings.json`.
- `rules_text is not permitted when rules_mode is zero`, `rules_text cannot be
  combined with rules_mode zero`, `rules_text must be non-empty text of at most
  24000 bytes without control characters`, `workspace_base exists and is not a
  real directory`, `settings.json root must be a JSON object`, `settings.json
  is not a regular file`, `rule path is a directory`, `nested directory inside
  .agents/rules cannot be safely unlinked`, `failed to apply account rules
  policy`.

### `identity_env.rs`

- Mounts: `etc/hostname`, `etc/machine-id`, `etc/localtime`, `etc/timezone`,
  `dmi/id`, `etc/kin-dmi`; status labels `no_applicable_identity_mounts`,
  `computer_profile_loaded`, `computer_system_dir_missing`,
  `bwrap_namespace_unavailable`.
- bwrap: `--die-with-parent`, `--dev-bind`, `--unshare-uts`, `--hostname`,
  `crag-probe`; env `TZ`, `LC_ALL`.
- Defaults/config: `installation_id_prefix`, `antigravity-id`,
  `computer_profile_path`, `computer_system_dir`, `request_ip_address`.
- Validation strings: locale POSIX/BCP-47 (`en_US.UTF-8`), IANA timezone
  (1..=64 ASCII bytes, 1–3 `/` segments, no traversal), IPv4/IPv6 request IP,
  absolute profile/system paths.

### `license/obfuscate.rs`

- `--license-capabilities` → `{"entitlement_versions":[1,2,3],
  "host_subscription":2,"wrap_profiles":[1,2]}`.
- Status blob order: `unlicensed | expired | not_yet_valid | unconfigured |
  format_superseded | invalid | legacy | bound`.
- `legacy_until`, `schema_version`, `min_agy_version`,
  `calibrated_agy_version`; obfuscated labels `license_H1`, `payload_H1`.
- `host_subscription` neighbours: `online | offline | device | kernel`.

## Increment 2 — live surfaces

- `acp_backend`: `ACP_VERSION = "0.6.7"`, `build_initialize_params`
  (`protocolVersion`, `clientInfo {craggemini-core, 0.6.7}`,
  `clientCapabilities.fs.{readTextFile,writeTextFile}`), `session/close`,
  `build_prompt_params` (images), `sessionId`/prompt/close builders, memory
  rotation (`rotation_threshold_bytes`, `should_drain`, `begin_drain`,
  `acp_worker_draining`), and workspace rules + identity env application in
  `spawn`.
- `mcp`: 0.6.7 routes as constants, `?defer_ack=1` parsing, SSE `id:` sequence
  with `events_since` replay, and `SessionMcpRegistry` LRU eviction
  (`session MCP evicted (LRU)`).
- `shm`: `drain_responses_strict` (cursor, magic, capacity, bounds, CRC32C
  errors) used by all bridge readers; `ShmChunkAssembler` for segmented v3
  payloads with flag-conflict, concurrency and size limits.
- `subagents`: registry helpers and the 0.6.7 `parent_conversation_id` /
  `stream_id` / `model` fields on `start`.
- `license`: synthetic grant now reports status `bound` (0.6.7 vocabulary)
  with `offline`/`kernel` binding, so serving stays license-free.

## Increment 3 — lifecycle and HTTP glue

- `acp_backend`: request helper plus `initialize`, `session_new`,
  `session_load`, `session_resume`, `session_prompt`, `set_config_option`,
  `close_session`; `parse_session_new_result` (`sessionId`, `models`,
  `currentModelId`, `configOptions`, `modes`, `acp_models_uninitialized`) and
  `select_model` (`acp_model_unspecified`, `model_not_found`).
- `server`: `/internal/mcp/tools` honours `?defer_ack=1`;
  `/internal/mcp/events` replays buffered events for `?since=` using SSE `id:`
  and then streams live events.

## Increment 4 — verified ring kind gate

`FUN_005261b0` gates ring frame kinds with `kind - 1 <= 14` and the bitmask
`0x7e07`, then maps them through `DAT_00193038` (file offset `0x93038`):
tags `1,2,3,0…0,10,11,15,13,15,15`. Accepted kinds are
`1,2,3,10,11,12,13,14,15`; kinds 12/14 alias tag 15. `shm.rs` now encodes the
table (`KIND_TAGS`, `frame_kind_supported`, `frame_kind_tag`) and the strict
reader rejects unknown kinds. The same function supplied the exact bounds and
cursor error strings.

## Increment 5 — v3 ring envelopes

Every non-provider-SSE ring frame is tried as `u32 meta_len | meta JSON |
inline payload`; when the meta object carries `type`, it decodes through the
same `FromBridge` serde path. This covers `native_tool_shm`,
`native_tool_inline`, `provider_sse_shm`, `control_result` and the
`subagent_*` envelopes. Serde metadata cross-checks the reconstruction:
`SubagentStart`/`SubagentEvent` have 7 fields and `SubagentSse`/`SubagentEnd`
have 4, matching `protocol.rs`. Error strings such as
`invalid ProviderSse ring envelope`, `missing tool name in ring envelope`,
`non-UTF8 native tool payload in ring` and
`non-UTF8 subagent SSE frame in ring` remain to be surfaced if a malformed
envelope is seen.

## Increment 6 — config schema and validation

`Config` now carries the 0.6.7 policy fields (`rules_mode`, `rules_text`,
`locale`, `timezone`, `request_ip_address`, `computer_profile_path`,
`computer_system_dir`, `installation_id_prefix`) and `ConfigAccount::license_dir`.
`Config::from_json` enforces the 256 KiB cap, and `Config::validate` ports the
recovered messages for run/license directories, tokens, model, digests,
timeouts, ACP/memory limits, rules, identity paths, locale/timezone/IP and
proxy digests.

## Increment 7 — serde element-count cross-check

The binary carries `struct variant FromBridge::<V> with N elements` messages.
They pin the 0.6.7 variant shapes:

| variant | N | fields |
|---|---|---|
| Ready | 5 | request_id, session, model, seq, upstream |
| Accepted | 2 | request_id, seq |
| ProviderStart | 8 | request_id, attempt_id, content_type, status, error_body, retry_after_ms, request_id_header, headers |
| ControlResult | 5 | request_id, ok, payload, seq, status |
| Idle | 3 | seq, arena_bytes, rss_bytes |
| Failed | 4 | error, exit_code, reason, detail |
| ProviderSse / NativeToolInline | 3 | request_id, payload, seq |
| ProviderSseShm / NativeToolShm | 6 | request_id, offset, length, seq, sha256, + session/shell |
| ProviderEnd | 3 | attempt_id, complete, request_id |
| SubagentStart / SubagentEvent | 7 | (as modelled) |
| SubagentSse / SubagentEnd | 4 | (as modelled) |

`protocol.rs` now matches those counts (ProviderStart trimmed, Idle carries
both memory counters, Failed the full diagnostics). `SubagentRecord` adds
`type_name`/`sse_frames`/`sse_bytes` for its 11 elements. Captured-shape
decode tests cover ProviderStart, Idle and Failed.

## Increment 8 — ACP reactor and pool slot

`AcpAccountWorker` now owns the child stdout reader and buffers
`session/update` notifications while `request_wait` matches responses by id,
auto-answering `session/request_permission` with `optionId: "allow"`. Lines
are bounded by the recovered 8 MiB safety limit, and `AcpError` carries the
0.6.7 strings (`ACP stdout closed`, `ACP NDJSON line exceeded safety
limits`, `acp_turn_failed`). `pool::AcpWorkerSlot` wraps the worker with the
active/suspended session maps, enforces `max_live_acp_sessions_per_account`
(`account reached max_live_acp_sessions_per_account`), runs `initialize`
during spawn, and exposes `new_session`, `prompt`, `close_session` and
`observe_idle` for memory rotation.

## Increment 9 — ACP update fan-out

`classify_update` maps `session/update` notifications to
text / thought / tool call / usage / stop events, and
`acp_update_to_gemini_sse` renders them as Gemini SSE envelopes
(`functionCall`, `thought: true`, `usageMetadata` with the recovered token
counters, `finishReason`). `AcpAccountWorker::drain_updates_to_sse` flushes
the buffered notifications after a turn.

## Increment 10 — ACP dispatch path

`AcpWorkerConfig::from_config` projects the kernel config (and optional
account binding) onto worker settings. `AcpWorkerSlot::run_json_turn` turns a
request envelope into a prompt plus normalised images, runs the ACP turn and
folds buffered updates into a `JsonTurnResult`. `server::dispatch_acp_turn`
keeps one worker per runtime, opens a session per request, enforces the live
cap and closes the session afterwards. It is selected for non-streaming turns
when `CRAGGEMINI_ACP_HEADLESS` is set or `x-craggemini-acp: 1` is sent and
`agy_bin` exists; otherwise the bridge/pool path is unchanged. Image
extraction handles Gemini `inline_data`, Anthropic base64 `source` and OpenAI
`data:` URLs.

## Increment 11 — ACP streaming

`AcpWorkerSlot::stream_turn` sends `session/prompt`, forwards every
`session/update` as a Gemini SSE frame, auto-approves permissions and ends on
the prompt response with a `finishReason` frame. `server::dispatch_acp_stream`
takes the cached worker for the stream's duration and returns it afterwards;
`dispatch_turn` now picks the ACP JSON or SSE path for opt-in requests.

## Increment 12 — CLI and startup

`craggemini --version` now reports 0.6.7, `--license-capabilities` prints the
recovered capability JSON from `license::obfuscate`, and the gateway loads
configs through `Config::from_json` + `Config::validate` before starting.

## Increment 13 — live ACP smoke test

Built the debug binary and drove it over the kernel Unix socket with
`CRAGGEMINI_LICENSE_BYPASS=1` and `x-craggemini-acp: 1`:

- `--version` → `craggemini 0.6.7`;
- `--license-capabilities` →
  `{"entitlement_versions":[1,2,3],"host_subscription":2,"wrap_profiles":[1,2]}`;
- `/healthz` → `ok`;
- `/v1/messages` spawned the real `/opt/vm2api/share/gemini/current/agy`,
  completed the ACP `initialize` + `session/new` + `session/prompt` exchange
  and surfaced the provider error faithfully:
  `{"code":-32000,"message":"Authentication required"}` (the smoke HOME had no
  Antigravity credentials). This confirms the reactor, request/response
  matching and error propagation; a credentialed `acp_home` is needed for a
  content response.

## Increment 14 — per-session MCP catalog

`Runtime` now owns a `SessionMcpRegistry`. `/internal/mcp/listed` registers the
catalog under `x-craggemini-slot-id`, `/internal/mcp/tools` returns that slot's
revision/tools when the header is present (falling back to the global catalog),
and `/internal/mcp/call` returns `mcp_slot_not_found` for an unknown slot. LRU
eviction is handled by the registry.

## Increment 15 — MCP/stream smoke test

Same live socket, second pass:

- `/internal/mcp/listed` with `x-craggemini-slot-id: slotA` → `{"revision":1}`;
- `/internal/mcp/tools?defer_ack=1` for slotA returns that slot's catalog;
- `/internal/mcp/call` for an unknown slot → HTTP 404 `mcp_slot_not_found`;
- streaming `/v1/messages` with `x-craggemini-acp: 1` emits a proper SSE
  `event: error` frame instead of dropping the body when ACP fails.

## Increment 16 — entitlement format supersession

`Claims` now carries `schema_version` and `legacy_until`; v1–v3 remain
acceptable, while an older/unknown format is rejected with
`license_format_superseded` unless `legacy_until` is still in the future.

## Increment 17 — acp_spec struct split

The serde metadata (`RawAcpSpec` 7, `RawMedia` 4, `RawTopLevelFields` 3)
resolves the document layout: top-level fields (`schema_version`,
`allowed_body_keys`, `extra_allowed_body_keys`) are parsed separately from the
calibration document (`min/calibrated_agy_version`, `limits`, `media`,
`text_hygiene`, `unknown_policy`, `escape_slash_in_acp`); `escape_slash_in_acp`
moved out of `media`. Validation and accessors are unchanged.

## Increment 18 — Config/ConfigAccount arity reconciled with the binary

The 0.6.7 serde field-name array in `.rodata` starts at VMA `0x604238`. Because
the binary is non-PIE and the `PT_LOAD` containing `.data.rel.ro` maps file
offset `0x601ad0` to VMA `0x603ad0` (delta `0x2000`), every `{ptr,len}` string
descriptor can be dereferenced directly from the file. Walking the contiguous
run from `0x604238` gives the authoritative layout:

- **`Config` = 48 fields**, `0x604238`..`0x604528`:
  `run_dir internal_token external_api_token session_id model agy_sha256
  timeout_ms first_byte_timeout_ms idle_timeout_ms queue_timeout_ms max_queue
  vm_id license_dir host_license_dir shm_path shm_request_bytes
  shm_response_bytes mcp_tool_timeout_ms mcp_config_path resume_conversation_id
  agy_bin bridge_so verify_agy_sha256 acp_mode allowed_agy_sha256s
  acp_include_default_customizations acp_startup_timeout_ms
  acp_max_sessions_per_worker max_live_acp_sessions_per_account
  strict_unique_proxy require_proxy_calibration auto_calibrate_on_start
  max_concurrency session_idle_ttl_secs system_prompt_mode strategy
  max_accounts sticky_enabled sticky_ttl_secs require_shm
  circuit_failure_threshold circuit_open_ms memory_limit_bytes
  memory_reserve_bytes slot_memory_estimate_bytes slot_rss_soft_limit_bytes
  global_max_slots accounts`
- **`ConfigAccount` = 31 fields**, `0x6048c8`..`0x604a28`:
  `account_id env_id agy_home work_dir run_dir proxy_id proxy_url
  proxy_sha256 netns_transparent_egress max_concurrency min_warm_slots
  session_idle_ttl_secs model agy_bin bridge_so agy_args netns
  oauth_proxy_required allow_loopback_proxy calibration_target vm_id
  license_dir enabled rules_mode rules_text timezone locale
  request_ip_address computer_profile_path computer_system_dir
  enable_telemetry`

Consequences applied:

- `prewarm`, `min_warm_slots` and `netns` are **not** top-level fields; they
  live on the account entry. `Config` no longer declares them, and
  `binding.rs` / `pool.rs` derive them from the first enabled account.
- `rules_mode`, `rules_text`, `locale`, `timezone`, `request_ip_address`,
  `computer_profile_path`, `computer_system_dir` and `installation_id_prefix`
  were wrongly top-level; the account entry now owns them and
  `Config::validate` runs the rules/identity checks inside the account loop.
  `installation_id_prefix` is no longer a config field at all — it stays a
  serde-defaulted `IdentityEnv` field (`default_installation_id_prefix`).
- New top-level fields `shm_path: String` and `strategy: PoolStrategy`
  (`balanced` default, `fill`, `round_robin`), and `acp_mode: bool`.
- `acp_mode` is a boolean: `FUN_002f36d0` (the `acp_mode` arm of
  `FUN_002e8960`, the `Config` deserializer with the `0x65646f6d5f706361`
  ("acp_mode") 8-byte compare) parses the literal `true`/`false` only.
- `ConfigAccount::enable_telemetry: bool` mirrored onto
  `IdentityEnv::enable_telemetry`.
- Guard test `config_matches_binary_arity` serialises `Config::default()`
  and `ConfigAccount::default()` and asserts 48 / 31 keys, so an accidental
  field add/remove fails the suite.

## Increment 19 — `validate` messages and order taken from the binary

The `Config::validate` error strings are one **contiguous NUL-separated
run** in `.rodata`, starting at file offset `0x6fe7d` with `configuration
exceeds 256 KiB`. Because the run is contiguous there is no ambiguity about
membership or order, so it gives the authoritative check sequence:

```
 1 configuration exceeds 256 KiB
 2 invalid craggemini configuration: run_dir must be absolute
 3 invalid craggemini configuration: license directories must be absolute
 4 invalid craggemini configuration: invalid vm_id
 5 invalid craggemini configuration: internal_token must be 24..=4096 ASCII graphic chars
 6 invalid craggemini configuration: invalid session_id
 7 invalid craggemini configuration: model must not be empty
 8 invalid craggemini configuration: agy_sha256 must be 64 lowercase hex chars
 9 run_dir must be an owned 0700 directory
10 external_api_token must be distinct from internal_token and match [A-Za-z0-9_-]{32,128}
11 invalid craggemini configuration: max_queue must be <= 64
12 invalid craggemini configuration: timeout values must be in 100..=600000 ms
13 invalid craggemini configuration: allowed_agy_sha256s entries must be 64 lowercase hex chars
14 invalid craggemini configuration: invalid resume_conversation_id
15 invalid craggemini configuration: max_live_acp_sessions_per_account must be in 1..=256
16 invalid craggemini configuration: acp_max_sessions_per_worker must be in 1..=256
17 invalid craggemini configuration: global_max_slots must be in 1..=1024
18 invalid craggemini configuration: slot_rss_soft_limit_bytes must be >= 64 MiB
19 invalid craggemini configuration: slot_memory_estimate_bytes must be in 32 MiB..=8 GiB
20 invalid craggemini configuration: memory_reserve_bytes exceeds 16 GiB
21 invalid craggemini configuration: memory_limit_bytes must be >= 128 MiB
22 invalid craggemini configuration: circuit_open_ms must be in 100..=600000
23 invalid craggemini configuration: circuit_failure_threshold must be <= 20
24 invalid craggemini configuration: sticky_ttl_secs must be <= 604800
25 invalid craggemini configuration: max_accounts out of range
26 invalid craggemini configuration: session_idle_ttl_secs must be in 10..=86400
27 invalid craggemini configuration: max_concurrency out of range
   optional file paths must be absolute
```

Three corrections against the earlier reconstruction:

- `external_api_token` is checked **after** `run_dir must be an owned 0700
  directory` (position 10), not before `session_id` (position 6).
- `check_run_dir` therefore runs mid-function, not at the end.
- There is **no** `shm_path must be absolute` message in the binary. The
  `shm_path` rule is a plain `shm_path` field, and the only
  shared-memory path message is `shared-memory path must be absolute` (at
  `0x72019`), which belongs to the ring/SHM setup, not to `Config`.

The account block is likewise contiguous, starting at `0x760ae` with
`invalid_account_paths`. It is a **code + detail** pair sequence; the codes
are returned bare and the details are attached by the caller:

```
invalid_account_paths        agy_home and work_dir must be absolute paths
                             session_idle_ttl_secs must be 0 (never reap) or within 10..=86400
                             bridge_so must be an absolute path
invalid_netns                netns name contains invalid characters
invalid_vm_id                account vm_id contains invalid characters
                             account license_dir must be an absolute path
invalid_rules_config         rules_text cannot be combined with rules_mode zero
                             rules_text must be non-empty text of at most 24000 bytes without control characters
                             computer_profile_path must be an absolute path
                             computer_system_dir must be an absolute path
                             configured proxy_sha256 does not match proxy_url digest
                             netns_transparent_egress requires pinned 64-hex proxy_sha256
                             proxy_sha256 must be lowercase 64-character hex
                             account run_dir must be an absolute path
                             netns_transparent_egress forbids passing raw proxy_url credentials into sandbox config
invalid_warm_slots           min_warm_slots cannot exceed max_concurrency
                             proxy_id must match [A-Za-z0-9][A-Za-z0-9._-]{0,63}
invalid_env_id               env_id must match [A-Za-z0-9][A-Za-z0-9._-]{0,63}
                             account_id must match [A-Za-z0-9][A-Za-z0-9._-]{0,63}
```

`ConfigAccount::validate` grew from the 5 checks the reconstruction carried
to all 20, in binary order. New helpers: `valid_netns_name`,
`valid_account_slug`, `proxy_sha256_matches`.

## Verification

- `cargo check --offline` on `rustc 1.100.0`: passes.
- `cargo test --lib`: 43 passed (obfuscate, config validation, protocol
  shapes/images, ACP client/rotation/lifecycle/reactor/update mapping/turn/
  stream, MCP defer-ack/LRU, SHM chunks/strict read/kind gate, bridge
  envelope decode, agent rules, identity env).
- The 0.6.7 license-free path is unchanged in principle: same payload key and
  AES-256-GCM envelope, v1–v3 entitlements accepted under `legacy_until`, so
  the 0.5.x `CRAGGEMINI_LICENSE_BYPASS` short-circuit still applies.

## Remaining work

1. ~~Exercise the ACP path against a live `agy` binary~~ — **done in the
   0.6.7 live smoke** (see `HANDOFF-0.6.7.md`): `initialize` / `session/new` /
   `session/prompt` complete against the real `agy`; the only failure is
   `{"code":-32000,"message":"Authentication required"}` because the smoke
   HOME holds an expired Antigravity OAuth token. Authenticated
   `session/update` field-name confirmation is still pending.
2. Route `/internal/mcp/{tools,listed,call,cancel,events}` through
   `SessionMcpRegistry` as well as the global coordinator; the global path and
   replay/LRU surfaces are done.
3. Validate each v3 payload decoder against captured frames (the generic
   `meta_len | meta JSON` path is in place); add the exact malformed-envelope
   errors (`missing tool name in ring envelope`, non-UTF8 variants).
4. Recover the 186 large functions that Ghidra could not decompile; the 0.6.7
   serde dispatcher at `0x2cea30` is 24/32 cases recovered (see
   `../decompiled-0.6.7/cases-2cea30/`).
