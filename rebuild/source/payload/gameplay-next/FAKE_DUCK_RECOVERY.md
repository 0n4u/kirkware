# Fake-duck state transition: bounded original-byte replay

The code in `fake_duck.hpp` is a **pure value model**, not a replacement native
function. The surrounding entity/config interface, allocator, hook chain and
menu/input synchronization have not been reconstructed or run in GMod.

## Source and verified scope

- Read-only PE: `ORIGINAL/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`
- SHA-256: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`
- Image base: `0x1E5DCC00000`. Data RVAs in `fake_duck.hpp` subtract that base
  from Ghidra's `DAT_*` VAs; the prior header was off by `0x400000`.
- Active oracle region `[0x2F6F39, 0x2F70A8)` is emulated from **unpatched** PE
  bytes. The inactive store `[0x2F70AA, 0x2F70B1)` is emulated separately.
- Entry is *inside* `0x2F6D40`. The harness supplies a synthetic Win64 stack,
  entity, command, config node and global state; it must set `R15D=0` because
  the real function's prologue zeroes it at `0x2F6D5C`. The reset path jumps
  over the global-counter load and increments `R15D`, yielding counter 1.
- Original callsites `0x2F6F79`, `0x2F6FB0`, `0x2F6FF3`, `0x2F7049`,
  `0x2F7090` are enumerated. The reachable netvar, allocation, config, and
  free calls are substituted with argument checks; the large-string first-free
  branch is not exercised. The eligibility/config-key branch before entry is
  **not** emulated, so its boolean inputs are assumed at the value seam.
- The bounded check compares active byte, command buttons, signed tick counter
  and packet byte against a separately compiled `fake_duck_replay.cpp` bridge.
  Synthetic vectors cover equality, strict greater-than, signed negative/limit
  inputs, tick wrap, duck masks, and the inactive store. The checker fails on
  mismatches, unexpected writes, call drift, byte drift, early escapes or a
  wrong oracle SHA. This is not whole-function or live gameplay parity.

## Correction from the first model

The previous model reset tick/packet/buttons on inactive, used `>=` for the
counter limit and returned zero ticks on reset. Inspection of the original
instructions shows that inactive stores **only** active=0 (`0x2F70AA`),
`0x2F6F3F` uses signed **strict** `setg`, and the reset path writes zero then
`0x2F6FCA` increments it to one. The old tests had encoded those wrong
expectations. Boundary/legacy tests were corrected before the original-byte
replay was accepted. `max_ticks/2` uses signed truncation toward zero.

## Reproduce

```text
ORIGINAL/tools/analysis-venv/Scripts/python.exe ORIGINAL/decompile/tests/gameplay-next/verify_fake_duck.py
python ORIGINAL/decompile/tests/run_offline.py
```

Normal run of the focused replay: `PASS 750 bounded fake-duck original-byte
state vectors; visited 74 active instruction addresses` (no claim of all
paths/instructions). The full offline runner has independent pytest cases and
compiled probes, and intentionally excludes the noncompiling, unsafe-to-run
`loader_test.cpp`. No source-only payload build or GMod acceptance is implied.
