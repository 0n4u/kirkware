# Kirkware Payload Decompilation

## Overview
This directory holds static recovery evidence for the Kirkware payload. Ghidra exported
C-like pseudocode from `bootstrap-b1-oracle.dll`, not original editable C++.
The fixed-base PE's `.text` and `.vmp` section bytes were independently checked
against `active-image-b1.bin` and match at the same RVAs. This establishes
code-address correspondence, not equality of `.data`, BSS, `.reloc`, headers,
or the added `.boot` entry. It also does not make pseudocode original source.

## Structure
- ghidra-decompilation/ - 17,195 original batch pseudocode files, one
  targeted retry, and two alternative decompiler-rule exports; the original
  failure ledger and supplementary linear assembly remain preserved
- priority-assembly/ - 26 priority function disassemblies with labels
- priority-data/ - Priority RVAs, call graph, function index, recovery report
- seed-pseudocode/ - 7 decompiled config functions
- recovered-cpp/ - Clean C++ source (in progress)
- recovered-source/ - Partially recovered C++ from previous attempt (incomplete)
- docs/ - Architecture documentation
- ghidra-export/ - Ghidra export (functions.csv, decompilation.csv, etc.)
- ghidra-scripts/ - Ghidra analysis scripts
- payload/ - The payload binary and related files
- INSTRUCTIONS.txt - Full instructions for decompilation

## Priority Functions (28 labeled)
See priority-data/PRIORITY_INDEX.md for the full list.

Key functions:
- 0x2FC560: CreateMove gameplay orchestration (5798 bytes)
- 0x2FDE50: ClientMode CreateMove hook
- 0xD100: Legitbot entry
- 0x1BD0C0: Ragebot entry
- 0x2F7110: Anti-aim entry
- 0x1A4B0: Chams draw body
- 0x31E550: VGUI PaintTraverse hook
- 0x31CD70: ESP per-frame draw
- 0x30E10: ESP option processing
- 0x31BD50: Chams rendering hook
- 0x31FC20: DrawModelExecute hook
- 0x2F8F20: Movement helper (bhop/strafe)
- 0x2F6D40: Fake-duck
- 0x1B4120: Rage spread and seed
- 0x1B6360: Rage recoil
- 0x568060: Legit numeric loop
- 0x56ABA0: Legit numerical helper
- 0x340590: In-game ImGui menu settings initialization
- 0x2AF2E0: ESP menu
- 0x138B0: Backtrack consumer
- 0x163B0: Backtrack interp reader
- 0x2F9D60: CreateMove precursor
- Config: 0xF340 (byte), 0xF280 (32-bit integer), 0xF120 (32-bit float).
  The formerly labeled `0xCA20` / `0x10CE0` are string construction/destruction,
  **not** config-object constructor/destructor.

## Ghidra batch export and retry
- Batch ledger: 17,198 entries; 17,195 exported, 3 failed.
- Targeted retry additionally exported `0x30E9B5`; the original retry still
  records Ghidra internal errors at `0x12EC00` and `0x232C60`.
- A copied Ghidra project then emitted both missing pseudocode functions with
  single-rule workarounds: `earlyremoval` off and `storevarnode` off,
  respectively. Verified exports and provenance are in `alternative/`.
- `retry/linear-assembly/` retains a reproducible *linear decode* of those
  bytes, checked against both specimen hashes. It is supplementary evidence.
- The batch includes an extra `.boot` entry at RVA `0x1162000` outside the active
  image. Across batch, retry and alternative, all 17,197 in-range analyzer
  entries now have Ghidra pseudocode; none of this is original buildable source.

## Status
- Original batch: 17,195/17,198 entries. The retry plus copied-project
  alternative emits the three missing entries separately; all in-range
  analyzer entries now have raw pseudocode. The batch ledger stays unchanged.
- Source reconstruction: incomplete. The 27 files grouped by feature are copies
  of Ghidra output, **not** rebuilt feature implementations.
- `recovered-cpp/config/config.cpp` is an offline three-accessor call-path model
  with mock callbacks. It compiles and passes its synthetic test but has no native
  map implementation, ABI validation, or gameplay parity proof. The previous
  `config.hpp/.cpp` incorrectly used one helper for three distinct accessors and
  did not compile; do not rely on the earlier “config complete” claim.
- A separate, compiled semantic-store candidate now applies 284 explicitly
  recovered scalar default writes and 45 complete short-key RGBA defaults.
  `tests/` verifies the generated data and code; neither set is the full schema
  or wired into the game/loader. See `docs/RECOVERY_STATUS.md`.
- Two standalone Base64 digit leaves (standard `0x454F50`, URL `0x454FF0`)
  are reconstructed in editable C++ under `recovered-cpp/utility-recovery/`.
  Each passed 512 isolated oracle comparisons and 9 mutation probes; neither
  is a complete decoder.
- A bounded mode-zero bunnyhop button decision under
  `recovered-cpp/gameplay-recovery/` passed 91,210 emulated-fragment vectors
  with substituted dependencies. It is not the whole feature or a wired hook.
  The offline runner builds both utilities and this branch's frozen-vector test.
- `recovered-cpp/decoder-recovery/` contains a bounded source-built decoder
  model for payload RVA `0x455090`. Its independent instruction oracle replay
  now matches all observed fields for 1,780 returning vectors after correcting
  903 original mismatches. This is not a complete decoder-domain proof,
  integrated gameplay implementation or a clean-source payload build.
- No claim of fully editable cheat source or in-game parity follows from the
  pseudocode file count. See `docs/RECOVERY_STATUS.md` for evidence and limits.
