# Rebuild tools

Oracles, mutation verifiers, generators, and live probes used by the rebuild.
These are the executable half of the proof ladder; the frozen evidence they
read lives in `../research/` and `../tests/payload/`.

All original-byte oracles follow the same shape: load the pinned PE
`research/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll` and
`research/decompile/payload/active-image-b1.bin` into Unicorn, execute one
measured body with its call sites substituted, and compare return values and
call order against frozen vectors. `--capture` regenerates a vector file;
default mode must reproduce the existing one exactly.

---

## Original-byte oracles

| Oracle | Original body / area |
|---|---|
| `createmove_scheduler_oracle.py` | CreateMove scheduler at RVA `0x2FC560` — the first phase-2 checkpoint. |
| `fakelag_threshold_oracle.py` | Fakelag threshold helper, RVA `0x2FDC10`. |
| `fake_duck_oracle.py` | Fake-duck body. |
| `keybind_resolver_oracle.py` | Keybind resolution. |
| `prediction_pair_oracle.py`, `prediction_restore_oracle.py`, `prediction_seed_oracle.py` | Engine prediction pair, restore, and seed kernels. |
| `fov_circle_oracle.py` | FOV-circle gate. |
| `vischeck_oracle.py` | Visibility predicate at `0x8F20` (plus `vischeck_probe.py` for the live probe). |
| `movement_tick_oracle.py`, `movement_clamp_oracle.py` | Movement tick and clamp. |
| `autostrafe_oracle.py`, `autostrafe_full_oracle.py`, `autostrafe_smooth_oracle.py` | Autostrafe variants. |
| `avoid_collision_oracle.py`, `faststop_oracle.py` | Collision avoidance and faststop. |
| `pathfind_a6e50_oracle.py`, `path_cursor_oracle.py`, `path_interp_oracle.py`, `path_reach_oracle.py`, `path_state_oracle.py`, `path_target_oracle.py`, `path_command_oracle.py`, `walk_path_oracle.py`, `build_path_oracle.py` | Pathfinder and path-command family. |
| `aim_record_oracle.py`, `rage_target_oracle.py`, `legit_triggerbot_oracle.py` | Aim-record, rage-target, and legit-triggerbot selectors. |
| `camera_keys_oracle.py`, `playerlist_row_oracle.py`, `player_lua_oracle.py`, `glua_surface_oracle.py` | Camera keys, player-list row, player Lua row, GLua surface. |
| `netvar_accessors_oracle.py` | Netvar accessor table. |

`fakelag_threshold_oracle.py` is a good reference implementation: it shows the
versioned input hash, substituted call-site table, deterministic RNG scripting,
and vector capture path.

## Mutation verifiers

Each `verify_*` script runs three checks: the oracle reproduces its frozen
vectors, the recovered model matches every row, and deliberately broken
mutants are each killed by at least one row.

| Verifier | Checkpoint |
|---|---|
| `verify_createmove_checkpoint.py` | CreateMove scheduler. |
| `verify_fakelag_checkpoint.py` | Fakelag threshold (`0x2FDC10`). |
| `verify_fake_duck_checkpoint.py` | Fake duck. |
| `verify_keybind_checkpoint.py` | Keybind resolver. |
| `verify_engine_prediction_pair.py` | Engine prediction pair. |
| `verify_prediction_restore.py`, `verify_prediction_seed.py` | Prediction restore and seed. |
| `verify_fov_circle.py` | FOV-circle gate. |
| `verify_vischeck.py` | Visibility predicate. |
| `verify_chams_relation.py` | Chams relation arms (`0x19DE0`). |
| `verify_attack_ready.py`, `verify_step_player_tag.py` | Attack-ready and step-player-tag utilities. |
| `verify_imgui_vendor.py` | Vendored ImGui identity against the version reported by the frozen image. |

## Generators and ledger tools

| Tool | Output / purpose |
|---|---|
| `feature_matrix.py` | Regenerates `../research/reconstruction/FEATURE_MATRIX.md` from the config schema, parity CSV, and dispositions. Tested for currency by `tests/gui_parity/test_feature_matrix.py`. |
| `dead_key_audit.py` | Audits schema keys with no live consumer; writes the dead-key view. |
| `extract_doc_contracts.py` | Extracts shipped-doc contracts into `research/reconstruction/contracts/` (measured body wins on conflict). |
| `gen_glua_surface.py` | Generates the GLua `secret` surface table from measured evidence. |
| `gen_interstellar_registry.py` | Generates the Interstellar registry header from both measured `net` tables and named children. |
| `menu_body_coverage.py`, `menu_tab_registration.py` | Measure recovered-menu body coverage and tab registration. |
| `seed_loop_state.py` | Seeds the loop state fixture used by tests. |

## Evidence and GUI probes

`measure_evidence.py` measures the original watermark/splash geometry from the
external capture archive and writes generated crops to `build/evidence-crops/`.
Historical crops used by the port are preserved in
`../research/reconstruction/evidence/gui-crops/`.

`frame_compare.py`, `frame_inspector.py`, `read_shapes.py`, and
`visual_regression_capture.py` compare/inspect rendered frames. The ESP, input,
rage, latency, and vischeck probes (`esp_bound_probe.py`, `esp_fov_probe.py`,
`esp_other_probe.py`, `esp_rows_probe.py`, `input_probe.py`,
`rage_scan_probe.py`, `reduce_latency_probe.py`, `vischeck_probe.py`) are
live-only helpers and are not part of the gate.

## Live harness

| Tool | Purpose |
|---|---|
| `kw_bridge.py` | Bridge to the injected payload's live console/log surface. |
| `kw_live.py` | Full live session driver. |
| `live_proof.py` | Structured live-proof runner. |
| `bigtest_run.py` | Single-session big-test harness (see `research/reconstruction/BIG_TEST.md`). |
| `shot_game.py`, `steam_dialog.py` | Screenshot and Steam-dialog helpers. |
| `unload_kirkware.py` | Clean unload helper. |
| `find_refs.py`, `prediction_vtable_dump.py` | Reference lookup and vtable dump. |

## Subfolders

| Path | Contents |
|---|---|
| `gui_parity/` | Tooling dependencies and pins: `requirements-build.txt`, `requirements-tools.txt`, `requirements-tools.lock.txt`, `freetype-source.json`. |
| `inject/` | `kw_inject.cpp`, the minimal injector used by live helpers. |
