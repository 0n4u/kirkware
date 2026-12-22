# Rebuild index

Annotated map of the rebuilt product and its verification stack. The overview
is [`README.md`](README.md); the architecture deep-dive is
[`source/docs/CODEBASE_MAP.md`](source/docs/CODEBASE_MAP.md).

Everything here is either the rebuilt cheat or the machinery that proves it
matches the frozen originals. Research evidence lives in [`../research/`](../research/);
the originals live in [`../original/`](../original/).

---

## Top level

| Path | What it is | Notes |
|---|---|---|
| [`source/`](source/) | The rebuilt loader and payload, vendored dependencies, frozen assets, and symbol indexes. | The product. |
| [`scripts/`](scripts/) | Build wrappers, loader/carrier/hook contract tests, parity-ledger builders, and GUI parity generators/gates. | Verification entry points used by `GATE.ps1` and `BUILD.ps1`. |
| [`tools/`](tools/) | Original-byte oracles (Unicorn), mutation verifiers, feature-matrix/dead-key generators, live probes, and GUI evidence helpers. | The oracle side of the proof ladder. |
| [`tests/`](tests/) | C++ replay suites + frozen vectors (`payload/`) and pytest GUI parity tests (`gui_parity/`). | The replay side of the proof ladder. |
| [`parity/`](parity/) | Original parity, feature parity, function ledger, config/callback/UI coverage, contract, reference index, and evidence inputs. | The written disposition of every measured item. The historical promotion manifest is in `../research/reconstruction/evidence/`. |
| [`docs/`](docs/) | `CODEBASE_MAP.md` (short orientation) and `README.md` (this docs folder's purpose). | Long-form research audits moved to `../research/reconstruction/audits/`. |
| [`build/`](build/) | Build output. Only `parity-evidence/freetype/build/libfreetype.a` is tracked; everything else is ignored. | Loader/payload outputs land here. |
| [`BUILD.ps1`](BUILD.ps1) | Standalone loader build: compiles `source/core`, `source/ui`, vendored deps, verifies frozen assets and source identity, emits `build/kirkware.exe` + `kirkware.exe.build.json`. | Parameterized by `-Toolchain` and `-OutputName`. |
| [`BUILDING.txt`](BUILDING.txt) | Short loader build/run notes. | Human quick reference. |
| [`build_payload.sh`](build_payload.sh) | Payload DLL build wrapper. Defaults to the `menu` profile and `build/payload-<profile>/libkirkware_payload.dll`; runs the source-independence gate. | Requires Git Bash and the pinned LLVM-MinGW. |
| [`GATE.ps1`](GATE.ps1) | One command runs 13 gates: optional payload rebuild, data plane, phase-2 checkpoints, chams relation, and GUI parity. | Exit 0 only when every gate is green. |

---

## `source/` — the product

| Path | Contents |
|---|---|
| [`source/payload/`](source/payload/) | The reconstructed payload DLL. C++20, static runtime, real ImGui in the `menu` profile. Module map below. |
| [`source/core/`](source/core/) | Loader/injector: manual mapper, entry envelope, carrier thread, interface resolution, game hook installation, Steam/offline guard, crash/VEH handling, config schema/sanitizer, hook fingerprints, scanner redirect, and native main. |
| [`source/ui/`](source/ui/) | Loader UI: D3D9 texture layer, Dear ImGui bridge, resource IDs, native-chain bridge, safe preview/config helpers. |
| [`source/third_party/`](source/third_party/) | Vendored Dear ImGui 1.90 WIP 18995 and FreeType 2.13.0, including the static `libfreetype.a` parity evidence. |
| [`source/assets/`](source/assets/) | Eight frozen binaries, byte-identical to `../original/payload/`. `BUILD.ps1` verifies their hashes before compiling. |
| [`source/.index/`](source/.index/) | Machine-readable maps: `FEATURE_MAP.csv`, `NETVARS.csv`, `OFFSETS.json`, `SYMBOLS.csv`, `VTABLES.csv`. |
| [`source/docs/CODEBASE_MAP.md`](source/docs/CODEBASE_MAP.md) | The 58 KB canonical architecture map with module/feature/RVA detail. |
| [`source/AGENTS.md`](source/AGENTS.md) | Short pointer to the canonical map and the frozen-asset rule. |

### Payload modules

| Module | What it contains |
|---|---|
| `aimbot/` | Aim helpers split out of combat, with recovered C-like body references. |
| `antiaim/` | Anti-aim kernel and its original-body evidence. |
| `automation/` | Automation runtime and hooks. |
| `chams/` | Chams rendering, material decisions, relation arms, and recovered body references. |
| `config/` | Typed `ConfigManager`, schema, defaults, and config IO. |
| `config-persistence/` | Load/save `.ss` persistence contract and its evidence note. |
| `debug/` | `kw_log`, telemetry counters/time series/feature state ring. |
| `decoder-recovery/` | Recovered base64/decoder model for RVA `0x455090`. |
| `esp/` | ESP rendering, rows, projection, tracer capture, and evidence note. |
| `external/` | External-only utility headers. |
| `gameplay-next/` | Active gameplay suite: CreateMove orchestration/scheduler, movement tick, prediction, fakelag, fake duck, keybinds, FOV, vischeck, backtrack, rage/legit combat, pathfinder, anti-aim, camera keys, and more. |
| `gameplay-recovery/` | Isolated recovery modules (for example bhop mode 0) with vectors. |
| `hook-dispatch/` | Hook dispatch selectors. |
| `hooks/` | Win32/D3D/CreateMove hook installation and hook tables. |
| `imgui/` | Payload-side ImGui integration and mock implementation. |
| `logger/` | Console tail, event bridge, and log ring support. |
| `lua/` | LuaJIT host over `lua_shared.dll`; `secret` API families, Interstellar registry, automation, editor context, usercmd, and script helpers. |
| `menu/` | Recovered menu renderer/data, original evidence note, integration note, console, toasts, traceback, config binding. |
| `render/` | Swapchain/overlay helpers, D3D9 hook surface, rendering support. |
| `sdk/` | Interfaces, netvar resolver, entity RTTI, convars, registry, and SDK types. |
| `utility-recovery/` | Recovered utility bodies (attack-ready, base64 digit helpers) with evidence notes. |

`source/payload/CMakeLists.txt` defines the DLL target, profile options, and
the exact source list. Per-body recovery/evidence notes and the original C-like
bodies are not kept in `source/`: they live in
`../research/decompile/recovered-cpp/<module>/` and are linked from source
comments where relevant.

---

## `scripts/` — build, contract tests, and gates

| Group | Files | Purpose |
|---|---|---|
| Build/identity | `build_injector.sh`, `relaunch_and_inject.sh`, `source_independence_gate.py`, `ssorig_build_identity.ps1`, `ssorig_hook_offline.py` | Build/relaunch helpers, source-independence check, SSORIG build identity and offline hook verification. |
| Data plane | `test_payload_data_plane.sh` | Compiles and runs the offline C++ suites and original-byte oracle checkpoints. |
| Ledger/audit | `build_original_parity.py`, `audit_carrier_static.py` | Regenerates `parity/original-parity.csv`; audits carrier code statically. |
| Live/preflight | `live_preflight.py`, `preflight_installed_payload.py`, `watch_loader_errors.py`, `dump_scanner_sites.py`, `resolve_scanner_sites.py`, `disable_gmod_crash_dumps.ps1`, `enable_gmod_crash_dumps.ps1` | Live-session readiness, scanner-site resolution, loader error watching, crash-dump toggles. |
| Contract tests | `test_*.py` (unittest) | Loader/carrier/hook/build/mapper/config/UI/SSORIG contracts. Examples: `test_carrier_contract.py`, `test_mapper_transaction.py`, `test_hook_fail_closed.py`, `test_ssorig_build_identity.py`, `test_parity_ledger.py`, `test_distribution_layout.py`. |
| GUI parity | [`gui_parity/`](scripts/gui_parity/) | Menu recovery generators (`generate_recovered_menu.py`, `generate_recovered_fonts.py`, `promote_recovery.py`), pixel/coverage gates (`pixel_gate.py`, `coverage_gate.py`, `gate_policy.py`), parity derivations (`derive_contract.py`, `qualify_references.py`, `capture_parity.py`), and proof scripts (`prove_*.py`, `button_probe.py`, `table_corner_probe.py`). |
| Scratch | `_scratch.py` | Local helper, not part of the gate. |

`GATE.ps1` invokes `build_payload.sh`, `test_payload_data_plane.sh`, the
phase-2 checkpoint verifiers, `chams-relation`, and `pytest tests/gui_parity`.

---

## `tools/` — oracles, verifiers, generators, probes

| Group | Files | Purpose |
|---|---|---|
| Original-byte oracles | `aim_record_oracle.py`, `autostrafe*_oracle.py`, `avoid_collision_oracle.py`, `build_path_oracle.py`, `camera_keys_oracle.py`, `createmove_scheduler_oracle.py`, `fakelag_threshold_oracle.py`, `fake_duck_oracle.py`, `faststop_oracle.py`, `fov_circle_oracle.py`, `keybind_resolver_oracle.py`, `legit_triggerbot_oracle.py`, `movement_clamp_oracle.py`, `movement_tick_oracle.py`, `netvar_accessors_oracle.py`, `pathfind_a6e50_oracle.py`, `path_*_oracle.py`, `playerlist_row_oracle.py`, `player_lua_oracle.py`, `prediction_*_oracle.py`, `rage_target_oracle.py`, `vischeck_oracle.py`, `walk_path_oracle.py` | Execute the frozen original body through Unicorn and emit the expected outputs/call order that the C++ replay must match. |
| Mutation verifiers | `verify_attack_ready.py`, `verify_chams_relation.py`, `verify_createmove_checkpoint.py`, `verify_engine_prediction_pair.py`, `verify_fakelag_checkpoint.py`, `verify_fake_duck_checkpoint.py`, `verify_fov_circle.py`, `verify_keybind_checkpoint.py`, `verify_prediction_restore.py`, `verify_prediction_seed.py`, `verify_step_player_tag.py`, `verify_vischeck.py`, `verify_imgui_vendor.py` | Run the oracle against the rebuild and against deliberately broken mutants; a mutant must fail. |
| Ledger generators | `feature_matrix.py` (writes `research/reconstruction/FEATURE_MATRIX.md`), `dead_key_audit.py`, `extract_doc_contracts.py`, `gen_glua_surface.py`, `gen_interstellar_registry.py`, `menu_body_coverage.py`, `menu_tab_registration.py`, `seed_loop_state.py` | Derive ledgers and generated headers from measured evidence; never hand-edit the generated outputs. |
| GUI/evidence probes | `esp_*_probe.py`, `input_probe.py`, `rage_scan_probe.py`, `reduce_latency_probe.py`, `vischeck_probe.py`, `measure_evidence.py`, `frame_compare.py`, `frame_inspector.py`, `read_shapes.py`, `visual_regression_capture.py` | Capture or inspect live/reference surfaces. `measure_evidence.py` writes generated crops to `build/evidence-crops/`; historical crops are in `research/reconstruction/evidence/gui-crops/`. |
| Live harness | `kw_bridge.py`, `kw_live.py`, `live_proof.py`, `shot_game.py`, `bigtest_run.py`, `unload_kirkware.py`, `steam_dialog.py` | Talk to the injected payload, run live proof sequences, capture screenshots, unload cleanly. |
| Utilities | `find_refs.py`, `prediction_vtable_dump.py` | Reference lookup and vtable dump helpers. |

---

## `tests/` — replay and GUI parity

| Path | Contents |
|---|---|
| [`tests/payload/`](tests/payload/) | 122 files: C++ replay tests (`*_test.cpp`) and frozen vectors (`*_vectors.txt`), one factory/checkpoint per recovered body. Includes combat tick, aimbot/triggerbot, movement, autostrafe, pathfinder, prediction, fakelag, fake duck, keybinds, vischeck, chams, ESP, Lua surfaces, config round-trip/profiles, menu, logging, netvars, hooks. |
| [`tests/gui_parity/`](tests/gui_parity/) | 19 files: 15 pytest modules + 4 C++ probe/preview executables. Covers contract, config binding, coverage gate, dead keys, feature-matrix currency, FreeType source, gate policy, ImGui payload enum, payload renderer integration, pixel gate, promotion, recovered menu data/runtime, reference presence, slider format. |

`tests/gui_parity` has 187 tests. 173 pass on a standard shell; the 14 symlink
cases in `test_promotion.py` skip unless Windows Developer Mode or
`SeCreateSymbolicLinkPrivilege` is available.

---

## `parity/` — written dispositions

| File | What it records |
|---|---|
| `original-parity.csv` | 246 measured rows: 167 `ported`, 79 `aliased`, 0 `missing`, with evidence per row. |
| `functions.csv` | 17,198-function corpus ledger (decomp/export status, role, implementation status, evidence, blockers). |
| `feature-parity.csv` | Per-key live/offline proof for the 451 config keys. |
| `feature_dispositions.json` | Explicit UI-owned, blocked, or unsupported disposition with a measured reason. |
| `config-coverage.csv` | Schema key coverage cross-check. |
| `callback-coverage.csv` | Callback/surface coverage. |
| `ui-coverage.csv` | GUI surface coverage against the recovered menu evidence. |
| `dead-keys.csv` | INERT-key backlog; widget-owned companions are recorded separately. |
| `contract.json` | Machine-readable reconstruction contract (2.4 MB). |
| `issues.json` | Open/closed evidence issues. |
| `promotion-manifest.json` | Moved to `../research/reconstruction/evidence/promotion-manifest.json`; historical 117-file map of the initial research-to-source promotion. |
| `reference-index.json` | Pointers into `research/` for reference artifacts. |
| `source-inputs.json` | Inputs consumed by the source-independence check. |
| [`inputs/`](parity/inputs/) | Evidence inputs: scanner-site resolution CSVs, recovered menu metadata (`menu_catalog.json`, groups, popups, widget layout, gaps), and payload evidence (specimen, asset manifest, mappings, palette, top tabs). |

---

## Build and gate reference

| Command | Result |
|---|---|
| `.\BUILD.ps1 -Toolchain "C:/tools/llvm-mingw"` | `build/kirkware.exe` plus `build/kirkware.exe.build.json` |
| `bash ./build_payload.sh menu` | `build/payload-menu/libkirkware_payload.dll` |
| `.\GATE.ps1` | 13 gates on the current tree, no rebuild |
| `.\GATE.ps1 -Rebuild` | Rebuild `menu` payload, then all 13 gates |
| `.\GATE.ps1 -SkipDataPlane` | `gui-parity` only |
| `.\GATE.ps1 -SkipParity` | Data plane + phase-2 checkpoints only |

`GATE.ps1` creates a per-run scratch directory under
`%TEMP%\kirkware-scratch\run-<PID>`; `build/` is disposable and gitignored
except for `build/parity-evidence/freetype/`.

---

## Known build limits

- Only the `menu` payload profile builds. `mock` and `mock-hooks` are broken.
- The 14 symlink promotion cases skip without symlink privilege.
- Standalone probes that need the original GUI capture archive
  (`button_probe.py`, `capture_parity.py`, `table_corner_probe.py`) require
  captures not shipped in this repository.
- Live in-game probing and fresh-injection performance timing remain open.
