# CRAGGemini 0.6.7 decompilation

From the decrypted core of `payload-2026.12.02-gemini-0.6.7`
(plaintext sha256 `bc318dc7c71c2f8abe34ce1ede89b0dcbb61b2e041c967a05e5b4a59ddf7faa2`,
verified against the signed manifest).

All 0.6.7 binaries are stripped, so Ghidra 12.2 recovers functions from analysis
instead of symbols: **3,928** functions in the core, **3,729** with pseudo-C
(199 pathological auto-generated/`serde` bodies fail the decompiler and are marked
`// decompile failed`).

| path | contents |
|---|---|
| `core/` | one `.c` per recovered function, `<addr>__FUN_<addr>.c` |
| `all.tsv` | address → Ghidra function name for every recovered function |
| `targets.tsv` | address → matched string for licence/permit, SHM ring, ACP, MCP, subagent, thinking-hook functions |
| `dec-targets/` | the 51 targeted functions extracted separately |

See `../upstream-0.6.7/ANALYSIS.md` for module, capability, protocol and licence deltas.
