# Payload UCRT `sinf`/`cosf` wrappers vs. the system `ucrtbase.dll`

**Status: established on the finite domain, on this machine, against this
`ucrtbase.dll`.** 20,327 distinct finite float inputs, 40,654 bit-for-bit
comparisons, **0 mismatches**. The limits of that statement are spelled out
in [What this does not license](#what-this-does-not-license) — read that
section before leaning on this result.

Harness: `tests/utility-recovery/ucrt_wrapper_equivalence.py` plus
`tests/utility-recovery/ucrt_wrapper_equivalence.cpp`. Re-runnable, and
`--check` makes it a suite gate once someone registers it. It is **not**
registered in `tests/run_offline.py` by this report.

## Why the claim needed settling

`tests/utility-recovery/p2_1b18a0_oracle.py` replays the angle-vector basis
builder at payload RVA 0x1B18A0. The body makes six calls — the payload's own
UCRT `sinf` wrapper at RVA 0x569290 and `cosf` wrapper at RVA 0x566ED0, twice
each per axis. Unicorn 2.1.4 cannot execute those wrappers: their AVX/FMA
bodies reach an unsupported `vfmadd213sd` at 0x569368. The oracle therefore
stops the emulator at each of the six call sites

    0x1B18E4  0x1B18F0  0x1B1905  0x1B1911  0x1B1926  0x1B1931

writes a result into XMM0, and restarts past the `call`. The injected result
is `ctypes.CDLL("ucrtbase.dll").sinf` / `.cosf`, declared
`c_float -> c_float`, evaluated on the **radian** word
`f32mul(degree, 0x3C8EFA35)` — the degrees-to-radians product the body itself
computes, not the raw degree input. Binary32 in, binary32 out, compared as raw
32-bit words.

So all 3,252 frozen vectors and all 22 killed mutants of that unit depend on
one unproven proposition: *the system `ucrtbase.dll` `sinf`/`cosf` return
exactly the same bits as the payload's own wrappers.*

Before this report, **no such comparison existed anywhere in the tree.** The
oracle docstring said "see the report" and
`p2_1b18a0_validation.json`'s `trig` note repeated the 20,000-input figure,
but there was no report, no log, and no script. `docs/RE_TOOLBOX.md` already
forward-referenced this file. Searches that came up empty: every `*.md`,
`*.json`, `*.txt`, `*.py`, `*.cpp` and `*.log` in the tree for `ucrt`,
`sinf`, `569290`, `566ed0`, `bit-for-bit`, `20,000`, `20000` and
`equivalen`. The only hits were the 0x1B18A0 unit's own files (which make the
claim), `tools/build_crt_flirt.py` and `docs/ONE_TO_ONE_PLAN.md` /
`docs/RESUME_STATUS_20261123.md` (which talk about `libucrt.lib` FLIRT
signatures and the toolchain, not about this comparison).

## Running the payload wrappers natively

Unicorn cannot run them, so they are executed on the real CPU.
`ucrt_wrapper_equivalence.cpp` copies all 0x1162000 bytes of
`payload/active-image-b1.bin` (file offset == RVA) into one contiguous
`PAGE_EXECUTE_READWRITE` block from `VirtualAlloc`, and calls
`base + 0x569290` and `base + 0x566ED0` directly through a
`float (*)(float)` pointer. The MS x64 ABI passes and returns the float in
XMM0, which is what the wrappers expect, and clang targeting
`x86_64-w64-windows-gnu` emits the caller side of that ABI including the
32-byte shadow space.

A direct call is only sound if the wrapper is closed over the mapped image on
the inputs we feed. That was checked with a Capstone reachability walk from
each entry, following every direct branch and call:

| Entry | Reachable | Calls | Indirect branches | Targets outside image | Absolute (non-RIP, non-stack) memory operands |
|---|---|---|---|---|---|
| 0x569290 `sinf` | 371 insns, 0x568F20–0x56AB0C | 3 | 0 | 0 | 0 |
| 0x566ED0 `cosf` | 232 insns, 0x566C30–0x5670EF | 5 | 0 | 0 | 0 |

Every memory reference is RIP-relative or stack-relative, so the code is
position independent and only the *relative* layout of code and constants
matters — which the flat image preserves exactly. Nothing reaches outside the
image.

Two further facts make the call work without any CRT startup:

1. **The ISA gate is already set.** Both wrappers begin
   `cmp dword [rip+…], 0` / `jz <non-AVX arm>` on the dword at RVA 0x7E62B4,
   the `__isa_available`-style selector. In this image that dword holds **3**
   (the AVX arm). `active-image-b1.bin` is a dump of a loaded module, not an
   on-disk PE, so the selector is already initialised. The probe reads it back
   out of its own mapping and prints it (`isa_gate_0x7E62B4 3`), and refuses
   to run if it is 0 — a 0 would mean the native run took a different arm from
   the one the oracle's call sites take.
2. **The callees reachable with a finite argument are self-contained.** They
   are the argument-reduction helpers at 0x56A970, 0x56A780, 0x56A630 and
   0x56AD10. A transitive walk of each: 0 calls, 0 indirect branches, 0
   out-of-image targets, 0 absolute memory operands.

The one part that is *not* self-contained is the error path. 0x56A9F0 and
0x56AA80 reach 0x4E0570 and from there the image's import table (indirect
calls through the IAT around RVA 0x58F6xx). Those are reachable **only** from
the `|x| >= 0x7F800000` arm — exactly the Inf/NaN inputs the oracle excludes.
The probe skips non-finite inputs and counts them (`nonfinite_skipped 0`, as
none are generated), so that path is never entered.

### Inf and NaN stay excluded, deliberately

The oracle excludes Inf/NaN angles because the UCRT wrappers route them into
invalid-parameter/exception handling rather than returning a value, and the
0x1B18A0 body has no branch that could select such a result. **This report
keeps them excluded and did not compare them.** That is also the only arm of
the wrapper that needs resolved imports, so comparing it would require a
loaded-module environment rather than a flat mapping. Nothing here says
anything about Inf or NaN behaviour.

## What was compared

Every input is a binary32 bit pattern; for each one the probe calls payload
`sinf`, system `sinf`, payload `cosf`, system `cosf` and compares the two
pairs as raw 32-bit words. No tolerance, no ULP budget, no reinterpretation.
Two comparisons per input.

The input set is fully deterministic, so `--check` reproduces the same numbers
on every run:

| Group | New distinct inputs |
|---|---|
| Every distinct degree word in `p2_1b18a0_vectors.txt` | 154 |
| Every distinct radian word those degrees produce through the body's `0.017453292f` multiply — the words the oracle actually hands to `sinf`/`cosf` | 142 |
| Named edges: both signed zeros, ±FLT_TRUE_MIN, mid and largest subnormals, ±FLT_MIN, ±1.0, ±FLT_MAX and neighbours, and the oracle's 15 radian thresholds plus the wrappers' own huge-argument gate 0x4F490FDB, each with both signs | 31 |
| 20,000 distinct pseudo-random finite words from a fixed LCG, uniform over the sign/exponent field | 20,000 |
| **Total distinct inputs** | **20,327** |
| **Total bit-for-bit comparisons** | **40,654** |
| **Mismatches** | **0** |

The fixture contributes only 154 distinct degree words across its 3,252 rows
because the oracle builds those rows by permuting a pooled vocabulary; the
counts above are distinct *words*, and every word that appears anywhere in the
fixture's angle columns is in the set. Subnormals and FLT_MAX are present as
named edges and are also hit in quantity by the random group, which draws
uniformly over the exponent field.

All five branch arms of the wrappers are exercised, which is what makes a
clean run mean something:

| Arm (on `eax = bits & 0x7FFFFFFF`) | Inputs |
|---|---|
| `tiny_x_plus_c` — \|x\| < 0x39000000 | 8,915 |
| `small_poly` — \|x\| < 0x3C000000 | 515 |
| `medium_poly` — \|x\| <= 0x3F490FDB | 584 |
| `inline_reduce` — \|x\| < 0x4F490FDB | 2,696 |
| `helper_reduce` — \|x\| >= 0x4F490FDB (calls 0x56A970 / 0x56A780) | 7,617 |

## Negative controls

A clean comparison is worthless if the probe cannot fail, so three controls
were run against deliberately corrupted copies of the image:

| Control | Mismatches |
|---|---|
| **A.** Low mantissa bit of the double coefficient at RVA 0x686410 flipped | 0 |
| **B.** First byte of `cosf` at RVA 0x566ED0 overwritten with `C3` (`ret`) | 20,327 |
| **C.** High mantissa bit (bit 44) of the same coefficient at 0x686410 flipped | 1,923 |

Control **B** is the decisive one: a `ret` at 0x566ED0 makes `cosf` return its
argument unchanged, and that produced mismatches on **exactly** all 20,327
`cosf` comparisons and none of the `sinf` ones. The probe is therefore really
executing the mapped payload bytes at base + RVA, not accidentally calling the
host's own `cosf`. Control **C** shows the result also depends on the image's
own polynomial constants. Control **A** producing nothing is expected, not a
blind spot: a 1-ulp change in a `double` coefficient is far below what
survives the final `vcvtsd2ss` rounding to binary32.

## Environment

| Item | Value |
|---|---|
| `ucrtbase.dll` path | `C:\Windows\System32\ucrtbase.dll` |
| `ucrtbase.dll` version | **10.0.26100.8875** |
| `ucrtbase.dll` sha256 | `5e7709a6b71bb818260b6f05c5bb3b6ca0c3ca9bc2f58c6242c1cd9d826d0079` |
| OS | Windows 11 IoT Enterprise LTSC 2024, 10.0.26200 |
| Image | `payload/active-image-b1.bin`, sha256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac` |
| `sinf` wrapper | RVA 0x569290, recorded 785 bytes, body sha256 `8b8b29af13fc13e66d0fffbe9d6320dbc061853dd969e93731bed2d39b271b83` |
| `cosf` wrapper | RVA 0x566ED0, recorded 502 bytes, body sha256 `9e582e1adb3ce8dba4ff2152d9436bd159b402379fca20c978c9972373191181` |
| clang | 23.1.0, target `x86_64-w64-windows-gnu` (llvm-mingw 20260826 ucrt x64) |
| Probe flags | `-std=c++20 -O2 -Wall -Wextra -Werror -UNDEBUG -static -ffp-contract=off -fno-fast-math -fno-math-errno` |
| Analysis python | 3.12.10 |
| capstone | 5.0.7 (reachability walk) |
| unicorn | 2.1.4 (the version that cannot run these bodies) |

### A boundary disagreement, noted in passing

`tools/rz_function.py` records 785 bytes for 0x569290 and 502 for 0x566ED0,
while rizin's own analysis finds 7,148 and 1,215. The reachability walk agrees
with **rizin**: a finite-input run of 0x569290 reaches 0x56AB0C, well past
0x5695A1 where the recorded 785-byte body ends, and `jmp` at 0x5692FB already
targets 0x5695CD outside it. The recorded boundaries are too small. This does
not affect the comparison — the native run maps the whole image, so it does
not care where anyone draws the function boundary — but the recorded sizes are
wrong and the body hashes above cover only a prefix of each function.

## What this licenses

- The oracle's substitution at the six call sites of 0x1B18A0 is **sound on
  the domain the oracle uses**: finite degree angles, hence finite radian
  arguments. On 20,327 distinct finite inputs spanning all five branch arms,
  including every word the frozen fixture can produce, the payload wrappers
  and `ucrtbase.dll` agree in every bit.
- The 3,252 frozen vectors and the 22 killed mutants of the 0x1B18A0 unit no
  longer rest on an assertion. The fixture's own inputs are covered
  exhaustively, which is the part that matters most for that unit: every
  `sinf`/`cosf` argument the oracle has ever injected into a frozen vector was
  compared and matched.
- The model side is consistent with this too: `recovered-cpp` calls the same
  `ucrtbase` `sinf`/`cosf` through the ucrt toolchain.

## What this does not license

- **Nothing about Inf or NaN.** Not compared, by design. See above.
- **Nothing about other `ucrtbase.dll` builds.** This is one version,
  10.0.26100.8875, on one machine. A Windows update replaces that DLL. The
  result is a statement about *this* pairing; `--check` re-establishes it on
  whatever `ucrtbase.dll` is present, and will print the new version and hash.
  If the two ever diverge, the 0x1B18A0 fixture is wrong, not merely stale.
- **It is not a proof of equality on all 2^32 finite floats.** 20,327 of about
  4.26 billion finite patterns were tested. The sampling is wide (uniform over
  the exponent field, all five arms hit) and the two code paths are very
  likely the same source compiled twice, but this is empirical evidence, not
  exhaustive. The honest claim is: *no disagreement was found, over the
  fixture's complete input set plus 20,000 random finite inputs.* Exhausting
  all 2^32 patterns is feasible with this harness (it is a loop over a word)
  and would upgrade the claim; it was not done here.
- **Nothing about MXCSR-dependent behaviour.** Both sides ran under the
  default control word — round-to-nearest, no FTZ/DAZ, exceptions masked. A
  caller that changes rounding or flushes subnormals is outside this result,
  for both sides.
- **Nothing about the non-AVX arm.** The ISA gate is 3 in this image, so the
  SSE2/x87 fallbacks of both wrappers were never executed. Whether those arms
  agree with `ucrtbase.dll` is untested.
