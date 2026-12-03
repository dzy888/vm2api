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

## Verification

- `cargo check --offline` on `rustc 1.100.0`: passes.
- `cargo test --lib`: 9 passed (including the three `obfuscate` tests).
- The 0.6.7 license-free path is unchanged in principle: same payload key and
  AES-256-GCM envelope, v1–v3 entitlements accepted under `legacy_until`, so
  the 0.5.x `CRAGGEMINI_LICENSE_BYPASS` short-circuit still applies.

## Remaining work

1. Wire the ACP headless executor (`session/new|prompt|resume|load|close|
   set_config_option|cancel`) into `acp_backend.rs`, including per-account
   worker rotation on `memory_limit_bytes` / `slot_rss_soft_limit_bytes`.
2. Route MCP `tools/list|call|cancel` through the live control socket with
   `defer_ack`, `craggemini-mcp-events`, and `per_session_mcp_v1` eviction.
3. Port the v3 native bridge additions (`native_tool_shm|inline`,
   `provider_sse_shm`, `subagent_start|sse|end`, `control_result`) and the
   segmented response-SHM overlap/length/digest checks.
4. Adapt the license-free bypass to the 0.6.7 status enum (return `Bound`,
   keep `FormatSuperseded` for stale v2 entitlements).
5. Recover the 186 large functions that Ghidra could not decompile; the 0.6.7
   serde dispatcher at `0x2cea30` is 24/32 cases recovered (see
   `../decompiled-0.6.7/cases-2cea30/`).
