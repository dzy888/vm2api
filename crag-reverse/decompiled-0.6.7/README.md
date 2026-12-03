# CRAGGemini 0.6.7 decompilation

From the decrypted core of `payload-2026.12.02-gemini-0.6.7`
(plaintext sha256 `bc318dc7c71c2f8abe34ce1ede89b0dcbb61b2e041c967a05e5b4a59ddf7faa2`,
verified against the signed manifest).

All 0.6.7 binaries are stripped, so Ghidra 12.2 recovers functions from analysis
instead of symbols: **3,928** functions in the core, **3,742** with pseudo-C
(186 pathological monomorphised bodies still hit the decompiler guard and are marked
`// decompile failed`; see below).

| path | contents |
|---|---|
| `core/` | one `.c` per recovered function, `<addr>__FUN_<addr>.c` |
| `all.tsv` | address → Ghidra function name for every recovered function |
| `targets.tsv` | address → matched string for licence/permit, SHM ring, ACP, MCP, subagent, thinking-hook functions |
| `dec-targets/` | the 51 targeted functions extracted separately |
| `cases-2cea30/` | recovered cases of the 32-way relative jump table at `0x156960` |
| `JUMP-TABLES.md` | table mapping and remaining blocked cases |
| `retdec-cluster-2cea30.c` / `retdec-keys/` | RetDec 5.0 cross-check output for the blocked regions |

See `../upstream-0.6.7/ANALYSIS.md` for module, capability, protocol and licence deltas.

## Why 186 functions fail

Ghidra's decompiler aborts with:

```
Low-level Error: Bad instruction count exceeded:
  Instruction at (ram,0x00269759) overlaps instruction at (ram,0x00269758)
```

These functions are large Rust monomorphisations whose switch/jump tables were left as
code after stripping. Ghidra decodes the tables twice, gets overlapping instructions,
and the resulting pcode errors ("Unable to resolve constructor at ...") trip the
decompiler's bad-instruction guard.

Tried:

| change | recovered |
|---|---|
| default (`MaxBadData=4`) | baseline, 199 fail |
| `MaxBadData=64`, `MaxInstructions=1M`, 120 s | **13 more** |
| `MaxBadData=256` / `512` | no further gain on the largest bodies, minutes each |
| `MaxBadData=1e8` | completes one 27-byte body but emits 188 KB of garbage and stalls |

The guard is not `MaxBadData` alone, and split tables need to be marked as data (or
the bodies decompiled with IDA/Hex-Rays) to recover the residual 186. All 51
string-targeted functions (licence, SHM ring, ACP, MCP, subagent, thinking hooks) are
in the 3,742 that succeeded, so the missing bodies do not block the protocol/licence
analysis.
