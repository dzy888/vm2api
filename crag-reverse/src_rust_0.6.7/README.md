# `src_rust_0.6.7` — Rust reconstruction of the 0.6.7 core

Hand-written Rust approximation of `craggemini.core` 0.6.7, ported from the
0.5.4 baseline in `../src_rust/`. Every module header lists the decompiled
addresses, binary strings, or serde metadata it was derived from.

Status: **compiles** (`cargo check`) and the library tests pass on
`rustc 1.100.0`.

## 0.6.7 deltas applied

- `Cargo.toml` version bumped to `0.6.7`.
- `lib.rs`: new modules `acp_spec`, `agent_rules`, `identity_env`, `mcp_stdio`;
  `Config::max_live_acp_sessions_per_account` (default 32, range `1..=256`).
- `license/mod.rs`: `LicenseError::FormatSuperseded` (`license_format_superseded`)
  and the `obfuscate` submodule.
- `license/obfuscate.rs`: capability report (`entitlement_versions [1,2,3]`,
  `host_subscription 2`, `wrap_profiles [1,2]`), status names, `legacy_until`,
  folded-constant helpers.
- `acp_spec.rs`: override/embedded `acp_spec.json` loading and validation.
- `agent_rules.rs`: `AGENTS.md` / `GEMINI.md` / `.agents/rules` policy.
- `identity_env.rs`: per-account identity mounts and bwrap arguments.
- `mcp_stdio.rs`: MCP stdio bridge moved out of `mcp::stdio` (re-exported for
  the existing `main.rs` call site).
- `protocol.rs`: additive 0.6.7 fields (`Idle.arena_bytes/rss_bytes`,
  `Failed.exit_code/reason/detail`, `ProviderStart.request_id_header/headers`,
  `SubagentStart.parent_conversation_id/stream_id`), all `serde(default)`.
- `bridge.rs`: `Failed` destructuring updated for the new fields.

## Status by module

- Detailed: `license` (crypto gate), `protocol` from-bridge variants,
  `acp_spec`, `agent_rules`, `identity_env`, `mcp_stdio`, `obfuscate`.
- Implemented or stubbed from the 0.5.4 baseline: `server`, `shm`, `pool`,
  `bridge`, `binding`, `guard`, `tools`, `schema`, `models`, `resume`,
  `oauth`, `mcp`, `journal`, `credential`, `subagents`, `acp_backend`.

Remaining port work (ACP headless execution, MCP dispatch over the live
control socket, subagent frames, strict SHM checks, license-free bypass
adaptation) is tracked in `PORTING-0.6.7.md`.
