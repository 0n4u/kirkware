# Bounded bunnyhop mode-zero decision recovery

## Outcome and limits

`bhop_mode0_2f9181.cpp/.hpp` reconstruct the button decision inside the previous
reconstruction's `DecideBunnyHop`, **not** that entire function or a working hook.
The implementation is independent editable C++20 with no game SDK, binary input,
Win32, external library, or engine dependency. The oracle remains untouched.

Validation is **original-byte instruction emulation of a bounded fragment with
explicitly substituted callees**. It is not a native DLL oracle, full-function
comparison, gameplay parity, or proof that any game integration works. No game was
launched, no injection occurred, and no GUI or Windows DLL loading was used.

## Exact artifacts

- Oracle: `ORIGINAL/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`
  - AMD64, image base `0x1E5DCC00000`, 18,227,712 bytes.
  - SHA-256 `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
- Active image: `payload/active-image-b1.bin`, 18,227,200 bytes.
  - SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`.
- Fragment, enclosing-function prefix, direct caller window, and two inspected
  dependency bodies are independently compared between PE RVA data and active-image
  offsets. Mutable state and PE initialization values are not treated as runtime facts.

`bhop_mode0_2f9181_evidence.json` contains original bytes, SHA-256 fragment hashes,
fresh Capstone disassembly, caller/prefix/dependency assembly, substitutions,
observed write locations, instruction coverage, versions, and fixture identity.

## Independently checked caller and boundary

The exact target, not the old reconstruction, supplies this chain:

1. Within `0x2FC560`, `0x2FC965..0x2FC977` obtains a virtual method at object
   vtable offset `0x418`, tests its byte result, and skips the movement call if zero.
   Its semantic name is **not established** by this recovery.
2. `0x2FC979` passes `r12` in RDX, `0x2FC97C` passes `rsi` in RCX, and
   `0x2FC97F` directly calls `0x2F8F20`.
3. That callee saves RCX into RDI and RDX into R15. Its prefix rejects missing
   context/arguments and evaluates `misc_bunnyhop` and `misc_bunnyhop_key`.
4. The prefix reads the byte at second argument `+0x1FC`, rejects values 8 and 9,
   and later requires value 2 (`0x2F90C0`). A flags observation from `0x7430`
   must have bit `0x400` clear; the command's first dword must be nonzero
   (`0x2F90D1`). These are structural predicates, not newly invented engine labels.
5. `misc_bunnyhop_mode` is fetched as an int32. `0x2F9179/0x2F917B` reaches
   `0x2F9181` only for zero mode; nonzero mode branches to `0x2F92EC` and is excluded.

The pure API starts **after all these gates**. It does not implement their behavior,
invalid-context state resets, helper `0x1A6E50`'s earlier side effects, nonzero mode,
skip cadence, air-held behavior, the post-`0x2F9829` movement logic, or the hook.

## Recovered contract

Inputs are the current command button dword, one observation from flags helper
`0x7430`, raw signed int32 chance, and supplied return value of RNG helper `0x4C241C`.

- If command bit `0x2` is absent, preserve buttons and invoke none of these branch
  dependencies.
- Otherwise compute signed `random_word % 100 < chance`, **strictly less**, without
  inserting a clamp absent from these target instructions.
- If flags bit 0 is set: preserve buttons on a hit, otherwise clear only bit `0x2`.
- If flags bit 0 is clear: clear only bit `0x2` on a hit, otherwise preserve buttons.
- Never set an absent jump bit or alter another command bit.

The target grounding is mechanical: `0x2F9181` tests command `+0x20` bit 2;
`0x2F9193` tests flags bit 0; `0x2F9235/0x2F9238` uses signed `cmp/jl` in the
bit-set path; `0x2F92DE/0x2F92E1` uses signed `cmp/jge` in the bit-clear path;
`0x2F9825` applies `AND 0xFFFFFFFD`; `0x2F9829` is the shared continuation.
The reciprocal-multiply sequence for signed remainder executes as original bytes.

Helper `0x7430` references the exact `m_fFlags` string at RVA `0x643820`, calls
property lookup `0x6CB0`, and returns the property's dword (or zero for no offset).
Thus flag-bit interpretation is supported by the accessor, not just prior comments.

The inspected RNG helper `0x4C241C` updates a thread-runtime slot using multiplier
`0x343FD` and increment `0x269EC3`, shifts right 16, and masks with `0x7FFF`.
Its real return range is **0..32767**. The TLS/runtime helper and state were not
executed. Negative and larger int32 injection vectors are explicitly extended
arithmetic robustness probes, **not reachable native RNG observations**.

## Why bounded rather than native

The enclosing function requires initialized engine interfaces, a virtual-method
result, configuration trees, allocators/destructors, entity-property resolution,
and runtime RNG/TLS state. No attempt was made to load this unknown DLL or fake a
whole engine and call that a native oracle.

Unicorn executes only the allowlisted fragment instruction addresses. At nine
call sites, five dependency roles are substituted:

- `0x7430`: supplied flags observation.
- `0x4C241C`: supplied int32 draw; real RNG sequencing is not recovered here.
- `0x108E0`: bounded scratch allocation for the original temporary string writes.
- `0x10150`: supplied chance node; the original string argument must equal
  `misc_bunnyhop_chance` exactly, including its terminator.
- `0x11830`: no-op destruction of the scratch temporary.

The test validates exact call targets and conditional order, forbids unexpected
instruction addresses and machine writes, stops at `0x2F9829`, and checks command
canaries. Original bytes are not patched; calls are skipped by the emulator hook.
Both natural flag phases must call flags/RNG/allocate/config/destroy in that order
when bit 2 is present, and none when absent. This does not validate real allocator,
config insertion/ownership, property lookup, RNG distribution, or destructor effects.

## Tests actually run

- Declaration-only RED: C++ test failed linking the missing implementation;
  `tests/gameplay-recovery/bhop_mode0_2f9181_red.json` records the failure.
- **91,210** unique fragment vectors captured and compared with compiled C++:
  - **90,586** have injected draws inside the real helper range.
  - **624** are explicitly out-of-range int32 arithmetic probes.
  - Every draw in 0..32767 is covered in both flag phases at chance 50.
  - Additional Cartesian cases cover every residue 0..99, signed chance boundaries,
    all low-byte button patterns around equality, representative full-width flags
    and button masks, and deterministic full-int32 stress inputs.
- **85/85** fragment instruction addresses visited across the corpus. This is
  instruction-address coverage, not exhaustive state-space or all branch-edge coverage.
- C++ built with `-std=c++20 -Wall -Wextra -Werror -static` using
  `C:/tools/llvm-mingw/bin/clang++.exe`.
- **6/6 compiling mutants killed**: reversed chance, inclusive equality, swapped
  flag phase, wrong clear mask, unsigned remainder, and invented chance clamp.
  The last two can be killed only by extended injected signed inputs; do not use
  those kills to claim the old clamped implementation differs on natural RNG draws.
- Pristine production rebuilt and rerun after mutation testing; passed.
- Existing unmodified `tests/run_offline.py`: **10 Python tests and 5 C++ hosts
  passed**, plus existing generated-data checks. Those tests are not gameplay parity.
- Fixture SHA-256:
  `490f86ec0914957556b732d475507bb9c1271e08ff3e08107edf5ec06639c0d3`.

All new owned files are under `recovered-cpp/gameplay-recovery/` and
`tests/gameplay-recovery/`. Existing source, docs, shared test runner, and tests
were not edited. Temporary probe binaries/mutants are removed by the runner.

## Reproduce

From any directory, with `uv` available:

```text
uv run --no-project --with unicorn==2.1.4 --with capstone==5.0.7 --with pefile==2024.8.26 python ORIGINAL/decompile/tests/gameplay-recovery/bhop_mode0_2f9181_verify.py
```

Normal execution re-extracts/re-emulates read-only oracle bytes, checks frozen fixture
and evidence agreement, compiles and runs C++, kills mutations, and writes this lane's
validation JSON. `--capture` deliberately regenerates this lane's fixture/evidence;
review changed bytes before accepting a newly captured oracle identity.

The C++ source and frozen-vector test can also compile/run without the DLL or Python
emulator; pass `bhop_mode0_2f9181_oracle.txt` as the executable's only argument.
Do not mistake that offline frozen test for a fresh binary comparison.
