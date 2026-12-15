#!/usr/bin/env bash
# Offline tests for the payload data plane. No engine, no injection: synthetic
# receive tables, pinned KeyValues fixtures, and pure offset math only.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
CLANG="${CLANG_ROOT:-C:/tools/llvm-mingw}/bin/clang++.exe"
OUT="$ROOT/build/payload-tests"
mkdir -p "$OUT"

[ -f "$CLANG" ] || { echo "missing $CLANG (set CLANG_ROOT)" >&2; exit 1; }

"$CLANG" -std=c++20 -O1 -static -w \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/netvar_resolver_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    "$ROOT/source/payload/gameplay-next/netvar_resolver.cpp" \
    -o "$OUT/netvar_resolver_test.exe"

"$OUT/netvar_resolver_test.exe"

# The combat pipeline is engine-free by design, so the whole decision path is
# replayable offline instead of only observable in a live process.
"$CLANG" -std=c++20 -O1 -static -Wall -Wl,--stack,8388608 \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/combat_tick_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    "$ROOT/source/payload/gameplay-next/auto_pistol_cadence.cpp" \
        "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
-o "$OUT/combat_tick_test.exe"

"$OUT/combat_tick_test.exe"

# The rage gear the dead-key audit found unread: the auto-fire policy (ammo
# check, rapid attack, rapid attack delay), the hitscan alternative hitbox
# search and the bound optimization cone.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/rage_gear_test.cpp" \
        "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
-o "$OUT/rage_gear_test.exe"

"$OUT/rage_gear_test.exe"

# Seed-manipulation no-spread: the generator replication and the neutral-seed
# search, both pure math.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/rage_seed_test.cpp" \
    -o "$OUT/rage_seed_test.exe"

"$OUT/rage_seed_test.exe"

# A13/A14 legit Bezier smoothing: curve control points, bend, speed, normalization.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/legit_bezier_test.cpp" \
    -o "$OUT/legit_bezier_test.exe"

"$OUT/legit_bezier_test.exe"

# A15/A17 legit selection: aiming-at skip, health sort, deterministic random.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/legit_select_test.cpp" \
    -o "$OUT/legit_select_test.exe"

"$OUT/legit_select_test.exe"

# M1/M2 movement: bunnyhop modes/chance/skip/airheld and auto-strafe direction/smooth/avoid.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/movement_test.cpp" \
    -o "$OUT/movement_test.exe"

"$OUT/movement_test.exe"

# Phase 2 checkpoint: the CreateMove scheduler phase order and cmd writes
# against the original-byte replay (tools/createmove_scheduler_oracle.py).
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/createmove_scheduler_test.cpp" \
    "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    -o "$OUT/createmove_scheduler_test.exe"

"$OUT/createmove_scheduler_test.exe" "$ROOT/tests/payload/createmove_scheduler_vectors.txt"

# Player-tag transition 0x2A6B40: three-state cycle over two global lists,
# mutation-gated against the frozen original-byte replay.
"$CLANG" -std=c++20 -O1 -static -Wall     -I "$ROOT/source/payload"     "$ROOT/tests/payload/step_player_tag_2a6b40_test.cpp"     "$ROOT/source/payload/utility-recovery/step_player_tag_2a6b40.cpp"     -o "$OUT/step_player_tag_2a6b40_test.exe"

"$OUT/step_player_tag_2a6b40_test.exe" "$ROOT/tests/payload/step_player_tag_2a6b40_vectors.txt"

# Attack-ready predicate 0x1B1B90: weapon/player readiness, mutation-gated.
"$CLANG" -std=c++20 -O1 -static -Wall     -I "$ROOT/source/payload"     "$ROOT/tests/payload/attack_ready_1b1b90_test.cpp"     "$ROOT/source/payload/utility-recovery/attack_ready_1b1b90.cpp"     -o "$OUT/attack_ready_1b1b90_test.exe"

"$OUT/attack_ready_1b1b90_test.exe" "$ROOT/tests/payload/attack_ready_1b1b90_vectors.txt"

# Pathfinder quantiser leaf 0x1A5520 and its config gate 0x1A55B0, both
# mutation-gated against frozen original-byte replays.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_quantize_test.cpp" \
    "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    -o "$OUT/path_quantize_test.exe"

"$OUT/path_quantize_test.exe" "$ROOT/tests/payload/path_quantize_vectors.txt"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/pathfinder_quantize_1a55b0_test.cpp" \
    "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
    -o "$OUT/pathfinder_quantize_test.exe"

"$OUT/pathfinder_quantize_test.exe" "$ROOT/tests/payload/pathfinder_quantize_1a55b0_vectors.txt"

# Quantised scaled-delta leaf 0x2F4450: the mouse-spoof write arithmetic.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/quantized_scaled_delta_2f4450_test.cpp" \
    "$ROOT/source/payload/utility-recovery/quantized_scaled_delta_2f4450.cpp" \
    -o "$OUT/quantized_scaled_delta_test.exe"

"$OUT/quantized_scaled_delta_test.exe" "$ROOT/tests/payload/quantized_scaled_delta_2f4450_vectors.txt"

# Fakelag threshold helper 0x2FDC10: config/random/collision arithmetic, frozen
# against the original-byte replay. Mutants live in tools/verify_fakelag_checkpoint.py.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/fakelag_threshold_test.cpp" \
    -o "$OUT/fakelag_threshold_test.exe"

"$OUT/fakelag_threshold_test.exe" "$ROOT/tests/payload/fakelag_threshold_vectors.txt"

# Fast stop consumer 0x2F4C20: the original body is replayed with its config,
# netvar, atan2 and cos/sin call sites substituted, and 0x5F00 runs as code.
# The cold oracle run fails if the frozen vectors drift.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/faststop_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/faststop_test.cpp" \
    -o "$OUT/faststop_test.exe"

"$OUT/faststop_test.exe" "$ROOT/tests/payload/faststop_vectors.txt"

# Auto-strafe style entry 0x2F5F10: the whole body is replayed with config,
# keybind, netvar, remainder/atan2 and the style-3 delegate substituted; the
# frozen vectors cover all gates, styles 0/1/2, delegation and NaN.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/autostrafe_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/autostrafe_test.cpp" \
    -o "$OUT/autostrafe_test.exe"

"$OUT/autostrafe_test.exe" "$ROOT/tests/payload/autostrafe_vectors.txt"

# Avoid-collision helper 0x2F4ED0: whole-body replay with config, netvars,
# InitRay, both TraceRay calls, atan2 and remainder substituted; the frozen
# rows cover the gates, wall slide, second sweep and the yaw write.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/avoid_collision_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/avoid_collision_test.cpp" \
    -o "$OUT/avoid_collision_test.exe"

"$OUT/avoid_collision_test.exe" "$ROOT/tests/payload/avoid_collision_vectors.txt"

# Smooth style-3 auto-strafe body 0x2F56E0: whole-body replay with netvar,
# config, old-input-ABI keys, avoid-collision seam, atan2/remainder/sqrt
# substituted; frozen rows cover the gates, key-angle table, smooth factor,
# clamp and slow path.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/autostrafe_smooth_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/autostrafe_smooth_test.cpp" \
    -o "$OUT/autostrafe_smooth_test.exe"

"$OUT/autostrafe_smooth_test.exe" "$ROOT/tests/payload/autostrafe_smooth_vectors.txt"

# Fallback full-path auto-strafe body 0x2F6460: whole-body replay with netvar,
# config, old-input-ABI keys, atan2/remainder/sqrt substituted; frozen rows
# cover the move-type/flags/speed gates, key-angle table, smooth factor,
# clamp and slow path.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/autostrafe_full_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/autostrafe_full_test.cpp" \
    -o "$OUT/autostrafe_full_test.exe"

"$OUT/autostrafe_full_test.exe" "$ROOT/tests/payload/autostrafe_full_vectors.txt"

# Camera key predicate 0x1D4B0: whole-body replay of the shared "camera bind
# active" query (config getter 0x10600, resolver 0x65E0, allocator substituted);
# frozen rows cover the order, disabled-feature skip and unbound semantics.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/camera_keys_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/camera_keys_test.cpp" \
    -o "$OUT/camera_keys_test.exe"

"$OUT/camera_keys_test.exe" "$ROOT/tests/payload/camera_keys_vectors.txt"

# Player Lua row 0x3CE30: whole-body replay of the draw_player_esp table
# builder (Lua C API substituted, local helpers original); frozen rows carry
# the 24-field order, nested team_color/bounds and the int/float widening.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/player_lua_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/lua_esp_row_test.cpp" \
    -o "$OUT/lua_esp_row_test.exe"

"$OUT/lua_esp_row_test.exe" "$ROOT/tests/payload/player_lua_vectors.txt"

# Script editor caret resolver 0x259770: clamp, display-column <-> byte walks,
# the Lua lexer state machine and the dotted-split precedence; 13 frozen rows.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/lua_editor_context_test.cpp" \
    "$ROOT/source/payload/lua/lua_editor_context.cpp" \
    -o "$OUT/lua_editor_context_test.exe"

"$OUT/lua_editor_context_test.exe"

# Script `cusercmd` surface 0xCA650-0xCC410: the 27 dispatched members with the
# measured field offsets, luaL_checknumber truncation, mouse-word wrapping and
# the engine view/world-clicker host seams.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/lua_usercmd_test.cpp" \
    -o "$OUT/lua_usercmd_test.exe"

"$OUT/lua_usercmd_test.exe"

# Script helpers 0x1BC700/0x1BC630: sv_gravity scaling and the eye-contents
# height constant.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/lua_script_helpers_test.cpp" \
    -o "$OUT/lua_script_helpers_test.exe"

"$OUT/lua_script_helpers_test.exe"

# Rage aim-record selector 0x1BA350: whole-body replay with the entity,
# handle, record accessors, validators and notify substituted; frozen rows
# cover the simulation -> static -> backtrack order and every gate.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/aim_record_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/aim_record_test.cpp" \
    -o "$OUT/aim_record_test.exe"

"$OUT/aim_record_test.exe" "$ROOT/tests/payload/aim_record_vectors.txt"

# Rage target scanner 0x1BA690: whole-body replay with the entity vtables,
# entity list, config, the six ignore rules, the script bridge, selector
# 0x1BA350 and validator 0x1B7560 substituted; frozen rows cover the lock
# validation, the slot window, every gate and the four sort modes.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/rage_target_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/rage_target_test.cpp" \
    -o "$OUT/rage_target_test.exe"

"$OUT/rage_target_test.exe" "$ROOT/tests/payload/rage_target_vectors.txt"

# Player-list row colour resolver 0x289950: whole-body replay with the config
# getters, allocator and delete substituted; frozen rows cover all six row
# flags, the staff config gate and the clamp/alpha packing.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/playerlist_row_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/playerlist_row_test.cpp" \
    -o "$OUT/playerlist_row_test.exe"

"$OUT/playerlist_row_test.exe" "$ROOT/tests/payload/playerlist_row_vectors.txt"

# Pathfinder reachability 0x1A2400: whole-body replay with the trace
# interface, netvar lookup, config getter, allocator and powf substituted at
# their measured sites; 28 rows cover the fall-damage flip points, depth gate,
# twelve sweeps, target ray and the jump/crouch decision.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/path_reach_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_reach_test.cpp" \
    -o "$OUT/path_reach_test.exe"

"$OUT/path_reach_test.exe" "$ROOT/tests/payload/path_reach_vectors.txt"

# Pathfinder state layer 0x1A4D20 / 0x1A6DD0 / 0x197490: whole-body replay
# over a seeded payload image; the frozen vectors record every changed byte
# run so the port is diffed exactly, container descriptors included.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/path_state_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_state_test.cpp" \
    -o "$OUT/path_state_test.exe"

"$OUT/path_state_test.exe" "$ROOT/tests/payload/path_state_vectors.txt"

# Path cursor walker 0x192AB0: 23 frozen rows over a seeded node arena
# (type/next/id fields, visit bitmap, max cursor, armed/active flags).
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/path_cursor_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_cursor_test.cpp" \
    -o "$OUT/path_cursor_test.exe"

"$OUT/path_cursor_test.exe" "$ROOT/tests/payload/path_cursor_vectors.txt"

# Path command applier 0x194350: 10 frozen rows over the armed-slot table;
# view/move/button/word writes, the three view mirrors and the last-move
# publish pair, with the quantise gate both on and off.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/path_command_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_command_test.cpp" \
    -o "$OUT/path_command_test.exe"

"$OUT/path_command_test.exe" "$ROOT/tests/payload/path_command_vectors.txt"

# Path-script interpreter 0x192C60: 53 frozen rows over the landing scan,
# every switch case, the three tail shapes (advance/deactivate/reload), the
# delayed-jump block and the host seams (cmd, Lua, finder, angles, repeat
# map, point vector, MSVC short-string assign).
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/path_interp_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_interp_test.cpp" \
    -o "$OUT/path_interp_test.exe"

"$OUT/path_interp_test.exe" "$ROOT/tests/payload/path_interp_vectors.txt"

# BuildPath 0x1944E0 (10846 bytes, whole body): 60 frozen rows over the entry
# gates, inactive cleanup, every observation block (distance/health/view/
# buttons/ground/speed/string gate/box scans/dwell/wait), view interpolation
# and release, publish/move/word/apply, the immediate loop and the node-effect
# switch (types 1/2/3/5/8/9/0xA/0x1E, visited set, queued Lua records, aim
# angles). Each row replays the frozen payload image and requires identical
# command bytes, host-seam logs and changed runs.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/build_path_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/build_path_test.cpp" \
    -o "$OUT/build_path_test.exe"

"$OUT/build_path_test.exe" "$ROOT/tests/payload/build_path_vectors.txt" \
    "$ROOT/../research/decompile/payload/active-image-b1.bin"

# Movement/angle clamp 0x2F4550 (WalkPath dependency): the original body runs
# under Unicorn with fake cl_*speed ConVars; the replay rebuilds cmd+0x14/18/1C
# from the target angles and the command view angles (0x6020 AngleVectors).
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/movement_clamp_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/movement_clamp_test.cpp" \
    -o "$OUT/movement_clamp_test.exe"

"$OUT/movement_clamp_test.exe" "$ROOT/tests/payload/movement_clamp_vectors.txt"

# Movement tick 0x2F8F20 (3646 bytes, whole body): 56 frozen rows over the
# entry gates, TickPathfind order, bunnyhop mode 0 chance/asymmetry and mode 1
# skip/airheld, auto-strafe style/fallback/faststop, use spam, auto-pistol
# pulse/released state, the weapon-class fallback and the triggerbot tail.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/movement_tick_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/movement_tick_test.cpp" \
    -o "$OUT/movement_tick_test.exe"

"$OUT/movement_tick_test.exe" "$ROOT/tests/payload/movement_tick_vectors.txt" \
    "$ROOT/../research/decompile/payload/active-image-b1.bin"

# Legit triggerbot 0x2F81B0 (3435 bytes, whole body): 49 frozen rows over the
# config/keybind gates, the next-fire clock, the view-ray trace hit gates, the
# ignore class container, ignore options 0..5, the per-player Lua target gate
# and its guard/friend accumulator, hitchance, active weapon/ammo, the can-shoot
# gate (helper + impulse) and the sorted random delay window.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/legit_triggerbot_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/legit_triggerbot_test.cpp" \
    -o "$OUT/legit_triggerbot_test.exe"

"$OUT/legit_triggerbot_test.exe" "$ROOT/tests/payload/legit_triggerbot_vectors.txt"

# WalkPath 0x1A56E0 (5862 bytes, whole body): 63 frozen rows over the entry
# gates, the walk-to-start arm (publish/reverse), closest-point + tail trim,
# arrival and finish, the aim triplet, view smoothing, crouch/jump/run
# buttons, the movement write through 0x2F4550 / 0x1A55B0 and the stuck
# detector. Each row replays the frozen payload image and requires the same
# changed runs, host-seam log, walk-vector bytes and command bytes.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/walk_path_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/walk_path_test.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
    "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    -o "$OUT/walk_path_test.exe"

"$OUT/walk_path_test.exe" "$ROOT/tests/payload/walk_path_vectors.txt" \
    "$ROOT/../research/decompile/payload/active-image-b1.bin"

# Path target finder 0x192730 + name comparator 0x1925B0: 11 frozen rows over
# direct index hits, dormancy gates, index scans with skip, max-index limits
# and exact-name matching.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/path_target_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/path_target_test.cpp" \
    -o "$OUT/path_target_test.exe"

"$OUT/path_target_test.exe" "$ROOT/tests/payload/path_target_vectors.txt"

# Engine-netvar accessors 0x7100 / 0x77E0 / 0x2F990: 28 frozen rows over
# m_fEffects (pointer + write-through + fail-fast), m_iTeamNum (resource cache
# hit/miss, index range, netvar fallback) and m_vecVelocity[0] (12-byte copy,
# missing-prop zeroing), with the exact entity write runs replayed.
"$ROOT/.venv/Scripts/python.exe" "$ROOT/tools/netvar_accessors_oracle.py"

"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/netvar_accessors_test.cpp" \
    -o "$OUT/netvar_accessors_test.exe"

"$OUT/netvar_accessors_test.exe" "$ROOT/tests/payload/netvar_accessors_vectors.txt"

# Pathfinder tick body 0x1A6E50: whole-body replay with the object vfuncs,
# config reads, refresh byte and reset/build/walk seams substituted; frozen
# rows cover the early guard, refresh clear, enable/walk combinations and
# both reset branches.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/pathfind_a6e50_test.cpp" \
    -o "$OUT/pathfind_a6e50_test.exe"

"$OUT/pathfind_a6e50_test.exe" "$ROOT/tests/payload/pathfind_a6e50_vectors.txt"

# Full fake-duck body 0x2F6D40: eligibility gates, choke timer and IN_DUCK
# timing, frozen against the whole-body original-byte replay.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/fake_duck_body_2f6d40_test.cpp" \
    -o "$OUT/fake_duck_body_test.exe"

"$OUT/fake_duck_body_test.exe" "$ROOT/tests/payload/fake_duck_body_vectors.txt"

# Whole keybind resolver 0x65E0: unbound contract, hold/toggle/always styles,
# the foreground/input gate and the 150 ms debounce.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/keybind_resolver_65e0_test.cpp" \
    -o "$OUT/keybind_resolver_test.exe"

"$OUT/keybind_resolver_test.exe" "$ROOT/tests/payload/keybind_resolver_vectors.txt"

# Engine-prediction pair 0x349A30/0x3496C0: the prediction-fix call, the
# one-tick prediction state machine and all thirteen substituted calls.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/engine_prediction_pair_test.cpp" \
    -o "$OUT/engine_prediction_pair_test.exe"

"$OUT/engine_prediction_pair_test.exe" "$ROOT/tests/payload/engine_prediction_pair_vectors.txt"

# Engine-prediction restore helper 0x3498E0: interface guard, netvar write-backs,
# snapshot restore and the 0xA4 move-data clear.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/prediction_restore_test.cpp" \
    -o "$OUT/prediction_restore_test.exe"

"$OUT/prediction_restore_test.exe" "$ROOT/tests/payload/prediction_restore_vectors.txt"

# MD5_PseudoRandom prediction seed 0x932C0: original-byte rows replayed against
# the payload's MD5 unit.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/prediction_seed_test.cpp" \
    -o "$OUT/prediction_seed_test.exe"

"$OUT/prediction_seed_test.exe" "$ROOT/tests/payload/prediction_seed_vectors.txt"

# D2/D4 anti-aim: every pitch/direction/yaw mode and the micromove sidestep.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/anti_aim_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    "$ROOT/source/payload/gameplay-next/auto_pistol_cadence.cpp" \
        "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
-o "$OUT/anti_aim_test.exe"

"$OUT/anti_aim_test.exe"

# Config persistence: every setting type through the real save/load envelope.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/config_roundtrip_test.cpp" \
    "$ROOT/source/payload/config/config_manager.cpp" \
    -o "$OUT/config_roundtrip_test.exe"

"$OUT/config_roundtrip_test.exe"

# Lua surface: the recovered script-store contract and module registry, which are
# the parts of the Lua subsystem provable without an engine lua_State.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/lua_surface_test.cpp" \
    -o "$OUT/lua_surface_test.exe"

"$OUT/lua_surface_test.exe"

# Config profiles: named .ss files, share-string export/import with checksum,
# and repair that drops unknown schema keys.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/config_profiles_test.cpp" \
    "$ROOT/source/payload/config/config_manager.cpp" \
    "$ROOT/source/payload/debug/kw_log.cpp" \
    -o "$OUT/config_profiles_test.exe"

"$OUT/config_profiles_test.exe"

# X2 script dump: bounded tree walk, duplicate naming and the protection skip,
# against a synthetic garrysmod/lua + addons tree.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/script_dump_test.cpp" \
    -o "$OUT/script_dump_test.exe"

"$OUT/script_dump_test.exe"

# X16 safe-mode policy: the stripped/kept table is complete and unique.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/safe_mode_test.cpp" \
    -o "$OUT/safe_mode_test.exe"

"$OUT/safe_mode_test.exe"

# Phase 8 logger: block rules, filter language, row shapes, export.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/logger_test.cpp" \
    -o "$OUT/logger_test.exe"

"$OUT/logger_test.exe"

# F2 visibility: predicate, unknown-vs-hidden, and the combat/triggerbot gates.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/trace_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
        "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
-o "$OUT/trace_test.exe"

"$OUT/trace_test.exe"

# ConVar integer encoding used by the reduce-latency applier and its widget
# (0x2F9D60/0x2BB590: value dword at +0x58 XOR the pointer's low 32 bits).
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/convar_decode_test.cpp" \
    -o "$OUT/convar_decode_test.exe"

"$OUT/convar_decode_test.exe"

# F4 player identity: SteamID64 parse/format, explicit ESP name order, and the
# case-insensitive friend/priority/secret list matching.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/player_info_test.cpp" \
    -o "$OUT/player_info_test.exe"

"$OUT/player_info_test.exe"

# F3 weapon data: pinned KeyValues fixture, curated class map, and the
# class-string fallback that never invents a spread cone.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/weapon_data_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    "$ROOT/source/payload/gameplay-next/weapon_data.cpp" \
    -o "$OUT/weapon_data_test.exe"

"$OUT/weapon_data_test.exe"

# E18/E19/E20 overlay surfaces: spectator filtering/mode names, hotkey copy
# rules and the watermark clock. Header-only builders, so only the test builds.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/overlay_surfaces_test.cpp" \
    -o "$OUT/overlay_surfaces_test.exe"

"$OUT/overlay_surfaces_test.exe"

# F11 history v2: the per-tick ring carries the compact bone snapshot and the
# identity fields, wraps at 32 ticks, and keeps strictly-older selection.
"$CLANG" -std=c++20 -O1 -static -Wall -Wl,--stack,8388608 \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/history_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
        "$ROOT/source/payload/utility-recovery/path_quantize.cpp" \
    "$ROOT/source/payload/utility-recovery/pathfinder_quantize_1a55b0.cpp" \
-o "$OUT/history_test.exe"

"$OUT/history_test.exe"

# F11 ghosts: bounded full-matrix ring for the newest records of selected
# targets (8 entities x 8 records x 128 matrices).
"$CLANG" -std=c++20 -O1 -static -Wall -Wl,--stack,8388608 \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/history_ghosts_test.cpp" \
    -o "$OUT/history_ghosts_test.exe"

"$OUT/history_ghosts_test.exe"

# E11 hit notify: fixed ring, oldest eviction, prune window, linear fade and
# guards. The player_hurt bridge pushes only local-player hits.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/hit_notify_test.cpp" \
    -o "$OUT/hit_notify_test.exe"

"$OUT/hit_notify_test.exe"

# E17 event feed: ring order, oldest eviction, prune window, fade and guards.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/event_feed_test.cpp" \
    -o "$OUT/event_feed_test.exe"

"$OUT/event_feed_test.exe"

# E9 offscreen arrows: projection fallback, inset rect clamp, angle, guards.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/offscreen_arrows_test.cpp" \
    -o "$OUT/offscreen_arrows_test.exe"

"$OUT/offscreen_arrows_test.exe"

# A1 rage selection: sort modes, FOV/distance gates, target lock, seeded random.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/rage_select_test.cpp" \
    -o "$OUT/rage_select_test.exe"

"$OUT/rage_select_test.exe"

# F12 registry: entries carry evidence, primitives are unique, the dump is
# bounded and NUL-terminated.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/registry_test.cpp" \
    -o "$OUT/registry_test.exe"

"$OUT/registry_test.exe"

# Bone binding: synthetic studiohdr (version 48 layout) plus a 128-matrix
# array; asserts the named binding, the point copy, the fallback flags and the
# stable skeleton edge list.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/bones_test.cpp" \
    -o "$OUT/bones_test.exe"

"$OUT/bones_test.exe"

# F12 weapon identity: exact class-name mapping, SWEP fallback and buffer bounds.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/weapon_ids_test.cpp" \
    -o "$OUT/weapon_ids_test.exe"

"$OUT/weapon_ids_test.exe"

# Projection 0x7930: z carries w, near-zero/negative w paths, inclusive bounds,
# and the thread-local frame binding.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/projection_test.cpp" \
    "$ROOT/source/payload/esp/projection_7930.cpp" \
    "$ROOT/source/payload/esp/projection_binding.cpp" \
    -o "$OUT/projection_test.exe"

"$OUT/projection_test.exe"

# Playerlist data plane: action ring FIFO/wrap/drop and published row defaults.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/player_feed_test.cpp" \
    -o "$OUT/player_feed_test.exe"

"$OUT/player_feed_test.exe"

# Logger console tail: packet/file/http/sql routing, source toggles, net tag.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/console_tail_test.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    -lshell32 \
    -o "$OUT/console_tail_test.exe"

"$OUT/console_tail_test.exe"

# Freecam: crosshair spectate pick and the attach/leave state machine.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/freecam_test.cpp" \
    "$ROOT/source/payload/sdk_interfaces.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    -lpsapi \
    -o "$OUT/freecam_test.exe"

"$OUT/freecam_test.exe"

# Pathfinder: record/play state machine and waypoint save/load round trip.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/pathfinder_test.cpp" \
    "$ROOT/source/payload/esp/projection_7930.cpp" \
    "$ROOT/source/payload/esp/projection_binding.cpp" \
    "$ROOT/tests/payload/debug_stub.cpp" \
    -o "$OUT/pathfinder_test.exe"

"$OUT/pathfinder_test.exe"

# Chams material selection: 0/1/2 slots, null fallback.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/material_decision_test.cpp" \
    "$ROOT/source/payload/chams/material_decision.cpp" \
    -o "$OUT/material_decision_test.exe"

"$OUT/material_decision_test.exe"

# Chams relationship overrides, 0x19DE0-shaped: priority precedence, byte-wide
# flags, byte copy-through. Header-only, so the real resolver is under test.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    -isystem "$ROOT/source/third_party/imgui-1.90-wip-18995" \
    "$ROOT/tests/payload/chams_color_test.cpp" \
    -o "$OUT/chams_color_test.exe"

"$OUT/chams_color_test.exe"

# Hook exit selectors: guard suppression and conditional virtual RAX/RDX.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/hook_selectors_test.cpp" \
    -o "$OUT/hook_selectors_test.exe"

"$OUT/hook_selectors_test.exe"

# Recovered bhop mode-zero branch: chance/grounded matrix.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/bhop_recovery_test.cpp" \
    "$ROOT/source/payload/gameplay-recovery/bhop_mode0_2f9181.cpp" \
    -o "$OUT/bhop_recovery_test.exe"

"$OUT/bhop_recovery_test.exe"

# Base64 recovery: standard/url digits, sign extension, padding/raw modes,
# ignored characters, capacity and residual-bit rejection.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/base64_recovery_test.cpp" \
    "$ROOT/source/payload/decoder-recovery/base64_decoder_455090.cpp" \
    "$ROOT/source/payload/utility-recovery/b64_digit_454f50.cpp" \
    "$ROOT/source/payload/utility-recovery/b64url_digit_454ff0.cpp" \
    -o "$OUT/base64_recovery_test.exe"

"$OUT/base64_recovery_test.exe"

# Keybind poller: unbound policy, always mode and reset.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/keybind_poll_test.cpp" \
    -o "$OUT/keybind_poll_test.exe"

"$OUT/keybind_poll_test.exe"

# Menu schema: complete tab/category names, defaults, unique keys and lookup.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/menu_config_test.cpp" \
    -o "$OUT/menu_config_test.exe"

"$OUT/menu_config_test.exe"

# Entity RTTI: defensive rejection of null/stack/fake objects.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/entity_rtti_test.cpp" \
    "$ROOT/source/payload/sdk_interfaces.cpp" \
    -lpsapi \
    -o "$OUT/entity_rtti_test.exe"

"$OUT/entity_rtti_test.exe"

# H3 rate limiter: per-key windows and long keys without hidden allocation.
"$CLANG" -std=c++20 -O1 -static -Wall \
    -I "$ROOT/source/payload" \
    "$ROOT/tests/payload/log_rate_test.cpp" \
    "$ROOT/source/payload/debug/kw_log.cpp" \
    -o "$OUT/log_rate_test.exe"

"$OUT/log_rate_test.exe"

# Menu Lua execution contract: loads the game's own LuaJIT (lua_shared.dll) and
# proves the chunk/pcall message-handler order actually executes scripts.
# Skips cleanly (exit 0) when GMod is not installed; never launches the game.
"$CLANG" -std=c++20 -O1 -static -Wall \
    "$ROOT/tests/payload/lua_chunk_order_test.cpp" \
    -o "$OUT/lua_chunk_order_test.exe"

"$OUT/lua_chunk_order_test.exe"