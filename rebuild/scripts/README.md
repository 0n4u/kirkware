# Rebuild scripts

Build wrappers, gates, parity builders, preflight checks, and contract tests.
`GATE.ps1` and `BUILD.ps1` are the main entry points; this file explains every
script that supports them.

---

## Build and source gates

| Script | What it does |
|---|---|
| `source_independence_gate.py` | Verifies the payload source tree is independent: no binary assets or research-only blobs dragged into source compilation. Run by `build_payload.sh`. |
| `build_injector.sh` | Builds the minimal injector used by live helpers. |
| `relaunch_and_inject.sh` | Relaunch/inject helper for live sessions. External paths (`%TEMP%\kwdump\...`) are supplied by the environment. |
| `ssorig_build_identity.ps1` | Builds SSORIG identity checks against `original/SSORIG/BUILD.ps1` and the prebuilt offline loader. |
| `ssorig_hook_offline.py` | Read-only PE census using source-extracted C++ matchers/resolver; never loads a loader. Writes analysis artifacts only to `--output`; installed DLLs and SSORIG stay read-only. |
| `test_payload_data_plane.sh` | Compiles and runs the offline data-plane suites (synthetic receive tables, pinned KeyValues fixtures, pure offset math) into `build/payload-tests/`. No engine, no injection. |

## Parity and evidence builders

| Script | What it does |
|---|---|
| `build_original_parity.py` | Builds `parity/original-parity.csv` from the research payload-source symbols plus the current source tree. Covers classified rows only: `cheat`, `engine-netvar`, `lua-gmod`, `imgui`, `engine-sdk`; unclassified CRT/STL/boost scaffolding is excluded. |
| `dump_scanner_sites.py` | Enumerates call sites to payload pattern scanner `0x52820`, walks back to recover `{pattern_rva, length}`, emits `parity/inputs/scanner-sites.csv` with wildcard masks. |
| `resolve_scanner_sites.py` | Resolves every scanner pattern against installed GMod modules, writes `parity/inputs/scanner-resolution.csv` with `caller_rva`, `pattern_rva`, `detected_module`, `best_module`, `best_rva`, `match_count`, `status`. |
| `audit_carrier_static.py` | Structural audit of the carrier: fail-closed shape, opt-in/single-shot fault recorder, uninstall on every path. The behavioral check is the carrier stub host, not this audit. |

## Live preflight and diagnostics

| Script | What it does |
|---|---|
| `live_preflight.py` | Checks every prerequisite for an in-game test without launching, injecting, or modifying anything. Prints PASS/FAIL and exact commands; exit 0 means ready. |
| `preflight_installed_payload.py` | Static preflight against installed game modules: every requested/fallback interface version exists, and the client-mode/engine-globals patterns in `sdk_interfaces.cpp` still match. No process opened, nothing patched. |
| `watch_loader_errors.py` | Tails the loader error log (default `%TEMP%\SSORIG-injection-errors.log`, optional `-Log` path). |
| `enable_gmod_crash_dumps.ps1`, `disable_gmod_crash_dumps.ps1` | Toggle local crash dumps around a live trial. |

## Contract tests (unittest)

Run with the venv Python from `rebuild/`: `python scripts\<name>.py`.

| Area | Tests |
|---|---|
| Carrier | `test_carrier_contract.py`, `test_carrier_failure_telemetry.py`, `test_carrier_fault_capture.py`, `test_carrier_result_classification.py`, `test_carrier_safe_preflight.py` |
| Loader/mapper | `test_mapper_transaction.py`, `test_mapper_exception_lifetime.py`, `test_cleanup_mapper_dead_code.py`, `test_cleanup_no_destructive_code.py`, `test_client_command_list_guard.py`, `test_bootstrap_timeout_cleanup.py`, `test_bridge_start_contract.py`, `test_hook_timeout_contract.py`, `test_hook_rollback_safety.py` |
| Loader UI/process behavior | `test_ui_duplicate_guard.py`, `test_ui_poll_allocation.py`, `test_ui_worker_shutdown.py`, `test_steam_game_launch.py`, `test_game_presence_detection.py`, `test_mouse_binding_preflight.py`, `test_mouse_retarget.py`, `test_watcher_paths.py`, `test_crash_dump_scripts.py`, `test_distribution_layout.py`, `test_inert_ui_options.py` |
| SSORIG contracts | `test_ssorig_build_identity.py`, `test_ssorig_config_behavior.py`, `test_ssorig_envelope_cleanup.py`, `test_ssorig_hook_fail_closed.py`, `test_ssorig_hook_offline.py`, `test_ssorig_render_fonts.py`, `test_ssorig_startup_bridge.py`, `test_ssorig_startup_preflight.py` |
| Payload data/config | `test_config_io_contract.py`, `test_config_repair_sidecar.py`, `test_parity_ledger.py`, `test_current_build_invariants.py`, `test_deferred_event_readiness.py`, `test_clone_reader_lifetime.py`, `test_lua_runstring_rtti.py` |

## GUI parity (`gui_parity/`)

See [`gui_parity/README.md`](gui_parity/README.md). This folder holds menu
recovery generators, parity derivation, pixel/coverage gates, and proof
scripts. `pytest tests/gui_parity` is the gate entry point.
