# CRAGGemini 0.6.7 delta analysis

Release: `payload-2026.12.02-gemini-0.6.7` (maintenance bundle `bundle-v1.5.037`).
Payload decrypted with the stored key (AES-256-GCM, AAD `CRAG-GEMINI-PAYLOAD-V1\0`,
layout `CRAGV2E1 | nonce | tag | ciphertext`); plaintext SHA-256 matches the signed
manifest (`bc318dc7…faa2`).

**All three shipped binaries are stripped** — `craggemini` (launcher), the core, and
`libagy_bridge.so` carry no symbol table, unlike 0.5.2 (12,704 symbols). Module/function
attribution therefore relies on Rust panic strings, embedded serde struct names, error
codes and call graph. Ghidra 12.2 recovers 3,928 functions in the core.

## Module delta vs 0.5.0/0.5.2

Added project modules:

| module | meaning |
|---|---|
| `src/acp_spec.rs` | host ACP (agent client protocol) headless rendering/validation |
| `src/agent_rules.rs` | per-account AGENTS.md / GEMINI.md / `.agents/rules` injection |
| `src/identity_env.rs` | per-account identity environment staging |
| `src/mcp_stdio.rs` | MCP stdio bridge (`--internal-mcp`, `/internal/mcp/{tools,listed,call,cancel}`) |
| `src/license/mod.rs`, `src/license/obfuscate.rs` | licence format v3 + string/state obfuscation, `wrap_profiles` |

Removed/renamed: `cooldown.rs`, `journal.rs`, `private_file.rs`, `run.rs`, `syscompat.rs`
(folded into `pool`, `resume`, `private/de` and extensions).

## Capabilities (manifest)

New: `acp_headless_v1`, `native_subagents_v1`, `live_control_v1`, `mcp_bridge_v1`,
`per_session_mcp_v1`, `strict_shm_v1`, `thinking_control_v1`, `error_body_hook_v1`,
`tool_filter_hook_v1`, `system_prompt_hook_v1`, `pool_policy_v1`, `account_rules_v1`,
`native_tools_image_v1`, `graceful_cancel_v1`.

`protocol_capabilities.internal_wire_protocols` = `raw`, `gemini`, `anthropic`,
`openai-responses`, `openai-chat`; `provider_result_v2`, `acp_admission_v1`.

## Native bridge

Handshake string is now **`agy_tui_bridge_v3`** (v1/v2 still accepted). Ring magic
remains `AGYSHM02`; new frame kinds `native_tool_shm`, `native_tool_inline`,
`provider_sse_shm`, `subagent_start/ssе/end`, `control_result`. Response SHM chunks are
now segmented (overlap / length / digest checks, concurrent-chunk cap). Digest allowlist
still contains `39816d49…` (unpatched) and `bca88dab…` (eligibility patch).

## Licence

`--license-capabilities` → `{"entitlement_versions":[1,2,3],"host_subscription":2,"wrap_profiles":[1,2]}`.
New status values `format_superseded`, `legacy_until`, `schema_version`,
`calibrated_agy_version`, `min_agy_version`; new flags `--license-activate-file`,
`--license-public-key`. Licence logic sits in `license/obfuscate.rs` with obfuscated
constant labels (`license_H1`, `payload_H1`, …). The existing v2 entitlement still
validates under `legacy_until`.

## Live control / ACP

`set_model`, `set_effort`, `fork`, `switch_conversation` live controls; ACP
`session/new|prompt|resume|load|close|set_config_option`; MCP tool dispatch with
`defer_ack`; memory-aware ACP worker rotation (`memory_limit_bytes`,
`slot_rss_soft_limit_bytes`, `acp_worker_base_rss_mib`).

## HTTP surface (observed strings)

Public: `/v1/messages`, `/v1/chat/completions`, `/v1/responses`, `/v1/images/generations`,
`/v1/images/edits`, Google `/v1beta/*` (`generateContent`, `streamGenerateContent`),
`/v1/models`, `/v1/accounts`, `/v1/conversations`, `/v1/cancel`, `/v1/health`.
Internal: `/internal/health`, `/internal/v1/accounts`, `/internal/v1/conversations/resume`,
`/internal/v1/subagents`, `/internal/v1/messages`, `/internal/v1/images`,
`/internal/mcp/tools?defer_ack=1`, `/internal/mcp/listed`, `/internal/mcp/call`,
`/internal/mcp/cancel`, `/internal/mcp/events?since=`.

Routing headers: `x-craggemini-wire-protocol` (raw/gemini/anthropic/openai-responses/
openai-chat), `x-craggemini-provider-result`, `x-craggemini-session-reset`,
`x-craggemini-session-ephemeral`, `x-craggemini-conversation-id`,
`x-craggemini-slot-id`, `x-account-id`, `x-bound-account/env/proxy`, `x-kin-internal-token`.

## ACP headless worker

`agy` is driven through ACP (`session/new|prompt|resume|load|close|set_config_option|cancel`)
with `clientInfo {name:"craggemini-core", version:"0.6.7"}`; NDJSON stdio, per-account
isolated `acp` dir, worker rotation on memory pressure (`acp_worker_draining`,
`memory_limit_bytes`, `acp_worker_base_rss_mib`). Native TUI bridge remains for
`legacy_native`; v3 handshake adds live control (`set_model`, `set_effort`, `fork`,
`switch_conversation`) and hooks (`system_prompt_hook`, `thinking_control`,
`tool_filter_hook`, `graceful_cancel`).

## Decompilation

Ghidra 12.2 recovered 3,928 functions from the stripped core; 3,742 have pseudo-C
(the remaining 186 large monomorphised bodies trip Ghidra's bad-instruction guard; see
the decompilation README for the threshold experiments). Function attribution
is address-only (`FUN_<addr>`), with 51 high-value functions located by string
reference (`../decompiled-0.6.7/targets.tsv`).

## Payload decryption

Unchanged from 0.5.x: key from the licence keywrap, `AES-256-GCM`, AAD
`CRAG-GEMINI-PAYLOAD-V1\0`, layout `CRAGV2E1 | nonce(12) | tag(16) | ciphertext`.
The 0.6.7 payload decrypts with the same stored key; only licence *format* handling
(`license/mod.rs`, `license/obfuscate.rs`) and status variants (`format_superseded`,
`legacy_until`) changed. `--license-capabilities` advertises
`entitlement_versions [1,2,3]`, `wrap_profiles [1,2]`, `host_subscription 2`.
