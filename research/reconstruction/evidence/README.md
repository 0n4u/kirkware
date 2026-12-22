# Live and reconstruction evidence

Per-phase proof records for the phase-2 reconstruction. Text captures are raw
console/log excerpts; screenshots are frozen proof; `gui-crops/` holds zoomed
watermark evidence moved from `rebuild/tools/_evidence_crops/`.

Nothing here is a summary written after the fact. If a feature is marked LIVE
in `../FEATURE_MATRIX.md`, the matching file here or in the phase log is the
proof trail.

## Phase checkpoints

| File | Proves |
|---|---|
| `mega-live-2026-12-10.md` | Mega live pass covering phases 0–2d: bring-up, CreateMove, fakelag, fake duck, keybinds, prediction pair/restore/seed, menu baseline. |
| `mega-live-2026-12-10-v3.md`, `-v4.md`, `-v5.md` | Follow-up live passes with additional surfaces enabled. |
| `mega-live-2026-12-11-v6.md` | Phase 2e–2g live capture companion. |
| `phase2e_prediction_vtable_2026-12-11.txt` | Engine prediction vtable resolution. |
| `phase2f_prediction_resolution_2026-12-11.txt` | Engine prediction resolution. |
| `phase2g_prediction_live_2026-12-11.txt` | Prediction live run. |
| `phase2h_esp_rows_2026-12-11.txt` | ESP row live run. |
| `phase2i_engine_limited_rows_2026-12-11.txt` | Engine-limited rows. |
| `phase2j_esp_other_2026-12-12.txt` | Remaining ESP rows. |
| `phase2k_fov_circle_2026-12-12.txt` | FOV-circle gate. |
| `phase2l_vischeck_2026-12-12.txt` | Visibility predicate (`0x8F20`). |
| `phase2m_menu_literals_2026-12-12.txt` | Menu literal recovery. |
| `phase2n_reduce_latency_2026-12-12.txt` | Reduce-latency `cl_cmdrate` consumer. |
| `phase2o_menu_aliases_2026-12-12.txt` | Menu alias rows. |
| `phase2q_faststop_2026-12-12.txt` | Faststop. |
| `phase2r_autostrafe_style_2026-12-12.txt` | Autostrafe style kernel. |
| `phase2s_usercmd_mouse_channel_2026-12-12.txt` | `cusercmd` mouse channel. |
| `phase2t_smooth_avoid_2026-12-12.txt` | Smooth autostrafe + collision avoidance. |
| `phase2u_full_strafe_2026-12-12.txt` | Full strafe kernel. |
| `phase2v_camera_keys_2026-12-12.txt` | Camera keys. |
| `phase2w_player_lua_row_2026-12-12.txt` | Player Lua row. |
| `phase2x_aim_record_2026-12-12.txt` | Aim record. |
| `phase2y_rage_target_2026-12-12.txt` | Rage target. |

## Phase 0 and crash evidence

| File | Shows |
|---|---|
| `phase0-crashdump-analysis-20261209.txt` | Crash-dump analysis from the first phase-0 bring-up. |
| `phase0-menu-live-20261209.png` | First live recovered menu. |
| `phase0-menu-toggle-20261209.png` | Menu toggle behavior. |
| `phase0-ingame-menu-20261210.png` | In-game menu at `gm_construct`. |
| `phase0-ingame-construct-20261210.png` | In-game construct scene. |
| `A13-movetype-gate-live-20261210.md` | Move-type gate live proof. |

## Port notes and measured tables

| File | Covers |
|---|---|
| `debug_port.md` | Debug/telemetry port evidence. |
| `gmod_surface_port.md`, `glua_surface_24b460.txt` | GMod surface and GLua `secret` API surface recovery. |
| `imgui_owned_ui_ports.txt`, `imgui_vendor_classification.txt` | Which ImGui surfaces are UI-owned and which vendor build is pinned. |
| `memory_port_review.md` | Memory surface port review. |
| `playerlist_steam_port.md` | Player-list Steam name/avatar rows. |
| `reflection_port.md` | Reflection surface port. |
| `router_absence.md` | Measured absence of a router surface. |
| `ui_port.md` | UI surface port record. |
| `interstellar_registry.json` | Machine-readable Interstellar registry evidence. |

## Records moved here

- `gui-crops/` — `030s_zoom.png`, `032s_zoom.png`, `watermark_zoom.png`,
  moved from `rebuild/tools/_evidence_crops/` on 2026-12-22.
- `promotion-manifest.json` — historical 117-file research-to-source promotion
  manifest, moved from `rebuild/parity/` on 2026-12-22. Paths inside are from
  the old workspace.
