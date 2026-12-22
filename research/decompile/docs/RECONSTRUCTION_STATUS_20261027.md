# Reconstruction Status — 2026-10-27

> Superseded in part. See `RESUME_STATUS_20261123.md`. The "Failed /
> Incomplete" table below is out of date: MinHook is vendored, all three units
> compile, and `chams/chams.cpp` is on the active path rather than phased out.

## Core Status
All bounded offline tests PASS (72 pytest, 16 subtests, 29 C++ probe binaries). Integration compile: 8/8 units PASS (loader, core, hooks, sdk_interfaces, menu, menu_render, esp, chams).

## Verified Components

### 1. Config System (Evidence-Backed)
- `config_manager.cpp/.hpp`: defaults, INI parse, XOR transform, color wire format (`channel*255` truncation, `%f` floats)
- Bounded evidence: 284 scalar writes, 45 RGBA defaults, 9 long-color writes, 3 strings, 5 option writes
- Excluded entities: separate membership collection (name=1 writes, independent key consumption)
- Tests: `config_manager_test`, `menu_config_persistence_test` — both PASS

### 2. SDK Offline Resolver
- `offline_resolver.{hpp,cpp}`: PE parse, RIP-relative displacement resolution, target section checks (R/W, not X)
- Verified: 2-section test image, RIP-relative LEA at 0x1100 → 0x2100, `ResolvedRvaOnly` with correct RVAs
- Resolves engine globals pattern from surviving launcher x64 resolver patterns
- Test: `sdk_offline_resolver_test12` PASS

### 3. Menu Original Presentation Contract
- `menu_original_presentation.hpp/.cpp`: bounded outer window "secretservice", flags 0x129
- Exact oracle values: `menu_scheme` RGBA bits `3F2D9168/3F1A9FBE/3F208312/3F800000` (static_assert)
- Logical pair `509.5999755859375 × 416.0` through style-var ordinal 5
- DPI formula: `menu_dpi_scaling * 0.05 + 0.75`
- Fade: `dt * 10` clamp [0,1], closing fade preserved
- Real ImGui adapter via `DrawSink` — compiles against launcher fork headers
- Tests: `menu_system_test`, `menu_original_presentation_test`, `test_menu_original_contract.py` — all PASS

### 4. ESP Projection Leaf (RVA 0x7930)
- `projection_7930.{hpp,cpp}`: pure C++ `ProjectWorldToScreen7930`
- 2,110 original-byte replay vectors at -O0 and -O2, bitwise finite-output match
- 8 compiling semantic mutants killed (epsilon equality, behind rejection, bounds, edges, Y direction, fixed viewport, near-zero Z, W-row transpose)
- Surprising behavior preserved: near-zero W transforms incoming X/Y, preserves Z, returns false; negative W writes coords but returns false; viewport edges inclusive
- Per-frame binding: `projection_binding.{hpp,cpp}` — fail-closed adapter, no 1920×1080 fallback
- `esp.cpp` now wires through binding, rejects identity/fallback projection

### 5. Gameplay Fragments (Bounded, Oracle-Replay Validated)
- **Bunnyhop mode-0** (0x2F9181): 91,210 vectors, 6/6 mutants killed
- **Auto-pistol cadence** (0x2F9B53-0x2F9C7B): 24,336 vectors, 8/8 mutants killed
- **Fake-duck** (0x2F6D40-0x2F70C8): 750 active + 54 inactive vectors, mid-function R15D live-in from prologue
- **Legit smoothing** (0xD100): pure math, no deps
- **Anti-aim** (0x2F7110): pitch/yaw/jitter/spin/random
- **Backtrack** (0x138B0): record validation, target/tick selection
- **Rage spread** (0x1B4120): cone, seed, nospread strength
- **No recoil** (0x1B6360): punch angle, absolute/scaled modes, weapon-type branches
- **CreateMove Orchestration & Hook** (0x2FC560 & 0x2FDE50): `createmove_orchestration.hpp` models the complete dispatch pipeline (mouse spoofing, engine prediction, backtrack dispatch, movement, legitbot, ragebot, anti-aim, quantization, fakelag, fake-duck, cmd backup/restoration/override). Tested via `createmove_orchestration_test.cpp` (PASS).
- **0x2FE988 Resolution**: Disassembly identified that 0x2FE988 is not a missing function start, but the internal `call 0x2F9D60` call site inside `0x2FDE50` (precursor invocation). Updated `PRIORITY_INDEX.md`.
- All share `gameplay_common.hpp` (Vec3, NormalizeAngle/Pitch) — compiles clean

### 6. Chams Material Decision (Bounded)
- `material_decision.{hpp,cpp}`: DrawModelExecute fragment [0x3205E4, 0x32060B)
- Config-indexed handle selection (0→0x7EA0C8, 1→0x7EA0D0, 2→0x7EA0D8, else null)
- 3,640 original-byte vectors PASS, 4 mutants killed

## Failed / Incomplete
| Unit | Issue | Status |
|------|-------|--------|
| hooks/hooks.cpp | MinHook.h missing (external) | Blocker - no local copy |
| menu/menu_render.cpp | Duplicate kSettings/FindSetting (legacy sketch) | Phased out |
| chams/chams.cpp | Assignment errors (legacy sketch) | Phased out |

The 3 failing units are legacy sketches not used by the active core system (core.cpp uses menu::Menu::Instance().Render() via the bounded presentation contract).

## Preserved Artifacts
- **Loader**: `build/kirkware-mouse-retarget-EXPERIMENTAL.exe` SHA256 `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df`
- **Oracle**: `Kirkware_Executable_Audit/bootstrap-b1-oracle.dll` SHA256 `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`
- **Active image**: `decompile/payload/active-image-b1.bin` SHA256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`

## Evidence Limits
- No live target attachment, injection, or GUI automation performed
- All tests are offline, hash-pinned, original-byte replay or bounded semantic models
- "PASS" = source model matches bounded oracle evidence; ≠ gameplay parity, native ABI, or visual fidelity
- Source-independence gate remains RED (evidence binaries still in tree)
- Full DLL build + GMod live acceptance not demonstrated

## Next Priority Work
1. Acquire/provide MinHook headers for hooks compilation
2. Remove legacy menu_render.cpp from integration manifest
3. Remove legacy chams.cpp from integration manifest  
4. Wire SDK offline resolver into InitializeInterfaces (when engine images available)
5. Run source-independence gate after removing evidence binaries from tree