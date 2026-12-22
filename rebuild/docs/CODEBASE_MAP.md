# Kirkware codebase map

Short orientation for the rebuilt tree. The long-form RVA/module map is
[`../source/docs/CODEBASE_MAP.md`](../source/docs/CODEBASE_MAP.md); the
annotated folder map is [`../INDEX.md`](../INDEX.md). Payload RVAs below are
offsets into the frozen cheat image (base `0x1E5DCC00000`). GMod module RVAs
(client.dll / engine.dll) are separate. The frozen image is
`source/assets/active-image-b1.bin` (SHA-256
`22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`).

## What this project is

A from-scratch reconstruction of the payload DLL mapped from
`active-image-b1.bin`. Every reconstructed runtime body follows the same loop:
original-byte oracle -> frozen vectors -> C++ replay test -> pure kernel ->
live wiring. The parity ledger (`parity/original-parity.csv`) tracks every
measured function: `ported` (behavior source present), `aliased` (measured
equivalence to stock/native code with evidence), `missing` (none — currently 0).

## Tree layout

```
source/
  payload/            our reconstructed payload (the product)
    aimbot/           aim helpers split out of combat
    antiaim/          anti-aim kernels
    automation/       automation runtime + hooks
    chams/            chams render + relations
    config/           typed ConfigManager, schema, defaults
    config-persistence/ load/save (.ss suffix)
    debug/            kw_log.cpp, telemetry
    decoder-recovery/ payload decode/decrypt recovery
    esp/              ESP render, rows, tracer capture
    external/         external-only utilities
    gameplay-next/    THE ACTIVE GAMEPLAY SUITE (see below)
    gameplay-recovery/ isolated recovery modules (for example bhop mode 0)
    hook-dispatch/    hook dispatch tables
    hooks/            Win32/D3D/CreateMove hook installation
    imgui/            payload-side imgui integration
    logger/           event log ring (console rows)
    lua/              LuaJIT host, `secret` API, editor context
    menu/             recovered menu: menu.cpp/render, console, toasts
    render/           swapchain/overlay helpers
    sdk/              interfaces, netvars, types
    utility-recovery/ misc recovered utilities
  core/               loader/injector (not part of the cheat surface)
  ui/                 loader UI (D3D9 + Dear ImGui)
  third_party/        vendored Dear ImGui 1.90 WIP (18995), freetype
  assets/             frozen binaries (NEVER MODIFY)
  .index/             FEATURE_MAP, NETVARS, OFFSETS, SYMBOLS, VTABLES
  docs/               canonical long-form CODEBASE_MAP.md
scripts/              build + parity + contract tests + gui_parity tooling
tools/                live probes, original-byte oracles, registry codegen
tests/                replay/vector tests + gui_parity pytest suite
parity/               original-parity.csv, functions.csv, coverage, contract
docs/                 this short map + docs/README.md (long map is in source/docs)
build/                build output (ignored except parity-evidence)
```

## Active gameplay suite (`source/payload/gameplay-next/`)

Engine-free kernels with thin live hosts. Combat is `combat_tick.hpp`
(`CombatState` POD + deterministic `Run`); the live layer feeds it snapshots.

- CreateMove chain: `createmove_orchestration.hpp` ->
  `createmove_scheduler.hpp` -> `movement_tick.hpp` (kernel) with
  `MovementTickLive` in `movement_tick_live.hpp`.
- Movement: autostrafe (`autostrafe_full/smooth/style`), `fake_duck*`,
  `faststop`, `avoid_collision`, `movement_clamp`, `camera_keys`,
  `keybind_poll`/`keybind_resolver_65e0`.
- Aim: `ragebot`, `legitbot`, `legit_smoothing`, `legit_bezier`,
  `legit_triggerbot`, `no_recoil`, `aim_record`, `bones`/`bone_capture`,
  `player_snapshot`, `history`.
- Backtrack: `backtrack.hpp` (records + `SelectOnShotTick`); interp restore
  command builder in `interp_restore.hpp` (RVA 0x163B0).
- Pathfinder: measured kernel set (`path_reach/state/cursor/command/target`,
  `path_interp`, `pathfind_a6e50`, `build_path`) hosted by
  `pathfinder_live.hpp` over the shadow image.
- Prediction: `engine_prediction_pair.hpp` + `engine_prediction_live.hpp` +
  `prediction_restore_3498e0.hpp`.
- Live bindings: `live_bindings.hpp` (engine seams, random, tickbase).

## Lua (`source/payload/lua/`)

- `lua_runtime.cpp/hpp`: LuaJIT host over the game's `lua_shared.dll`.
  `InstallApi` builds the runtime `secret` tree (the original namespace name,
  measured) from
  `interstellar_registry.hpp` (generated from the measured 0x2516B0 body by
  `tools/gen_interstellar_registry.py`, evidence JSON in
  `../research/reconstruction/evidence/interstellar_registry.json`).
- `lua_usercmd.hpp`: script `cusercmd` object + 26 methods (0xCA650..0xCB490).
- `lua_editor_context.*`: script-editor caret resolver (0x259770).
- `lua_surface.hpp`: script store + recovered member checklist.
- `lua_script_helpers.hpp`: sv_gravity scale, max-height constants.
- `lua_esp_row.hpp`: ESP Lua row writer (0x3CE30).

## Menu (`source/payload/menu/`)

`recovered_menu.cpp` + `recovered_menu_data.h` reproduce the payload's menu
against vendored ImGui 1.90 WIP. Console window (0x27F740), toasts
(0x2826E0), traceback (0x28D8E0/0x28AF10), color picker (0x2195F0), signal
registry table (0x28BD90), autocomplete (0x25AF40). Public surface:
`menu.hpp` (`ToggleConsole`, `ConsoleOpen`, `Notify`).

## Hooks (`source/payload/hooks/`)

Installation + detours. Console key toggles the payload console
(`menu::ToggleConsole`), not the engine console. Gameplay hooks run through
`hook-dispatch/`. Live console bridge for probes: `tools/kw_bridge.py` (and
`tools/kw_live.py` for full sessions).

## Build / test / gate

- Build: `bash ./build_payload.sh menu` -> `build/payload-menu/libkirkware_payload.dll`.
- Tests: `tests/payload/*.cpp` compiled standalone with
  `C:\tools\llvm-mingw\bin\clang++.exe -std=c++20 -O1 -static -I source/payload`.
- Gate: `GATE.ps1 -Rebuild` (build:menu, data-plane, phase2.*, chams-relation,
  gui_parity). Kill `gmod_win64` before rebuilding.
- Launch for live probes: `scripts/relaunch_and_inject.sh` + `scripts/live_preflight.py`.

## Parity pipeline

`scripts/build_original_parity.py` scans `../research/decompile/payload-source/
SYMBOLS.csv` rows against `source/payload` + `source/core`, writes
`parity/original-parity.csv`. `ALIASES` and `STL_ALIASES` tables in that script
carry the measured equivalence evidence for non-ported rows. Current ledger:
167 ported / 79 aliased / 0 missing.

## Hard rules

- Never touch frozen assets: `active-image-b1.bin`, `bootstrap-b1.dll`,
  `bootstrap-b2.dll`, `reconstructed-bss.bin`.
- `../research/**` and `../original/**` are read-only evidence.
- No fabricated values, weakened gates, hash re-pinning, or fake toggles.
  Anything blocked gets measured evidence in the ledger, not a stub.
- Every runtime body: original-byte oracle -> frozen vectors -> C++ replay ->
  pure kernel -> wiring. No inline netvar reads (use `netvar_resolver`).
