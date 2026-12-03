# Relative jump tables recovered in 0.6.7

## `0x2cea30` — 32-way dispatch

The function is a thin stub (`push`/`sub rsp`, then):

```
movzx eax, byte ptr [rsi]
lea   rcx, [0x156960]
movsxd rax, dword ptr [rcx + rax*4]
add   rax, rcx
jmp   rax
```

The table at **`0x156960`** holds 32 signed 32-bit offsets relative to the table
base (classic Rust `match` lowering). Ghidra did not recognise it, so only the stub
was disassembled and the case bodies were mis-attributed to neighbouring "functions".

| # | target | file |
|---|---|---|
| 0 | `0x2cea54` | `cases-2cea30/case_2cea54.c` |
| 1 | `0x2ceae8` | `case_2ceae8.c` |
| 2 | `0x2cea76` | `case_2cea76.c` |
| 3 | `0x2ceaa8` | `case_2ceaa8.c` |
| 4 | `0x2cea5c` | `case_2cea5c.c` |
| 5 | `0x2ceaf7` | `case_2ceaf7.c` |
| 6 | `0x2cf061` | blocked (overlap `0x2d342e/2f`) |
| 7 | `0x2cf194` | `case_2cf194.c` |
| 8 | `0x2cf124` | `case_2cf124.c` |
| 9 | `0x2cf176` | `case_2cf176.c` |
| 10 | `0x2cf08c` | `case_2cf08c.c` |
| 11 | `0x2cf1c9` | `case_2cf1c9.c` |
| 12 | `0x2cf7c9` | `case_2cf7c9.c` |
| 13 | `0x2cfa2a` | `case_2cfa2a.c` |
| 14 | `0x2cf9b8` | `case_2cf9b8.c` |
| 15 | `0x2cfa0b` | `case_2cfa0b.c` |
| 16 | `0x2cf7f1` | create failed after host removal |
| 17 | `0x2cfa64` | `case_2cfa64.c` |
| 18 | `0x2cffb1` | `case_2cffb1.c` |
| 19 | `0x2d0161` | `case_2d0161.c` |
| 20 | `0x2d00ee` | `case_2d00ee.c` |
| 21 | `0x2d0142` | `case_2d0142.c` |
| 22 | `0x2d006a` | `case_2d006a.c` |
| 23 | `0x2d0241` | `case_2d0241.c` |
| 24 | `0x2d0f30` | create failed after host removal |
| 25 | `0x2d0f74` | create failed after host removal |
| 26 | `0x2d0f1a` | blocked (`No pcode ... 0x2de5ce`) |
| 27 | `0x2d0fa6` | create failed after host removal |
| 28 | `0x2d0f7c` | `case_2d0f7c.c` |
| 29 | `0x2d1008` | `case_2d1008.c` |
| 30 | `0x2d2189` | create failed after host removal |
| 31 | `0x2d2343` | create failed after host removal |

24 of 32 cases are decompiled. The case bodies allocate/copy buffers and write a small
variant tag (`0`, `2`, `3`, …), i.e. this is a generated **serde/model conversion
dispatcher** (enum `From`/visitor), not request-routing logic.

The residual failures share the same root cause: mis-decoded jump tables produce
overlapping instructions (`0x2d342e/0x2d342f`, `0x2de5ce`), and Ghidra's decompiler
aborts at `max_baddata` (default 4). Raising `MaxBadData` recovers a few large
functions but does not survive these tables.

## Second decompiler: RetDec 5.0

Installed `RetDec-v5.0-Linux-Release` at `/opt/retdec-dl`.

- Full mode (`retdec-decompiler` without flags) crashes in
  `Input binary to LLVM IR decoding` on this binary, for both the whole file and
  `--select-ranges`.
- `--select-decode-only --select-ranges ...` works (≈10 s for the 14 KB cluster).

Outputs:

| file | range | note |
|---|---|---|
| `retdec-cluster-2cea30.c` | `0x2cea30-0x2d2400` | merges the cluster into `function_2cea32` (0x2cea32-0x2d0eb8), 129 KB |
| `retdec-keys/k_*.c` | 15 failed functions called by key code | 13 non-empty; `k_0062f090.c`, `k_0062b950.c` report 0 functions |

Quality: LLVM-based, label/goto heavy and keeps huge merged string blobs, so Ghidra's
pseudo-C stays the primary view; RetDec is a cross-check and fills some bodies Ghidra
aborted on.

IDA Free (`out7.hex-rays.com`) returns an empty 200/403 behind bot protection and
Binary Ninja's Python index does not resolve from this host, so neither was usable.

## Ring frame-kind gate (`FUN_005261b0` @ 0x5261b0)

`kind` is accepted when `kind - 1 <= 14` and bit `kind - 1` of `0x7e07` is
set. The handler tag table `DAT_00193038` (file offset `0x93038`, 15 × u16)
holds the canonical tag:

| kind | 1 | 2 | 3 | 4–9 | 10 | 11 | 12 | 13 | 14 | 15 |
|---|---|---|---|---|---|---|---|---|---|---|
| tag | 1 | 2 | 3 | 0 | 10 | 11 | 15 | 13 | 15 | 15 |

Accepted kinds are therefore `1,2,3,10,11,12,13,14,15`; `0` and `4–9` (and
`>=16`) produce `unknown ring frame kind`. Kinds 12 and 14 fold onto tag 15,
which is why the v1/v2 aliases still route through the provider-start handler.
The same function confirms the exact error strings used by the strict reader:
`ring frame exceeds total ring capacity`, `corrupted SPSC ring cursors`,
`ring frame payload length overflow`, `ring frame magic mismatch`,
`ring frame exceeds available bounds`, `unknown ring frame kind`, and
`invalid SPSC ring available byte count`, with frame length
`(payload + 0x18 + 7) & ~7`.
