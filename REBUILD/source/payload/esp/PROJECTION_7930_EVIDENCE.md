# Bounded original projection recovery — RVA 0x7930

## Result and scope

`projection_7930.hpp/.cpp` exposes the pure-source function
`kirkware::esp::recovered::ProjectWorldToScreen7930`. It reproduces the inspected
original leaf's return flag and three output floats on **2,110 original-byte
replay vectors**, at `-O0` and `-O2`. It has no ImGui, Windows, engine, entity,
hook or DLL dependency. This is **not full ESP or renderer parity**.

The original bytes, assembly, RIP dependencies, provenance windows and source
snapshot hashes are in `../../tests/esp_projection_evidence.json`. The red and
green execution records are `../../tests/esp_projection_red.json` and
`../../tests/esp_projection_green.json`.

## Original identity and exact function

- Oracle: `ORIGINAL/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`
- SHA256: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`
- PE image base: `0x1E5DCC00000`; AMD64.
- Function: `FUN_1e5dcc07930`, VA `0x1E5DCC07930`, RVA/file offset `0x7930`.
- Exact inspected extent: `[0x7930, 0x7AFB)`, 459 bytes, 100 instructions,
  `.text`. There are three return instructions and padding begins at `0x7AFB`.
- Leaf byte SHA256: `1c72b4b30c971314d9b10c607704992f37b5bdb805b91963ae9d0b77e86163eb`.
- Original ABI: RCX = input float[3], RDX = initialized output float[3],
  R8B = viewport-check flag; AL = boolean result. No external calls.
- Pseudocode source:
  `ghidra-decompilation/functions/00007930_FUN_1e5dcc07930.c`, lines 9–52.
  Assembly, not the pseudocode's inferred prototype, controls this recovery.

## Assembly-backed matrix, viewport and callers

All addresses below are RVAs. The original leaf reads a row-major matrix at
`0x7D49D8`: row 0 at `+0x00` gives clip X, row 1 at `+0x10` gives clip Y,
row 3 at `+0x30` gives W. It does not read row 2. Width and height are signed
32-bit values at `0x7D4A5C` and `0x7D4A60`, converted with `cvtsi2ss`.
The C++ function makes this state explicit; it does not guess live values.

### Matrix producer

`FUN_1e5dcf1e550`, RVA `0x31E550` (PaintTraverse/panel-related callback),
pseudocode lines 563–598, chooses a view input and performs an indirect call:

```text
31F7D1 mov rax, [RIP -> global 0x7EA7F0]
31F7D8 mov rcx, [rax]
31F7DB mov rdi, [rcx + 0x190]
31F7E2 call 0x1D4B0
31F7E7 lea rdx, [rsp + 0x1c0]
31F7EF test al, al
31F7F1 cmovne rdx, rbx
31F802 lea rax, [RIP -> 0x7D49D8]
31F809 mov [rsp + 0x20], rax
31F80E lea r9, [rsp + 0x140]
31F816 lea r8, [rsp + 0x100]
31F81E mov rcx, [RIP -> global 0x7EA7F0]
31F825 call rdi
```

The global matrix is the fifth overall Win64 call argument (third matrix-output
pointer after the view input). Its interpretation as a projection matrix is
established by the consuming arithmetic. The runtime implementation behind
vtable offset `0x190` is **not isolated or executed**; exact SDK method names
and real engine matrix values are not established by this test.

### Viewport producer

`FUN_1e5dcf0d600`, RVA `0x30D600`, pseudocode line 226:

```text
30D979 lea r8,  [RIP -> 0x7D4A60]  ; height output pointer
30D980 lea rdx, [RIP -> 0x7D4A5C]  ; width output pointer
30D987 mov rcx, [RIP -> global 0x7EA8A8]
30D98E call 0x301140
```

The complete thunk at `0x301140..0x301150` reloads that object in RCX,
loads its vtable, loads slot `+0x28` into R9, and tail-jumps to R9.
RDX/R8 retain the viewport output pointers. Naming it an engine GetScreenSize
method is an inference; the pointers, slot, signed loads and downstream use
are directly verified. No fixed 1920x1080 appears in this recovered leaf.

### Direct consumers

- `FUN_1e5dcc30e10`, RVA `0x30E10`: pseudocode lines 1558–1569 projects a
  tracked entity position, copies successful XYZ to entity-state offsets
  `+0xD8/+0xE0`, adjacent to ESP skeleton configuration processing. Assembly at
  `0x33D20` sets R8B=1, prepares RDX/RCX, and `0x33D33` calls `0x7930`.
  This is evidence of an ESP-related consumer, not proof of complete drawing.
- `FUN_1e5dcd40730`, RVA `0x140730`, pseudocode lines 69–90: a Lua-facing
  conversion path. At `0x140921`, `xor r8d,r8d` disables the leaf's bounds
  check; `0x140931` calls `0x7930`. This caller subsequently performs its own
  stricter interior checks. The recovered leaf must not import those checks.

## Recovered behavior, including surprising failure writes

The source preserves binary32 scalar operation order, with no contraction:

1. `w = ((y*m[3][1] + x*m[3][0]) + z*m[3][2]) + m[3][3]`.
2. The threshold is original binary32 `0x3A83126F` (0.001f). At `0x7984`,
   `ja` rejects only `abs(w) < threshold`; equality is processed normally.
3. **Near zero:** clip X/Y are not computed. The original maps the *incoming*
   output X/Y to the viewport, leaves incoming output Z unchanged, returns false.
   Therefore output must be initialized; clearing it would change behavior.
4. Otherwise, compute clip X/Y from rows 0/1 and store original signed W in Z.
   For negative W, divide clip X/Y by `-w`, map to pixels, return false.
5. For nonnegative W, divide by W and map:
   `screen.x = (width * ndc_x) * 0.5f + width * 0.5f`;
   `screen.y = height * 0.5f - (height * ndc_y) * 0.5f`.
6. With bounds disabled, return true even when outside the viewport.
   With bounds enabled, reject X>width, X<0, Y>height, Y<0. Edges are inclusive.
7. Unordered SSE comparisons are preserved: a NaN W is not near-zero or
   negative; the original comparisons may return true for NaN pixel positions.
   This is reproduced, **not endorsed as a validation policy**.

Only original non-overlapping input/output/matrix storage is compared. The new
API copies the world vector by value. Original pointer-alias behavior, register
side effects, FP exception flags, alternate rounding modes, signaling NaN traps,
FTZ/DAZ modes, and NaN payload/sign preservation are outside the claim.

## Red → original bytes → green verification

The deterministic driver checks the DLL hash, executable section, full function
extent, every RIP dependency, original constants, local branch destinations,
caller targets and matrix/viewport LEA targets. Unicorn maps only the leaf's
code/data pages plus synthetic input/output/stack; no DLL entry point, import,
OS function, live engine, injection or attachment runs. Emulated reads/writes
are range-checked. Each replay must return within 160 instructions.

The original's globals are populated with explicitly synthetic test matrices
and viewports. These are controlled *inputs*, not fabricated oracle outputs.
The expected return/output bytes are obtained solely by replaying the actual
hash-pinned machine instructions. The C++ probe consumes those outputs; the
fixture generator does not implement the projection formula.

- RED was run before `projection_7930.cpp` existed. The test linked against the
  declaration-only header and failed with the expected undefined
  `ProjectWorldToScreen7930` symbol. Recorded in `esp_projection_red.json`.
- GREEN: 2,110 vectors pass at both `-O0` and `-O2`, with
  `-std=c++20 -Wall -Wextra -Werror -static -ffp-contract=off -fno-fast-math`.
- Corpus: center and inclusive corners; checked/unchecked offscreen positions;
  behind-camera and near-zero preinitialized output; adjacent float values
  below/equal/above positive and negative epsilon; odd, zero, negative and
  signed-int-limit viewport sizes; asymmetric matrix; infinity, quiet NaN and
  negative-zero W cases; 2,048 deterministic randomized matrices/points/seeds.
- Finite results compare **all three float bit patterns**. NaNs compare by
  classification only. AL is compared for every case.
- Eight compiling mutations are killed: threshold equality rejection,
  accept-behind, ignore bounds, exclusive right edge, wrong Y direction,
  fixed viewport, erase near-zero output Z, transpose W row. The pristine
  optimized executable passes again after mutations. No mutation edits production.

All commands were run from `%USERPROFILE%`; the report contains full compile
and run commands and tool versions. Re-run current green verification:

```sh
python ORIGINAL/decompile/tests/esp_projection_verify.py --phase green --mutations --report ORIGINAL/decompile/tests/esp_projection_green.json
python ORIGINAL/decompile/tests/esp_header_verify.py
```

Initial chronological RED command (requires implementation absent; `--capture`
refuses to overwrite existing original evidence):

```sh
python ORIGINAL/decompile/tests/esp_projection_verify.py --capture --phase red --report ORIGINAL/decompile/tests/esp_projection_red.json
```

Compiler: `C:/tools/llvm-mingw/bin/clang++.exe`. Current generated vectors,
executables, object temporaries and mutant copies go to
`%TEMP%/hermes/cache/scratch/esp-projection-7930`.
The first run exposed TMPDIR pointing at the normal Windows Temp directory;
that own probe directory was deleted, and the driver now pins scratch and
TEMP/TMP/TMPDIR explicitly. One initial mutation did not compile under Werror
(tautological condition); it was replaced with a compiling mutation, then all
eight were rerun and behaviorally killed. Neither failure is counted as a kill.

## Header fix and remaining renderer gaps

`esp.hpp` now explicitly includes `<string>`. Before this change, a standalone
include failed at its two `std::string` members. `esp_header_test.cpp` compiles
and runs against the **real** modified ImGui fork at
`REBUILD/source/third_party/imgui-1.90-wip-18995`.
The verifier removes only `<string>` in a scratch copy to reproduce the compile
failure. `-isystem` suppresses unrelated warnings within the third-party ImGui
header, not warnings in owned code. No fake renderer is used or linked.
Evidence and the real ImGui-header hash are in `esp_header_validation.json`.

`esp.cpp` and `esp.hpp` also stop claiming original `0x31CD70` is an ESP path:
that function traverses directories (`directory_iterator`/`directory_entry`
errors in its export), and `0x31E550` calls it with Lua autorun directories.

**Not changed:** the old fixed-size `UpdateScreenSize`, identity `WorldToScreen`,
commented player/entity drawing and SDK placeholders. The new explicit-context
projection is intentionally not wired into a renderer with no verified live
matrix/viewport acquisition. Full `esp.cpp` syntax check against real ImGui
still fails at `DrawText`: undeclared `config` (line 98). The header verifier
records this as a known blocker, not success. No whole-renderer build, GUI,
full ESP parity, or payload-ImGui-fork parity is claimed. `run_offline.py` and
all non-owned source directories are untouched; invoke these tests directly.
