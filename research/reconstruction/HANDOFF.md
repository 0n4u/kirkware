# HANDOFF - current state, restart here

Updated: 2026-12-22 (final three-folder tree layout verified end to end:
`research/`, `original/`, `rebuild/`; `rebuild/GATE.ps1 -Rebuild` exit 0,
all 13 gates green — `build:menu`, `data-plane`, `phase2`, `phase2b`–`phase2g`,
`phase2k`, `phase2l`, `chams-relation`, `gui-parity` 173 passed / 14 skipped
on a non-elevated host; the 14 skips are symlink-privilege cases only, 187
total. Parity 167 ported / 79 aliased / 0 missing across the 246-row ledger;
17,198 functions catalogued; FEATURE_MATRIX 451 keys = 94 LIVE / 346 OFFLINE /
7 BLOCKED / 4 UNSUPPORTED. Registry widened from both measured `net` tables +
sodium's named children; editor schema confirmed as 0x2516B0's only consumer
(runtime global is `secret`, measured). Loader artifact:
`rebuild/build/kirkware.exe` Build ID
`7C1871B7C3FAEE9CC3ADCA25B5B5BA573F432DAB6197C09F0CCBEF6990C1B794`, SHA-256
`CAC45857D31BF69A4A47877290BD74B22A24E3DD09734498DF31C8D7377D3851`.
Curation pass: final annotated maps are `README.md`, `research/INDEX.md`,
`original/INDEX.md`, and `rebuild/INDEX.md`; GUI parity audits, evidence crops,
and historical records live under `research/` only, and decompiled staging
bodies/recovery notes are out of `rebuild/source/`. Earlier log entries below
may show historical counts and pre-cleanup paths; this header and the tree
READMEs are authoritative.)
Rewrite at the end of every working session; this is the first thing a new
session reads.

## Truth sources, in order

1. `rebuild/docs/CODEBASE_MAP.md` — canonical architecture map. Read before
   rediscovering hooks/features. Gameplay lives in the mapped payload image.
2. `research/reconstruction/PROGRESS.md` — append-only ledger; tail = last session.
3. `research/reconstruction/PHASE1-PARITY.md` — menu parity method + results.
4. `rebuild/parity/` — contract.json, feature_dispositions.json, dead-keys.csv,
   original-parity.csv, feature-parity.csv, functions.csv.
5. `research/decompile/README.md` and `research/README.md` — evidence corpus map.

## Build + gates

- Tree layout: `research/` (all decompilation, evidence docs, captures,
  reconstruction ledger/contracts), `original/` (original cheat only:
  `payload/`, `SSORIG/`, `kirkware-superior/`), `rebuild/` (loader + payload
  source, verification suite, parity, oracle tools, tests, docs, `GATE.ps1`).
- Payload: from `rebuild/`, `bash ./build_payload.sh menu` -> `build/payload-menu/libkirkware_payload.dll`
  (Git bash at `C:\Program Files\Git\bin\bash.exe`; toolchain `C:/tools/llvm-mingw`).
- Loader: from `rebuild/`, `.\BUILD.ps1` -> `build/kirkware.exe`.
- One-command verify: from `rebuild/`, `.\GATE.ps1` (`-Rebuild` to rebuild first). Sets TMPDIR.
- Last green: 2026-12-22 — data-plane PASS (incl. avoid-collision 24 rows,
  smooth auto-strafe 27 rows, full auto-strafe 36 rows, camera keys 15 rows,
  aim record 21 rows, rage target 45 rows, pathfinder tick 23 rows),
  phase2/2b/2c/2d/2e/2f/2g/2k/2l PASS, chams-relation PASS, gui_parity
  173 passed / 14 skipped (symlink cases). Matrix LIVE 94 / OFFLINE 346 /
  BLOCKED 7 / UNSUPPORTED 4; original parity 167 ported / 79 aliased / 0 missing.
- Live loop: `%TEMP%\kwdump\ourlaunch.ps1` (restart Steam/GMod, inject ours).
- Config driving: `%TEMP%\kw-console.txt` lines `kw set <key> <value>`; kinds
  are typed from the schema (checkbox takes 0/1, color takes r,g,b,a).
- Fixed-offset gate probes: `kw poke <i> <off> <byte>` (one-shot) and
  `kw movetype <v|off>` (per-frame write in RefreshWorld). The engine
  re-replicates m_MoveType between frames, so one-shot pokes are undone.
- Kill **gmod_win64** (not "gmod") before rebuilding or the link fails with
  `Permission denied` on the DLL.

## State

- Phase 0 and Phase 1 (nine menu tabs, overlay chips) green and ledgered.
- Logger net feed live-proven: `kw log net on` → `net_showmsg 1` → Incoming
  rows (`net Msg from loopback: svc_PacketEntities ...`), off freezes the tail.
- CreateMove orchestrator A13 closed: `player[508]` is `m_MoveType` (live proof
  +0x1FC tracks SetMoveType), gate on 8/9/10 for movement fix/auto-strafe/
  quantize, 8/9 for bhop; `noclipped` snapshot flag now filled (was dead).
  Four-phase live differential: mt 2 → sidemove 400, 8 → 0, 10 → 0, 2 → 400.
- Viewmodel chams (hands/weapon material+overlay) live-proven 2026-12-11:
  DrawModel hook classifies ClientClass 117 (weapon) / 138 (arms), forces the
  generated `kw/c4_chams_<rgb>_<ignorez>` VMT with a held
  `IMaterial::IncrementReferenceCount`, and brackets the draw with RenderView
  color. Focused captures: arms red, SMG green, both overlays with `$ignorez`,
  clean restore on disable. Four dispositions and proof rows are LIVE
  (451-key matrix, 0 pending dead keys).
- Last full GATE 2026-12-11 20:44 (exit 0): data-plane PASS, phase2/2b/2c/2d/2e
  PASS, chams-relation PASS, gui_parity 187 passed. Ledgers regenerated
  (451 keys, 419 read, 32 explained, 0 pending).
- Phase 2 closed: `tools/createmove_scheduler_oracle.py` replays the original
  `0x2FC560` body; `gameplay-next/createmove_scheduler.hpp` matches all six
  scenarios; four mutants die. `GATE.ps1` runs it as the `phase2` gate.
- Phase 2e closed: `tools/prediction_pair_oracle.py` replays 0x349A30 (fix,
  6 rows) and 0x3496C0 (one-tick prediction, 15 rows, 13 call-site
  substitutions); `gameplay-next/engine_prediction_pair.hpp` matches every
  output and call order; five mutants die in
  `tools/verify_engine_prediction_pair.py`. GATE runs it as `phase2e`.
- Live prediction map measured (PID 15600): the loader's original-base slots
  (0x1E5DCC00000 + RVA) are **unmapped** in a rebuilt-payload session, so the
  loader cannot have published them. `tools/prediction_vtable_dump.py` calls
  CreateInterface in-process instead: object client.dll+0x8F6520, vtable
  client.dll+0x64CB88; +0x18 Update, +0x90 SetupMove, +0x98 FinishMove;
  slots 14/15 read object +0xC/+0xD, exactly the bytes 0x3496C0 toggles.
  Evidence in `research/reconstruction/evidence/phase2e_prediction_vtable_2026-12-11.txt`.
- Remaining engine-prediction body: 0x3498E0 (326 B), the restore helper the
  scheduler calls last (0x2FCC26). Phase 2f closed it: 15-row original-byte
  replay, model in `gameplay-next/prediction_restore_3498e0.hpp`, six mutants
  dead in `tools/verify_prediction_restore.py`; GATE runs it as `phase2f`.
  Measured semantics: guard on the move-helper global; engine index -> entity
  list -> IsAlive; movement slot 3(entity); helper slot 1(0); clear
  entity+0x2C40; `*seed = -1`; restore globals->curtime/frametime from the
  0x83C638/0x80AA98 copies; write `m_nTickBase`, `m_vecVelocity[0]`,
  `m_fFlags` back through their netvars (in that order); zero 0xA4 bytes at
  0xB6BB60; interval at globals+0x28 untouched.
- Phase 2g closed: the trio runs live from CreateMove behind
  `misc_engine_pred` / `misc_engine_pred_fix` through in-process bindings
  (`gameplay-next/engine_prediction_live.hpp`, `live_bindings.hpp`,
  `md5_seed.hpp`). PID 20980, 2068 ticks: attempts=begun=completed=fix=2068,
  skipped=0, round-trip matches=2068 failures=0, seed_restores=word_restores=
  2068; moving (+forward, vel -200) and ducking (+duck, flags 0x107) samples
  restored exactly; seed == MD5(cmdnu) & 0x7FFFFFFF on all nine sampled
  commands, cell reads -1 between ticks. The engine's zeroed second CreateMove
  command (cn=0) skips the trio, matching 0x2FC560 path B. GATE has `phase2g`
  (11 frozen seed rows, 3 mutants). Evidence:
  `research/reconstruction/evidence/phase2g_prediction_live_2026-12-11.txt`.
  Both dispositions are now `implemented`.
- Phase 2h closed: ten `esp_player_*` rows (box, name, hpbar, arbar, weapon,
  distance, team, velocity, simulation, NOCLIP flag) live-verified by exact
  magenta pixel counts on a frozen nextbot; skeleton reconfirmed. Off-runs
  read 0, on-runs 29..1703 px. Probe `tools/esp_rows_probe.py`, evidence
  `research/reconstruction/evidence/phase2h_esp_rows_2026-12-11.txt`. Ten rows
  appended to `parity/feature-parity.csv` as live-verified.
- Parity ledger exact-key pass: stale BLOCKED `engine_pred` row replaced by
  `misc_engine_pred` + `misc_engine_pred_fix` live rows (phase2g); exact-key
  rows added for `backtrack_onshot`, `exploits_tickbase_set_uncharge_rate`,
  `menu_watermark_extras` from their measured evidence. `test_parity_ledger`
  4 passed; matrix LIVE 53 -> 68, OFFLINE 393 -> 378, 0 pending dead keys.

## Next action

0. Phase 2z+ (2026-12-13): create-move wiring closed and GATE green (menu
   build, data-plane, phase2/2b-2g/2k/2l, chams-relation, gui_parity 187).
   `gameplay-next/movement_tick_live.hpp` (MovementTickLive) binds the measured
   body: config/keybind gates, MSVC rand, style/full/smooth/faststop kernels,
   IInputSystem vt+0x78, engine vt+0x98, 0x5F00 forward, sdk::TraceLine mask
   0x46004003, snapshot weapon/clip/next-primary/tickbase, resolver
   flags/effects/team. combat_tick.hpp holds an engine-free
   `IMovementTickLive` seam (null => offline kernel path), so replay never
   links engine symbols; the retired bespoke movement/autopistol/faststop/
   use-spam/triggerbot blocks and their tests are gone. Measured order kept:
   QuantizeMovement -> MovementTick, triggerbot tail pre-aim.
   Closed 2026-12-13: live BuildPath/WalkPath host landed.
   `gameplay-next/pathfinder_live.hpp` is the shadow-image host — measured
   seeds, host arenas for the vector triples, sync_interfaces publishes the
   live entity-list/engine/globals pointers at 0x7EA8A0/A8/B8 each tick.
   PathfindGateHost forwards TailCall->Publish 0x1928A0, ClearGlobalState->
   ClearStateForRefresh, BuildPath->RunBuildPath, WalkPath->RunWalkPath, state
   resets, ConfigBool->config_bool; origin thunk reads the passed entity.
   lw.pathfinder filled in core.cpp from misc_pathfinder_* + resolver offsets;
   CMake compiles path_quantize.cpp + pathfinder_quantize_1a55b0.cpp. GATE
   -Rebuild green (187 gui_parity). imgui backlog closed 2026-12-13:
   classification in `research/reconstruction/evidence/imgui_vendor_classification.txt`
   (tools/verify_imgui_vendor.py): frozen image reports Dear ImGui 1.90 WIP
   (18995) at 0x66E69D = vendored tree; final disposition library=23 (aliased,
   each pinned to one vendored function with its debug-log string / call
   chain), owned=8 (all ported; evidence in
   research/reconstruction/evidence/imgui_owned_ui_ports.txt), stl=4
   (0x281D70..0x281E00 std::function thunks of the ImGuiConsole::display
   lambda). In-menu console (0x27F740) + toasts live; console_key toggles them.
   parity CSV: imgui 33 ported / 28 aliased / 0 missing; lua-gmod 11 ported /
   7 aliased / 2 missing (0x2516B0 registry, 0x259770 loader); totals
   134 ported / 74 aliased / 38 missing (engine-netvar 36 + lua-gmod 2).
   CLOSED 2026-12-13: 0x2516B0 Interstellar registry ported (measured 52
   module paths / 428 slots, tools/gen_interstellar_registry.py -> generated
   header, InstallApi builds the tree); 0x259770 identified as the script
   editor caret resolver (not a loader) and ported with 13 replay vectors;
   script cusercmd surface 0xCA650..0xCB510 + ctor 0xCC410 ported
   (lua_usercmd.hpp, 20 vectors); 0x1BC630/0x1BC700 script helpers and
   0x163B0 backtrack interp restore ported; 0x1B1A10 / 0x1B2F50 / 0x1B2690 /
   0x1B30E0 / 0x24B460 aliased with measured bodies. FINAL LEDGER:
   167 ported / 79 aliased / 0 missing across all 246 rows.
   Workspace map: `README.md` (repository root) and
   `rebuild/docs/CODEBASE_MAP.md`.
   GATE -Rebuild on the final tree: every suite PASS (gui_parity 187 passed
   after the FEATURE_MATRIX regen; TMPDIR scratch required). Build artifact
   build/payload-menu/libkirkware_payload.dll 4,664,832 bytes.
   THE BIG TEST RAN AND PASSED (2026-12-13, failures=0): report in
   %TEMP%\BIGTEST-REPORT.txt, captures bigtest-after-map/menu-open/
   console-open.png. Measured: `members 406/435 callable, 29 subtables`;
   `type(secret)==table`; print('bigtest',42) in log; `local x=nil x()` errored
   with traceback; aimbot round-trip; kw esp preset; path clear; client chunk
   queued; gm_construct game_newmap/player_spawn; ESP viewport 1280x1080;
   counters (PaintTraverse 75k, ClientModeCreateMove 2770, DrawModel 9174);
   `kw class 1` = C_GMOD_Player; INSERT menu toggle (key=45 open=1/0, gameui 1,
   virtual mouse) and HOME in-menu console captured; engine-lua print echoed.
   Full detail in PROGRESS.md.
   Remaining live-only follow-ups (none block the build):
   - `kw vis` has no rows on a bot-less listen server; the new summary line
     (`kw vis: world valid local=... players=... want=...`) makes that explicit.
     Re-run with a spawned bot to see per-player traces/fractions.
   - Chams tinting needs a live player model on screen; DrawModel hook fires
     (9174 calls) but tinted=0 with no targets.
   - Client-state print echo lands in the GMod console, not kw-debug.log
     (documented in BIG_TEST.md).
1. Phase 2l is closed (2026-12-12 03:50): the 0x8F20 visibility predicate
   replayed bit-exactly by `phase2l` (23 rows, 9 mutants,
   `gameplay-next/vischeck_8f20.hpp`, tools/verify_vischeck.py), wired into
   the F2 snapshot pass (head/chest/pelvis mask + fractions) and read by
   `VisibilityAllowsHitbox`. Live tools/vischeck_probe.py on a fresh
   gm_construct: open head 0.985 visible; blocker on the eye->head segment ->
   hidden with first trace 0.422; `kw class` = C_GMOD_Player, `kw exclude`
   -> visible through the retrace while the first trace still stops at 0.422;
   clear -> hidden; kick -> visible. Measured corrections: trace_t entity is
   a pointer at +0x58; the first trace must use the everything filter
   (world-only read 1.0 through players); ExcludedEnts keys are trimmed at
   '@'; nextbots need Kick(). Evidence
   `research/reconstruction/evidence/phase2l_vischeck_2026-12-12.txt`.
2. Phase 2m (2026-12-12 04:20): the 11 `ui::initialize_pages` lambda bodies
   (0x2EC7D0..0x2EE8E0) are widget constructions. The live data-driven table
   (recovered_menu_data.h) already matched their literals and
   recovered_widget_args.h arms the three help markers; the drift was the
   legacy SettingDef table (kSettings in menu_config.hpp) feeding
   ConfigManager::ApplyDefaults — labels/bounds/formats aligned, zoom
   1..40 "%.f%", auto pistol 0..0.9 "%.1f ms", aspect 0.5..2.0 "%.2f%",
   seed 1..255, and the missing misc_safe_mode_alert row added. No tooltip
   gap. Evidence `research/reconstruction/evidence/phase2m_menu_literals_2026-12-12.txt`.
3. Do not re-open phase2b..2g/2k/2l gates without a measured contradiction.
4. Remaining blocked rows stay blocked with measured reasons:
   `esp_player_priority_color_outline` (no consumer/menu widget),
   `playerlist_highlight_staff` (empty usergroup source),
   `playerlist_show_steam_name` (empty friendsname for every row),
   four `chams_backtrack_*` override keys (RenderBacktrackChams is a gate-only
   stub), the spectator row text (needs a human spectator).
5. Phase 2n (2026-12-12 05:45): reduce latency now ports the measured
   cl_cmdrate consumer, not cl_interp. sdk/convars.hpp binds ICvar measured on
   this client (VEngineCvar004, FindVar slot 12, plain int32 at +0x58);
   `RunUtilitySystems` M11 writes on change while enabled, repairs drift once
   while disabled (re-issue live value + clear marker), never restores, and
   `UpdateLocalPlayer` resets the last value out of game (level-init reset).
   Widget 0x2BB590 slider is 1..clamp(cl_cmdrate,1,128) with the live
   " - no change" suffix. tools/reduce_latency_probe.py PASS live: 58 ->
   50 -> disable keeps 50 -> drift 66 repaired once -> manual 62 sticks ->
   map load re-asserts 58. Offline convar_decode_test 12 checks. Evidence
   `research/reconstruction/evidence/phase2n_reduce_latency_2026-12-12.txt`.
   Listen-server clamp measured [46, 66].
6. Phase 2o/2p (2026-12-12 06:25): the parity builder now recognizes 34
   data-carried construction bodies as `aliased` (the 11 initialize_pages
   lambdas, 0x2BB3A0-family leaves, and 19 popup-gear constructors verified
   by %TEMP%\kwdump\verify_constructors.py: every literal carried by the live
   tables, every call a construction/help helper). 0x2F6460 was explicitly
   rejected as an alias (it inlines m_fFlags/m_vecVelocity strafe runtime).
   Counts: 246 rows -> 103 ported / 34 aliased / 109 missing (cheat
   46/34/17). Evidence
   `research/reconstruction/evidence/phase2o_menu_aliases_2026-12-12.txt`.
7. Phase 2r (2026-12-12 07:58): the auto-strafe style entry 0x2F5F10 is the
   measured body: ordered gates (cmdnum, m_MoveType==2, !FL_FLY,
   !FL_ONGROUND, config+keybind, style<4); style 0 velocity-yaw kernel with
   the shared reference yaw 0x7CE984 write; style 1/2 mouse bands; style 3
   delegates to 2F56E0 (still missing, stand-in kept at that boundary).
   tools/autostrafe_oracle.py replays the whole body with substituted call
   sites; 34 rows frozen, autostrafe_test PASS, data plane green, full gate
   green after regenerating FEATURE_MATRIX line refs (DLL 07:46). Counts 105
   ported / 34 aliased / 107 missing (cheat 48/34/15). Evidence
   `research/reconstruction/evidence/phase2r_autostrafe_style_2026-12-12.txt`.
8. Next ports / probes:
   - Resolved (phase 2s, 2026-12-12 08:40): GMod x64 CUserCmd layout. The
     engine stores the mouse words at +0x30/+0x32 (client.dll 0x27e980-0x27e98e,
     cvttss2si + word stores into the command argument), and the reference
     detour 0x2F1BD0 writes the same pair before its own pass. A live seam
     dump showed the words zero on entry, so the payload now feeds them from
     WM_INPUT (hooks.cpp PeekRawMouseDelta/ConsumeRawMouseDelta) in
     OnCreateMove before UpdateViewAngles, with a menu-open drain. SDK struct
     reordered: mousedx +0x30, mousedy +0x32, random_seed moved to +0x34 and
     documented as the unverified nospread-owned slot. Live proof:
     `[input] wrote mouse words dx=-24 dy=-7` in gm_construct. Evidence
     research/reconstruction/evidence/phase2s_usercmd_mouse_channel_2026-12-12.txt.
   - Next port: 0x1BA350 / 0x1BA690 rage
     popup/runtime, 0x1A6E50 / 0x1A2400 pathfinder, 0x2A6C30 tab header,
     0x289950, 0x2B0CB0, 0x2B42B0, 0x2BFA70, 0x2C4A30.
   - The seed slot: reference seed kernel call sites (0x2F6D04, 0x2F919B,
     0x2F9243) sit in still-missing bodies; re-derive +0x34 when 0x2F6460 /
     0x2F8F20 are ported instead of guessing now.
9. Disposition tally: 15 implemented, 31 ui-owned, 7 blocked, 4 unsupported
   (57 total); 451 keys, 419 read, 32 explained, 0 pending.
10. Phase 2s/2t closed (2026-12-12 10:20): CUserCmd mouse words live at
   +0x30/+0x32 and the WM_INPUT producer is live-proven; smooth style-3
   0x2F56E0 and avoid-collision 0x2F4ED0 are whole-body replayed (27 + 24
   frozen rows), ported, tested and wired (TraceHullSkipTwo with measured
   InitRay layout, sv_maxspeed ConVar, raw vk polling, snapshot hull netvars).
   Data plane includes both new suites; full gate green. Next is 0x2F6460.
11. Phase 2w/2x/2y closed (2026-12-12 14:41): player Lua ESP row 0x3CE30
   (wired to draw_player_esp, live-proven with Zeta hp 73), aim-record
   selector 0x1BA350 (simulation=oldest window record, static fallback,
   backtrack=newest, wired into BuildRagePoints, live `p2 kind=1`), rage
   target scanner 0x1BA690 (lock validation + slot scan + ignore rules +
   script gate + fov + four sorts; 45 frozen rows; wired after
   BuildRagePoints; live tools/rage_scan_probe.py all rows pass). Data
   plane includes all three suites; full gate green 14:41. Parity 114
   ported / 34 aliased / 98 missing (cheat 56/34/7); the seven missing
   cheat rows are in flight in parallel subagent ports (0x1A2400,
   0x289950, 0x2A6C30, 0x2B0CB0, 0x2B42B0, 0x2BFA70, 0x2C4A30).
12. Pathfinder wiring (active): 0x1A6E50 kernel + 23 frozen rows landed,
   but its live caller 0x2F8F20 (movement tick, first action) needs the
   measured chain 0x1928A0 (state publish, 517 B), 0x197490 (ResetPathState
   257 B), 0x1A4D20 (ClearGlobalState 368 B), 0x1A6DD0 (ResetGlobalState
   125 B), 0x1944E0 (BuildPath 10846 B) and 0x1A56E0 (WalkPath 5862 B).
   Bottom-up progress: state layer (0x1A4D20/0x1A6DD0/0x197490) greens;
   0x192AB0 cursor walker ported with 23 frozen rows
   (gameplay-next/path_cursor.hpp + tools/path_cursor_oracle.py); the
   whole-body BuildPath oracle harness is now GREEN
   (tools/build_path_oracle.py): original bytes run end to end with fake
   engine vtables (byte-addressed: list +0x18/+0x30/+0x38, engine
   +0x60/+0xD0, entity +0x20/+0x48/+0x370/+0x418, networkable +0x40) and
   substituted config/netvar/alloc/quantize/atan2/name seams; 4 frozen
   rows in tests/payload/build_path_vectors.txt. Next: more trigger-block
   and node-case rows, then the C++ transcription of 0x1944E0 itself.
   The command applier half of the tail is DONE: 0x194350 is ported in
   gameplay-next/path_command.hpp with 10 frozen rows (oracle + replay PASS),
   and node type 0xA feeds its slot table from node+188..+268.
   The node interpreter 0x192C60 is DONE: path_interp.hpp with all cases,
   the measured tail shapes and host seams; 53 frozen rows in
   tests/payload/path_interp_vectors.txt (oracle verify + C++ replay PASS).
   The target finder 0x192730 + 0x1925B0 is DONE: path_target.hpp with 11
   frozen rows (PASS). Both suites are wired into the data plane. Next: the
   BuildPath 0x1944E0 transcription (expand tools/build_path_oracle.py rows
   over the observation/trigger blocks and node cases first), then
   WalkPath 0x1A56E0.
   BuildPath call graph measured: 0x192AB0 x8 / 0x192C60 x20 path-node
   helpers, 0x1A55B0 quantize (already ported), 0x1925B0 (name compare),
   0x192730 (target finder), 0x197C30 (path-point push), 0x1ACB90 (set
   insert), 0x194350 (cmd applier), 0x1AD980 (set clear), 0x2A7F0,
   0x2F990 and the shared atan2/sqrt/entity helpers. Port these as a
   subsystem with the whole-body oracle method; do not stub
   BuildPath/WalkPath.



13. WalkPath 0x1A56E0 ported (2026-12-13): whole-body transcription in
    gameplay-next/walk_path.hpp, 63 frozen rows in
    tests/payload/walk_path_vectors.txt (oracle + replay PASS, wired into the
    data plane; full runner EXIT=0). Measured fixes: walk-reverse sets walkidx
    = 1, finish arm sets 0xB6BD18 = 1, arrival vertical fallback shares the
    near/z_close check, smoothing mirror keeps the fmod wave yaw, jump-clear
    window 0.15 s, stuck uses 2D horizontal with delta accumulation. The
    forced-missing override in scripts/build_original_parity.py is gone;
    parity now counts 0x1a56e0 as ported. TickPathfind 0x1A6E50 was already
    green (23 rows). Next: port the live movement-tick caller 0x2F8F20 (first
    action) so the chain 0x1928A0 -> 0x197490 -> BuildPath -> WalkPath actually
    runs; then re-derive the nospread seed at CUserCmd +0x34 from 0x2F8F20.

14. Movement tick 0x2F8F20 ported (2026-12-13): whole-body transcription in
    gameplay-next/movement_tick.hpp with 56 frozen rows
    (tools/movement_tick_oracle.py + tests/payload/movement_tick_test.cpp,
    data-plane PASS). The nospread seed premise is closed: the body's rand
    sites are bhop chance rolls, no cheat-image function writes CUserCmd+0x34,
    and the input channel owns only the +0x30/+0x32 mouse words. The seed
    search in ragebot.hpp stays an off-by-default extension; rage_spread.hpp
    remains the measured nospread path. Next: port the last missing
    movement-pipeline callee 0x2F81B0 (legit triggerbot) with a whole-body
    oracle, then wire the measured 0x2F8F20 chain into the create-move
    orchestration.


15. secret.linker.net + secret.linker.nvar ported (2026-12-13): the measured
    builder semantics (0x94EC0 -> 0x94A70 GetList id enumeration,
    util.NetworkIDToString/StringToID, net.Start/Write*/SendToServer; 0x97790
    -> entity GetDT* getters) now run through LinkerDispatch in
    lua_runtime.cpp. The script VM is a separate lua_State on the present
    thread (live probe: Entity/net/util/player nil), so the call is transported
    into the client state (chunk file + lua_openscript_cl, result file, 600 ms
    read cache, writes queued once). Live proofs: IDToString(1) =
    Undo_Undone, StringToID("Undo_Undone") = 1, GetList() = 104 strings,
    nvar GetBool/GetInt/GetVector on Entity(1) = false/0/0,0,0; write proof:
    net.Start -> true, WriteBit/WriteUInt/WriteString -> nil with no error.
    Next: continue the `secret` long tail — take the next module from
    evidence/interstellar_registry.json whose per-slot bodies are measured
    (largest unported groups first), port it into LuaInterstellarMember with
    the same complete-body contract, then gate + live-probe it.

## Loop state layer (2026-12-14, per session-analysis prompt)

Durable loop state now lives in machine-readable files, not prose:
- `.loop/SESSION_STATE.json` - phase, last gate, feature tally (192 done / 10 blocked / 14 pending), truth-file list.
- `.loop/CURSOR.json` - next_item_id + queue + blocker fields. Current: `secret.fs.live_probe`.
- `source/.index/SYMBOLS.csv` (1914 rows), `NETVARS.csv` (header; rows on measurement),
  `VTABLES.csv` (2 verified rows), `OFFSETS.json` (build + 2 verified slots),
  `FEATURE_MAP.csv` (216 rows, derived from parity/feature-parity.csv).
- `research/decompile/.index/FUNC_MAP.csv` (17198 rows, derived from parity/functions.csv).
- `research/reconstruction/symbol_table.json` - per-body measured RVAs (source of OFFSETS evidence).
Seeder: `tools/seed_loop_state.py` (idempotent, --force to rebuild).

Rule going forward: consult the index before reading a source file; update the index
when a measurement lands; keep HANDOFF/PROGRESS updates to one appended block.

Next action: fs live probe on the 00:0x build (gate-2407 green), then `secret.memory.contract`.
## Loop cursor
- Current item: `secret.memory.contract` (fs live-proven 2026-12-14).
- Queue: secret.memory.contract -> secret.memory.impl -> secret.lxz.contract
  -> secret.sodium_hex_base64.contract -> secret.paint.contract.
- Gate rerun queued after the LuaPrint boolean fix; game pid live on the 23:48 build.

## Cursor update (2026-12-14, after paint/config/net + perf pass)

- Done and gate-green: fs, lxz, sodium, memory, paint, config (GMod), signal,
  iot (net family). Contracts for every remaining module now exist under
  research/reconstruction/contracts/ (extracted from the shipped docs corpus by
  tools/extract_doc_contracts.py).
- Perf: research/reconstruction/perf_frame_audit.md items #1 #2 #3 #4 #12 applied
  in hooks.cpp / d3d9_hook.cpp; hooks.cpp compiles with -Wall clean.
- Open: secret.debug dispatcher (lua_debug.cpp bodies exist, DebugDispatch is
  being added by a scoped agent; then CMake + chain + gate). After that the
  GMod-side modules go one per agent against their contracts: ui (82),
  automation (34), listwaiter/listener, misc (19), playerlist (8), steam (8),
  ec (8); then reflection/router.
- Quarantine note: lua_debug.cpp remains out of CMakeLists until DebugDispatch
  exports and GATE passes.
- Gate state: all suites green on this tree; FEATURE_MATRIX regenerated.

### 2026-12-14 - docs contracts mined; paint/config/net landed; perf pass

### 2026-12-14 - debug/playerlist/steam landed; next is secret.ui
- secret.debug is wired (DebugDispatch exported, CMake + chain present, gate
  green); the quarantine note above is resolved.
- secret.playerlist and secret.steam are ported from builders 0xB8E30 / 0xB9860
  and their sixteen closure bodies; both compile and link into the payload and
  GATE -Rebuild is fully green (gui_parity 187/187).
- texts.cfg is now written through menu::recovered::TextConfigGet/Set so the Lua
  playerlist and the menu cannot disagree.
- Next: secret.ui (0xB5750 builder, 82 contract signatures; handler bodies at
  0x9D6F0..0xA0xxx), then automation (34), misc (19), ec (8), listener, then
  reflection (61) and router.

### 2026-12-14 night - playerlist + steam wired, gate green

- lua_playerlist.cpp + lua_gmod_steam.cpp are in LuaInterstellarMember and
  CMakeLists; written by the resumed playerlist/steam agent and reconciled by
  hand (deleted a duplicate lua_steam draft whose STEAM_0 components were
  reversed vs body 0xB96B0; kept the gmod variant with multi-version
  steam_api64 candidates).
- GATE -Rebuild: all suites + gui_parity 187/187 green. FEATURE_MATRIX 451.
- Queue after this: debug evidence note -> secret.ui (82 sigs) -> misc ->
  automation -> listener -> ec -> reflection -> router -> perf second pass.
- Night shift v2 running: 15-min probes, idle/busy gate from CURSOR tick,
  free-limit kills are recovered by the next probe through the olliEcode
  guard. Probe automation id aut_273ba5ffd001DPGw6lbYQHq60H.

### 2026-12-14 night - debug evidence closed

- evidence/debug_port.md: 37 members + 9 hook children, dispatch contract,
  per-member deviation table. Docs-only; tree unchanged since the green
  playerlist/steam gate.
- Cursor moved to secret.ui.impl. Start from contracts/ui.md (82 sigs),
  builder 0xB5750, handler closures from 0x9D740; ui was 2/70 present when the
  surface map was written, so expect the dispatcher to own the whole prefix.

### 2026-12-14 night - secret.ui landed (70/70), gate green

- lua_ui.cpp/.hpp complete: stage A registry + 15 members, stage B window
  family + 39 wrappers + menu/console/notify/keybind + real render passes.
  Render seam is a function-pointer hook (SetDynamicGroupsHook in
  recovered_menu.cpp after the column loop; SetUiWindowsHook in menu.cpp after
  DrawRecoveredMenu), installed in LuaRuntime::Ensure - keeps the parity
  harness linkable without the Lua module.
- GATE -Rebuild green: all suites + gui_parity 187/187; matrix 451.
- Queue next: secret.misc.impl (19 bodies, builder 0xC5160) -> automation ->
  listener -> ec -> reflection -> router -> perf second pass.
- Night shift v2 unchanged: 15-min probes, free-limit kills recovered by the
  next probe through the olliEcode guard (aut_273ba5ffd001DPGw6lbYQHq60H).

### 2026-12-14 night - misc + automation landed, gate green

- secret.misc (19/19, builder 0xC5160) and secret.automation (34/34,
  builder 0xC2520) are both on disk, wired and gate-green. misc shipped
  earlier the same day; its PROGRESS block was written then, this note
  closes its HANDOFF gap.
- automation adds automation/automation_runtime.* (routine model + per-tick
  interpreter, CreateMove after pathfinder), lua_automation.cpp (parser for
  the 0xBE960 field set, 34-member dispatcher, event_type 31 / buttons 25 /
  STUCK_* tables/listener) and the shared lua_listener registry used by both
  secret.listener and automation.listener.
- GATE -Rebuild: all suites PASS, gui_parity 187/187; matrix 451 keys.
- Queue next: secret.listener.impl (contracts/listener.md - gameplay
  decision hooks should call into the same registry: should_aimbot_target,
  override_vischeck, esp overrides, etc.), then ec (8), reflection (61),
  router, perf second pass.
- Night shift v2 unchanged: 15-min probes, CURSOR tick is the authority;
  free-limit kills recovered by the next probe via the olliEcode guard.

### 2026-12-14 - secret.listener landed (contract hooks wired), gate green

- lua_listener_hooks.cpp/.hpp API done: all listener events from
  contracts/listener.md are consumed from the shared registry - aimbot/legit
  target blocks, per-hitbox override_vischeck, autofire veto, aim-angle
  override, triggerbot target block (through MovementTickLive ->
  LegitTriggerbot), ESP draw gates, global + ESP identity/color overrides,
  draw_player_esp / draw_entity_esp draw items, think, paint_traverse,
  view_render_post, server_connect/disconnect, wndproc key block, presend.
- Wiring: TickContext::ListenerHooks + Core bridges + MovementTickLiveWorld
  trigger target hook + CMake lua/lua_listener_hooks.cpp. Null hooks keep
  offline replay and script-less sessions on the measured kernel behavior.
- GATE -Rebuild green on rerun: all suites PASS, gui_parity 187/187 (first
  run only had stale FEATURE_MATRIX line numbers; regenerated, 451 keys).
- Queue next: secret.ec.impl (contracts/ec.md, 8 bodies, builder 0xC8770),
  then reflection (61), router, perf second pass.
- Night shift v2 unchanged: 15-min probes, CURSOR tick is the authority;
  free-limit kills recovered by the next probe via the olliEcode guard.

### 2026-12-14 night - secret.ec landed, gate green

- lua_ec.cpp/.hpp complete: builder 0xC8770 (8 members + listener table).
  Win32 console open/close/active/title, vararg message with color tables,
  command add/remove map, input reader thread + PumpEcCommands, ec.listener
  six-closure subtable under fixed "ec" event. Wired in CMakeLists and
  lua_runtime.cpp (EcDispatch + PumpEcCommands + InstallEcListenerTable).
- GATE -Rebuild green: all suites PASS, gui_parity 187/187; matrix 451 keys.
- Automations removed; queue continues inline.
- Queue next: secret.reflection.impl (contracts/reflection.md, 61 sigs),
  then router, perf second pass (#5 bones, #9 device state cache).

### 2026-12-14 night - secret.reflection landed, gate green

- lua_reflection.cpp/.hpp complete: reflection table 0x5F5D0, lua.state
  metatable 0x5E440, 50-function capi 0x5D0D0; state registry with measured
  unwrap/name/forbidden helpers, sandboxed execute (secret shadowed,
  finalize run), open with named ec-console print override, close guard.
- lua_bind extended for newstate/openlibs/close/dump/loadbuffer/upvalue/fenv/
  thread/typename/replace/settable/gettable exports.
- router verified absent in measured image; evidence/router_absence.md.
- GATE -Rebuild green: all suites PASS, gui_parity 187/187; matrix 451 keys.
- Queue last item: perf second pass #5 (bone record) + #9 (device state /
  backbuffer cache), static scope approved for the static pass.

### 2026-12-14 night - FINAL: queue complete

- Last item landed: perf second pass. #5 bone record (single whole-block probe,
  frame-id reuse of copied matrices via AdvanceFrame in RenderFrame), #9
  backbuffer extent cache (invalidated around Reset, filled from
  D3DPRESENT_PARAMETERS). DeviceState save/restore deliberately stays
  per-frame (ImGui mutates those states; stale readback would restore wrong
  state). Static scope approved for the static pass; live timing stays open.
- GATE -Rebuild green: all suites PASS, gui_parity 187/187; matrix 451 keys.
- Full landing list: fs/memory/paint/config/signal/iot/debug/playerlist/steam/
  ui/misc/automation/listener/ec/reflection, router measured-absent, perf
  #1-#5/#9/#12. Cursor next_item_id=done, status idle, queue empty.
- Remaining known-open: live in-game probe of the Lua surfaces and perf
  timing on a fresh injection (only when a live session is available); optional patch-resilience
  baselines.
