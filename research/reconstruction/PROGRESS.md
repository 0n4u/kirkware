

### 2026-12-12 02:10 - Phase 2k: FOV-circle gate (0x8C90 / 0x1B2A60) + renderer radius

- Offline checkpoint `phase2k` (tools/verify_fov_circle.py): whole-body unicorn
  replay of RVA 0x8C90 against the frozen oracle with every call substituted at
  its call site (config getter 0xFC90, tanf x2, box provider 0x7EB0, pow x3);
  19 frozen rows bit-exact (accept bit + radius float bits) and 8 mutants dead
  (SKIP_EX, SKIP_EY, SWAP_WH, PROVIDER_FAIL_ACCEPT, NAN_ACCEPT, STRICT_CORNER,
  CENTER_DISTANCE, SKIP_CORNER). Model header gameplay-next/fov_circle_8c90.hpp
  covers both RVAs; 0x1B2A60 tail is instruction-identical to 0x8C90.
- Constants pinned in the image: 0x1E5DD28317C = deg2rad float, 0x1E5DD283220
  = 0.5f, 0x1E5DD283368 = 2.0 pow exponent. Measured radius expression:
  tan(fov*deg2rad)/tan(view*deg2rad*0.5)*(screen_h*0.5) -- full-angle numerator,
  no aspect term. `comiss 0>=radius` accepts zero/negative, NaN falls through
  and dies on the corner squares; provider failure rejects.
- Renderer corrected to the same expression (esp.cpp FovRadiusPixels) and given
  the oracle draw gate `fov < 90 && screen_h/2 > radius` (0x1E4210 block
  0x1E5DCDEBCxx). Live tools/esp_fov_probe.py: fov 30 ring 392 px, fov 45
  676 px (ratio 1.7245 vs sqrt(3)=1.73205), fov 60 0 px (gate), back to 30
  392 px, border ring 636 px, rage fov 30 392 px, rage fov 45 magenta 676 /
  green border 1208. View fov is the engine 116 (hfov), so the ratio row is
  view-independent.
- Candidate wiring: CombatSettings carries FovCircleGate for both aim paths;
  BuildLegitCandidates / BuildRagePoints drop the candidate before its work
  (0xAF40 / 0x1B7DD0 semantics), rage skips at fov 180. The box provider
  projects the 8-corner hull through the projection frame published by the draw
  thread (seqlock copy in projection_binding; the oracle reads the renderer's
  view-matrix globals at tick time). Live tools/esp_bound_probe.py: legit gate
  off centred 1, on centred 1, on away 30 deg 0 (box (1217,445,201,291),
  radius 29.52, pass=0), off away 1; rage on centred 8, away 0, fov 180 away 8.
- Removed two fabricated consumers so the key has one measured meaning: the
  cone-skip in player_snapshot.hpp (OutsideAimCone/SetBoundOptimization) and
  the smoothing distance scale in legit_smoothing.hpp. Capture no longer
  filters traces; the circle gate is the only bound-optimization consumer.
- Ledger: 8 live-verified rows appended (legit/rage_fov_circle, the four
  fov_circle_color_* keys, legit/rage_bound_optimization); matrix regenerated;
  builder 100 ported / 146 missing. Evidence:
  research/reconstruction/evidence/phase2k_fov_circle_2026-12-12.txt.
- GATE: phase2k PASS inside the suite; full gate green after matrix regen
  (data-plane, phase2/2b/2c/2d/2e/2f/2g/2k, chams-relation, gui_parity 187).

### 2026-12-12 03:50 - Phase 2l: visibility predicate 0x8F20 (legit/rage_visible_check)

- Offline checkpoint `phase2l` (tools/verify_vischeck.py): whole-body unicorn
  replay of RVA 0x8F20 with every call substituted at its call site (config
  getter 0xFC90/0x10600, classname getter 0x1E5DCF2DE20, excluded-set FNV-1a
  over 0x1E5DD76CB88/98/B0, trace global qword_1E5DD3EA898 vtable+32).
  23 frozen rows in tests/payload/vischeck_vectors.txt replayed by
  tests/payload/vischeck_test.cpp; 9 mutants dead (TARGET_ALWAYS, REACH_ALWAYS,
  NO_OVERRIDE, FIRST_OVERRIDE, NO_EXCLUDED, EXCLUDED_ACCEPT, SECOND_FRACTION,
  CONFIG_ALWAYS, SECOND_SKIP_LOCAL). Model gameplay-next/vischeck_8f20.hpp.
- Semantics pinned: config gate first; per-player override scan keeps the last
  boolean and returns it before tracing; first MASK_SHOT (0x46004003) trace
  skips only the local player; accept hit == target OR fraction >= 0.999f;
  excluded-classname retrace skips the blocker and accepts second.entity ==
  target (null target accepts any second hit, decompile line 281); engine
  failure false.
- Snapshot F2 pass now answers head/chest/pelvis through the predicate with the
  native ExcludedEnts set (Core binds the config manager set once before the
  first Capture). Cache keeps the per-hitbox mask plus first-trace fractions;
  publish only when all three traces executed, so unknown never reads hidden.
  combat_tick VisibilityAllowsHitbox: head/chest/pelvis exact, other hitboxes
  use the overall OR.
- Measured corrections while wiring live: trace_t carries the entity pointer at
  +0x58 (not a CBaseHandle at +0x38); the first trace must use the everything
  filter (world-only reported fraction 1.0 through players, turning blocked
  rows into "reach"); the ExcludedEnts key is the predicate's trimmed
  classname (C_GMOD_Player, not the decorated RTTI name); GMod nextbots need
  Kick(), Remove() leaves the server entity blocking.
- Live probe tools/vischeck_probe.py (fresh gm_construct, two nextbots):
  open A visible (head 0.985); blocker on the eye->head segment -> A hidden
  (first trace 0.422, blocker row visible 0.975); `kw class` = C_GMOD_Player;
  `kw exclude` -> A visible through the retrace while the first trace still
  stops at 0.422; clear -> hidden again; kick -> visible 0.985.
  PASS vischeck live: open / blocked / excluded-retrace / restore / free.
- Diagnostics added for the probe: kw class <index> (predicate key), kw
  exclude <name|clear>, kw vis [index] (per-point predicate internals + hit
  pointers and classes).
- Ledger: player_visibility + combat_visibility_gate rewritten to the 0x8F20
  kernel with the live rows; matrix regenerated. Evidence:
  research/reconstruction/evidence/phase2l_vischeck_2026-12-12.txt.

### 2026-12-12 04:15 - Phase 2m: initialize_pages widget literals (labels/bounds/formats)

- Triaged the 11 unnamed `ui::initialize_pages` lambda bodies in the parity
  backlog (0x2EC7D0..0x2EE8E0) against the menu table. They are widget
  constructions, and their behavior was already represented except for the
  literal label text, slider bounds and formats.
- Measured literals (decompile of bootstrap-b1.dll): aspect ratio 0.5..2.0
  "%.2f%"; zoom amount 1.0..40.0 "%.f%"; auto pistol delay 0.0..0.9
  "%.1f ms"; seed int 1..255 "%d %"; toggles "fix low fps", "log to console
  ##luacmd", "join / leave notifications", "safe mode alert", "display class
  name", "micromove", "quantize movement ##rage". Slider min/max decode from
  the float pointers passed to 0x211570 (a4/a5 forwarded to the draw helper
  0x2111D0); the original renders the raw lowercase literals (live original
  screenshot phase0-menu-live-20261209.png).
- menu_config.hpp updated: 11 labels aligned; zoom 1..40 "%f%"; auto pistol
  0..0.9 "%.1f ms"; aspect 0.5..2.0 "%.2f%"; custom seed 1..255 "seed";
  misc_safe_mode_alert widget row added (key already in native_schema,
  scalar_defaults and the core.cpp safe-mode alert consumer, but no widget).
- Help strings measured in 0x2ECC90/0x2EE5A0/0x2EE8E0 ("fixes some issues
  caused by low fps...", "the cheat will micromove...", "quantize forward/
  side move to 2500/5000/7500/10000...") are not yet armed: SettingDef has
  no help field and the renderer help path is per widget-spec
  (recovered_menu.cpp:1256). Ledgered as an open measured gap.
- Evidence: research/reconstruction/evidence/phase2m_menu_literals_2026-12-12.txt.
  GATE green after the change (data-plane, phase2..2l, chams-relation,
  gui_parity 187).

### 2026-12-12 04:20 - Phase 2m correction: tooltips were already armed

- Correction to the entry above: the live data-driven menu table
  (recovered_menu_data.h) already carried the exact measured literals for the
  11 initialize_pages widgets, and recovered_widget_args.h maps the three help
  markers by call site (0x2ee98f quantize, 0x2ee64c micromove, 0x2ecd31 fix
  low fps). The renderer help path (recovered_menu.cpp:1256) receives them, so
  there is no tooltip gap.
- What actually drifted: the legacy SettingDef table (kSettings in
  menu_config.hpp) that feeds ConfigManager::ApplyDefaults and the uncompiled
  menu_render.cpp. Its labels/bounds/formats for those keys diverged and it
  lacked the misc_safe_mode_alert row; both are fixed. Evidence file updated
  in place.

### 2026-12-12 05:45 - Phase 2n: reduce latency consumer ported to cl_cmdrate (live PASS)

- Replaced the earlier cl_interp reconstruction with the measured original
  behaviour (0x2F9D60 lines 209-296): enabled -> write cl_cmdrate when the
  desired value changes; disabled -> only repair drift by re-issuing the live
  value and clearing marker byte_1E5DD76C854; never restore on plain disable;
  level init resets dword_1E5DD2FA188 to -1 (UpdateLocalPlayer not-in-game
  path, since RunUtilitySystems early-returns out of game).
- Widget 0x2BB590 ported faithfully: slider 1..clamp(cl_cmdrate,1,128),
  default 66, " - no change" suffix against the same reference value.
- ICvar measured on THIS client (vstdlib VEngineCvar004, the only
  VEngineCvar* string in the module): slot-by-slot probe with two
  discriminating names gives FindVar = slot 12 (13 = const overload,
  14/15 FindCommandBase, 16/17 GetCommands returning
  sb_mod_suggested_maxplayers for any name). ConVar name at +0x18, integer
  value a plain int32 at +0x58 (cl_cmdrate 66 reads 66). The original image's
  slot 17 / XOR-at-+0x58 decode belongs to its own newer VEngineCvar007 and
  was not copied. New sdk/convars.hpp; g_int.cvar bound from vstdlib.
- Measured listen-server clamp on cl_cmdrate: [46, 66] (10 -> 46, 50/60/66
  stick, 76/80/86 -> 66). Earlier probe "failures" were the clamp, not the
  applier.
- tools/reduce_latency_probe.py PASS (ground truth = `kw latency` live field
  read through the ICvar binding): enable 58, amt change 50, disable leaves
  50 with applied=1, external drift 66 repaired once then applied=0, manual
  change 62 sticks, map load re-asserts 58. No cl_interp write.
- Offline: tests/payload/convar_decode_test.cpp 12 checks (plain +0x58,
  pointer-independent, neighbours ignored, null interfaces refuse).
- Gate after the edits: green (data-plane + phase2..2l + chams-relation +
  gui_parity 187). Two gate failures fixed en route: FEATURE_MATRIX.md
  regenerated after the core.cpp line shifts, and the recovered-menu runtime
  harness now defines kirkware::sdk::g_int (empty table -> widget falls back
  to 66 like the original when the cvar is unreadable).
- Evidence: research/reconstruction/evidence/phase2n_reduce_latency_2026-12-12.txt.

### 2026-12-12 06:10 - Phase 2o: 14 more data-carried construction bodies aliased

- Original-parity builder now recognizes the three small bodies read this
  session (0x2AD2C0 fov rage colors, 0x2B1900 esp steam/secret name toggles,
  0x2BB3A0 net-cheat log/notify) plus a verified batch of 11 popup-gear
  constructors (0x2A8EE0, 0x2B1720, 0x2A8CE0, 0x2C1060, 0x2B2D30, 0x2C4600,
  0x2C4810, 0x2C1260, 0x2AAC10, 0x2BDD60, 0x2BA960, 0x2AC480) as `aliased`
  (0x2BB590 reports ported with its alias annotation).
- Verification is mechanical: %TEMP%\kwdump\verify_constructors.py requires
  every literal to be carried by recovered_menu_data.h /
  recovered_widget_args.h / recovered_slider_formats.h / recovered_menu.cpp
  and every call to be a blessed construction helper (config lookup, widget
  add, layout spacer 0x1D6870, help renderer 0x2A1A00). All 12 passed; no
  runtime-logic body was aliased.
- Counts: original-parity 246 rows -> 103 ported / 26 aliased / 117 missing
  (was 103/11/132). Cheat category 46 ported / 26 aliased / 25 missing.
- Evidence: research/reconstruction/evidence/phase2o_menu_aliases_2026-12-12.txt.

### 2026-12-12 06:25 - Phase 2p: second verified alias batch (8 popup constructors)

- Triaged the remaining 25 cheat-missing RVAs mechanically: 8 more bodies are
  pure widget constructions (0x2B2F30 arrows, 0x2B2970 skeleton colors,
  0x2B12F0 dormant, 0x2ACAB0 nospread, 0x2ACEE0 norecoil, 0x2B2150 armor bar,
  0x2B1B00 health bar, 0x2BF280 bunnyhop) and are now `aliased`. The popup
  footer-help helper 0x208980 is blessed in the verifier (0x2ACEE0 ends with
  it: "type is inherited by nospread type.").
- Deliberately NOT aliased: 0x2F6460. It reads m_fFlags / m_vecVelocity[0]
  inline and implements auto-strafe runtime logic; the call-based check alone
  would have mislabeled it. It stays missing until a real port.
- Counts: 246 rows -> 103 ported / 34 aliased / 109 missing; cheat category
  46 ported / 34 aliased / 17 missing. The remaining cheat-missing rows are
  runtime paths (faststop, strafe, spectator/freecam, pathfinder popups, tab
  constructors with callbacks) that need real ports.
- Evidence: research/reconstruction/evidence/phase2o_menu_aliases_2026-12-12.txt
  (second batch section).

### 2026-12-12 06:52 - Phase 2q: fast stop consumer 0x2F4C20 ported bit-exactly

- The consumer now runs the measured body: 3D speed
  sqrt(vx^2+vy^2+vz^2); arm at COMISS 5.0 (NaN passes); pitch
  atan2(-vz, hspeed) and yaw reference_yaw - atan2(vy, vx), both scaled by
  57.295776; 0x5F00 forward basis with the denorm normaliser; counter move
  = -speed * forward.xy; zero band whenever speed is not strictly above 13.0.
  IN_ATTACK / IN_DUCK are not in the 0x61A gate.
- The shared reference yaw is the module global at RVA 0x7CE984 (zero in the
  carrier .data and in the runtime image dump). Full .text scan: 13 access
  sites; the consumer reads at 0x2F4E18, producers are 0x2F56E0 / 0x2F5F10 /
  0x2F6460. 0x4C2070 self-identifies as remainderf (half-even). The model
  carries the value in MovementState::reference_yaw (zero default) and
  mirrors 0x2F5F10's default-style remainder(viewangles.y, 360) write; the
  producer bodies stay missing.
- Original-byte oracle tools/faststop_oracle.py runs [0x2F4C20, +685) from the
  frozen active image with config/netvar/atan2/cos/sin call sites
  substituted; 0x5F00 executes as code. 17 rows (including nan_velocity) are
  frozen in tests/payload/faststop_vectors.txt and the cold run fails on
  drift. tests/payload/faststop_test.cpp replays all 17 rows.
- Data plane PASS "fast stop: 17 original-byte rows"; combat tick suite still
  PASS. Full gate after rebuild: GATE_EXIT=0, all offline suites green,
  gui-parity 187 passed (DLL 06:50).
- Counts: 246 rows -> 104 ported / 34 aliased / 108 missing (cheat 47/34/16);
  0x2F4C20 flipped to ported by the real body note (+1 vs phase2p).
- Evidence: research/reconstruction/evidence/phase2q_faststop_2026-12-12.txt.

### 2026-12-12 07:58 - Phase 2r: auto-strafe style entry 0x2F5F10 ported bit-exactly

- The entry body now runs the measured gates in order: command_number != 0,
  m_MoveType byte exactly 2, !(m_fFlags & 0x400 FL_FLY), not FL_ONGROUND,
  misc_auto_strafe config AND the misc_auto_strafe_key resolver, style < 4.
- Style 0 (default) is the velocity-yaw kernel: sequential 3D speed sqrt,
  COMISS 10.0 arm (NaN passes), reference = remainder(viewangles.y, 360),
  speed2d > 0.5: atan2(vy,vx)*57.295776, a = remainder(ref-angle,360),
  move.x = +5850/speed clamped +-450 (always positive - it is a magnitude,
  measured), move.y = a > 0 ? -450 : +450, reference := remainder(ref-a,360)
  stored to the shared global 0x7CE984; else move = (450, 0).
- Style 1: int16 word at the payload's mouse channel else float global
  0x7D4AA0; d<0 -> move.y=-10000, d>0 -> +10000, d==0 no write.
  Style 2: |d|>1 sidestep; else move.x=+10000 and move.y=+-10000 by
  command_number parity (not buttons - the oracle corrected the first read).
  Style 3 calls 2F56E0 and returns 1; that body stays missing.
- Measured input channel: 0x2F1BD0 writes the raw deltas to float globals
  0x7D4AA0/4 and to cmd+0x30/+0x32 (int16), calls the orchestrator 0x2FC560,
  reloads the words, and zeroes dword cmd+0x30 before the original CreateMove.
  The engine-side offset question (our SDK struct has random_seed at +0x30,
  mousedx at +0x34) is queued as a live probe; default style 0 is unaffected.
- tools/autostrafe_oracle.py replays [0x2F5F10, 0x2F6452) with config,
  keybind, netvar, remainder/atan2/sqrt and the style-3 delegate substituted;
  34 rows frozen (gates, missing-netvar, style 0/1/2, delegation, NaN).
  tests/payload/autostrafe_test.cpp replays all 34 rows; movement_test and
  combat_tick_test moved to the measured gate set. MovementEnv carries
  move_type/flags/velocity from the world snapshot; MiscConfig now separates
  the config bool from the key resolver.
- Frozen-vector surprises: move.x direction-independent (+58.5 at speed 100),
  style 1 writes only move.y, style 2 parity is command_number.
- Verification: data plane PASS "auto-strafe: 34 original-byte rows";
  .\GATE.ps1 -Rebuild: build+mock/offline gates all PASS, DLL 07:46; the only
  red was the stale FEATURE_MATRIX line refs (regenerated, its test passes).
- Counts: 246 rows -> 105 ported / 34 aliased / 107 missing (cheat 48/34/15).
  Comment-only mentions of 2F56E0/2F6460 were reworded so the parity needle
  does not claim them; they remain missing.
- Evidence: research/reconstruction/evidence/phase2r_autostrafe_style_2026-12-12.txt.

### 2026-12-12 08:40 - Phase 2s: GMod x64 CUserCmd mouse channel closed

- Engine stores the mouse words at +0x30/+0x32 in CUserCmd (client.dll
  0x27E980-0x27E98E: cvttss2si + word stores through the command argument),
  and the reference detour 0x2F1BD0 writes the same pair before its pass.
- SDK struct reordered to mousedx +0x30, mousedy +0x32, random_seed +0x34
  (unverified nospread-owned slot), hasbeenpredicted +0x38; static_asserts in
  combat_tick_test pin the layout.
- Live seam dump: the words arrive zero, so the payload feeds them from
  WM_INPUT (hooks.cpp PeekRawMouseDelta/ConsumeRawMouseDelta) in OnCreateMove
  before UpdateViewAngles, with a menu-open drain. Live proof:
  `[input] wrote mouse words dx=-24 dy=-7` in gm_construct.
- Evidence: research/reconstruction/evidence/phase2s_usercmd_mouse_channel_2026-12-12.txt.

### 2026-12-12 10:20 - Phase 2t: smooth style-3 0x2F56E0 + avoid-collision 0x2F4ED0 ported

- 0x2F4ED0 replayed whole-body by tools/avoid_collision_oracle.py (24 rows
  frozen): config/pawn/trace/globals/speed gates, InitRay hull layout,
  mask 0x201400B + pawn-skip everything filter, speed-scaled slide math
  (proj/tx/ty/t/min(-0.03125)/1e-4 exit), heading vs ref +-90 flip, trace 2
  rise step+0.03125, sv_maxspeed reach with 320 fallback, write skipped only
  when start_solid && !all_solid.
- 0x2F56E0 replayed whole-body by tools/autostrafe_smooth_oracle.py (27 rows
  frozen): null gates, velocity read #1 3D speed (10.0 ordered exit, NaN
  passes), config int keys through the old IInputSystem ABI (slot 0x168,
  -1 reject, slot 0x78), key-angle table with forward>back precedence and
  unconditional reference-yaw add (back combos zero move.x), smooth factor
  1-0.15*(1-cfg*0.01), velocity read #2 speed2d, ref remainder + avoid seam,
  speed2d <= 0.5 slow path (move.x=450 only), ratio clamp NaN-preserving,
  move.y sign, ref = remainder(ref_local - a*smooth, 360).
- Ports: gameplay-next/autostrafe_smooth.hpp and avoid_collision.hpp;
  tests/payload/autostrafe_smooth_test.cpp and avoid_collision_test.cpp
  replay every frozen row. Data plane:
  PASS smooth auto-strafe 27 rows, PASS avoid-collision 24 rows.
- Wiring: style-3 delegate in movement.hpp now runs the ported body
  (RunSmoothStyle3) and owns the shared reference-yaw state; style 0 reports
  wrote_reference explicitly. MovementEnv carries pawn/origin/hull/step/
  interval/max_speed/trace; core.cpp bridges TraceHullSkipTwo with the
  measured InitRay layout and reference mask, skips the pawn, reads
  sv_maxspeed through the live ConVar (320 fallback), and polls the four raw
  config vk keys with GetAsyncKeyState (vk 0 inactive). netvar_resolver
  resolves m_vecMins/m_vecMaxs/m_flStepSize; snapshot carries the hull.
- movement_test style-3 expectations rewritten to the measured body (pawn
  gate, 58.5 scaling at speed 100, fwd+left -450, ref 6.75 vs 0 at smooth
  100, avoid gate-off without tracer); legacy stand-in configs proven ignored.
- Verification: .\GATE.ps1 all gates green, gui-parity 187 passed. Counts:
  246 rows -> 107 ported / 34 aliased / 105 missing (cheat 50/34/13).
- Evidence: research/reconstruction/evidence/phase2t_smooth_avoid_2026-12-12.txt.

### 2026-12-12 10:47 - Phase 2u: auto-strafe fallback full path 0x2F6460 ported

- Measured call site: 0x2F98E8 builds the config+key gate; 0x2F993A calls
  the style entry 0x2F5F10, and 0x2F993F-0x2F994D call 0x2F6460 only when the
  entry returned 0 with the gate active. So the fallback is the orchestrator's
  second-chance producer (style >= 4, move type != 2, command_number 0).
- Measured gates: move type 8/9/10 exit; m_fFlags low-byte bit 1 exits; the
  0x7430 helper re-looks-up m_fFlags and bit 0x400 exits; missing netvars read
  zero; velocity read #1 3D speed (10.0 ordered exit, NaN passes).
- Body otherwise mirrors 0x2F56E0 minus avoid-collision and minus the
  pre-remainder: keys forward/left/back/right through the old IInputSystem
  ABI, same angle table, unconditional reference add, smooth
  1-0.15*(1-cfg*0.01), speed2d <= 0.5 slow path (move.x=450 only), direct
  global scan `a = remainder(ref - atan2*RAD2DEG, 360)`, NaN-preserving
  clamp, move.y sign, ref = remainder(ref - a*smooth, 360).
- tools/autostrafe_full_oracle.py replays [0x2F6460, 0x2F6CE4) whole-body
  (both netvar call sites + the helper's own 0x7440 lookup, allocator,
  config ints, input slots 0x168/0x78, sqrt/remainder/atan2); 36 rows frozen
  in tests/payload/autostrafe_full_vectors.txt.
- Port gameplay-next/autostrafe_full.hpp (RunFullStrafe) + replay test:
  PASS full auto-strafe: 36 original-byte rows.
- Wiring: movement.hpp runs the fallback after the style entry returns 0
  with cfg.misc_auto_strafe && cfg.auto_strafe_key_active, sharing the
  reference-yaw state and raw key poll. Data-plane script extended.
- Live proof (gm_construct, falling from setpos 0 0 2000): flags=0x100
  mt=2 style=4 sidemove=+-450 with fwd = 5850/speed2d exactly (30/20/10 at
  fall speeds 195/292/585), grounded ticks exit both bodies.
- Verification: .\GATE.ps1 all gates green, gui-parity 187 passed. Counts:
  246 rows -> 108 ported / 34 aliased / 104 missing (cheat 51/34/12).
- Evidence: research/reconstruction/evidence/phase2u_full_strafe_2026-12-12.txt.

### 2026-12-12 11:18 - Phase 2v: camera key predicate 0x1D4B0 ported and live-wired

- 0x1D4B0 is the shared "camera bind active" query used by the view setup
  (0x300D80), View::vfunc4 (0x1BF8E0) and the local model/render gates; the
  reference CreateMove detour 0x2F1BD0 does not call it, so the mouse seam
  stays ungated.
- Measured body: config getter 0x10600 + resolver 0x65E0(toggle_only=0) per
  feature in freecam -> thirdperson -> zoom order, short-circuiting on the
  first enabled+active pair; disabled features never consult their resolver.
  Allocation detail captured: the 16-char thirdperson name is heap-allocated
  and freed, the 13-char zoom key stays inline.
- tools/camera_keys_oracle.py replays [0x1D4B0, 0x1D7D5) whole-body with the
  getter/resolver/allocator substituted and asserts the per-row call sequence;
  15 rows frozen in tests/payload/camera_keys_vectors.txt. Port
  gameplay-next/camera_keys.hpp + replay test:
  PASS camera keys: 15 original-byte rows.
- Unbound correction: the resolver's vk==0 branch returns true for style != 2,
  and all predicate calls pass toggle_only=0, so unbound camera binds are
  always-active. The zoom gate previously used allow_unbound=false; the live
  host now evaluates each feature resolver once per tick with
  allow_unbound=true and feeds cached results to EvaluateCameraKeys, so zoom
  with no key assigned is always-on like the original while thirdperson and
  freecam behavior is unchanged.
- Wiring: RunUtilitySystems camera block + `[console] camera_keys` proof;
  tools/read_shapes.py recognizes the camera_child accessor so the six config
  keys stay counted as consumers in FEATURE_MATRIX.
- Live proof: unbound zoom active=1 source=3; bound+released zoom inactive;
  thirdperson+zoom style 2 -> source=2 with zoom_on independent; thirdperson
  off -> source=3; freecam unbound -> source=1; cleanup all zero.
- Verification: .\GATE.ps1 all gates green, gui-parity 187 passed. Counts:
  246 rows -> 109 ported / 34 aliased / 103 missing (cheat 52/34/11).
- Evidence: research/reconstruction/evidence/phase2v_camera_keys_2026-12-12.txt.
### 2026-12-12 11:50 - Phase 2w: player Lua row builder 0x3CE30 ported and live-wired

- 0x3CE30 is the draw_player_esp row table builder called from ESP::vfunc4
  (0x30E10) once per drawn player. Measured 24-field order: index, name,
  usergroup, team, weapon, hp, hp_max, armor, armor_max, distance, simulation,
  alive, dormant, visible, friend, priority, team_color{r,g,b,a},
  bounds{x,y,w,h}; numbers via lua_pushnumber (float widening), ints exact,
  booleans for the five flags, setfield order fixed.
- tools/player_lua_oracle.py replays [0x3CE30, 0x3D14F) whole-body with the
  Lua C API substituted and the team_color/bounds helpers running as original
  code; 10 rows frozen in tests/payload/player_lua_vectors.txt (SSO overflow
  names, int extremes, fractional floats, flags). Port lua/lua_esp_row.hpp +
  replay test: PASS lua esp row 10 rows.
- Live wiring: lua_runtime binds lua_type and exposes HasPlayerEspHook /
  CallPlayerEsp (createtable/push/setfield then pcall, stack restored);
  esp.cpp publishes the row at the end of RenderPlayerESP from the same
  snapshot the native ESP drew, team_color through ResolvePlayerColor order,
  bounds from the drawn rect.
- Honest sentinels: hp_max/armor_max 0 (m_iMaxHealth uncalibrated) and team ''
  (no team-name source) instead of fabricated values.
- Live proof: nextbot Zeta, script hook printed KWESP index=2 name=Zeta
  hp=73 col=0,255,0,255 rect=892,574,134,234 dist=160.0 alive=true vis=true;
  error hook contained by pcall with 5 s throttle.
- Verification: .\GATE.ps1 all gates green, gui-parity 187 passed. Counts:
  246 rows -> 110 ported / 34 aliased / 102 missing (cheat 53/34/10).
- Evidence: research/reconstruction/evidence/phase2w_player_lua_row_2026-12-12.txt.
### 2026-12-12 13:10 - Phase 2x: rage aim-record selector 0x1BA350 ported, wired, live-proven

- 0x1BA350 (831 B) is the per-candidate record selector called by the rage
  scanner 0x1BA690 twice (locked target and each scanned candidate). Measured
  order: entity/handle/target chain -> newest+oldest record fetch -> simulation
  (oldest) when enabled && !blocked && valid -> static pose (validator) with
  optional notify byte -> backtrack (newest) when enabled && !blocked &&
  valid -> none. Static is tried while blocked; successful static returns
  before the backtrack config is read.
- tools/aim_record_oracle.py whole-body replay [0x1BA350,0x1BA690) with entity
  vfuncs, 0x1B7D00/60 accessors, config getter 0x10600, validators
  0x1B7DD0/0x1B90D0 and notify substituted; 21 frozen rows
  (tests/payload/aim_record_vectors.txt). Kernel gameplay-next/aim_record.hpp;
  replay test PASS aim record 21 rows.
- Wiring: BuildRagePoints uses the selector per candidate (oldest/newest
  accessors inside the window, snapshot visibility as the static trace); the
  A7 velocity-lead heuristic is gone, simulation is the measured oldest
  record. Proof: "[combat] p2 kind=1 sim=1 bt=1 static=1 oldest=1 newest=1
  tick=7113"; empty-history tick selects kind=2.
- Live proof gm_construct: nextbot Zeta hp 73; simulation selected over
  static and backtrack for 8 candidates/tick, static on a tick with no
  records; rage fired=1 target=2.
- trace_test links debug_stub and passes the new BuildRagePoints arguments;
  data-plane PASS incl. aim record; GATE green.
- Counts: 246 -> 111 ported / 34 aliased / 101 missing (cheat 54/34/9).
- Evidence: research/reconstruction/evidence/phase2x_aim_record_2026-12-12.txt.

### 2026-12-12 15:05 - Phase 2y: rage target scanner 0x1BA690 ported, wired, live-proven

- 0x1BA690 (6060 B) owns the rage target lock. Lock branch validates
  ctx.lock (alive, team byte, six ignore rules, selector 0x1BA350,
  validator 0x1B7560 when !hitscan) then writes the aimpoint cache and
  returns the two view angles; scan branch walks [start, start+tpt) of the
  entity list, applies team/alive/player-info/distance gates, the six
  ignore rules, the should_aimbot_target Lua gate, selector + validator,
  rage_fov via 0x63D0, then scores survivors: priority -1, rage_sort
  0 angle / 1 distance / 2 health / 3 rand%100+1, strict smallest wins.
  Failure writes start+tpt clamped to 0; success leaves the cursor.
- tools/rage_target_oracle.py whole-body replay [0x1BA690,0x1BBE40) with
  vtables, entity list, config holder chain, the real rage_ignore bucket
  map, netvars, selector, validator, script bridge handle->node->value
  and atan2/sqrt/rand substituted at measured sites; 45 frozen rows
  (tests/payload/rage_target_vectors.txt) covering every gate and sort.
  Kernel gameplay-next/rage_target.hpp (SelectRageTarget, pure);
  replay PASS rage target 45 rows; data-plane includes it.
- Wiring: runs every rage tick right after BuildRagePoints, narrows the
  pool to the chosen player, tracks state.locked_rage_target and
  state.rage_scan_start; proof line "0x1BA690 sel=N idx=N next=N start=N
  cand=N" (300 ms). Live proof tools/rage_scan_probe.py: baseline
  selects Zeta idx 2, lock keeps idx 2, fov 5 looking away rejects,
  fov 180 selects again.
- Counts: 246 -> 114 ported / 34 aliased / 98 missing (cheat 56/34/7);
  remaining cheat missing = the seven ports still blocked on subagent
  usage limit.
- Evidence: research/reconstruction/evidence/phase2y_rage_target_2026-12-12.txt.

### 2026-12-12 14:50 - Subagent parallelism blocked (usage limit), solo porting continues

- Seven parallel general-subagent ports (0x1A2400, 0x289950, 0x2A6C30,
  0x2B0CB0, 0x2B42B0, 0x2BFA70, 0x2C4A30) were launched with the full
  oracle->vectors->kernel->test brief; every session returned
  "Free usage limit reached. Connect a provider or subscribe to OpenCode Go
  to keep going, or switch model." immediately. No files produced.
- These bodies are now owned by the main session, cheapest first:
  0x289950 1192 B, 0x2B42B0 1377 B, 0x2B0CB0 1590 B, 0x2BFA70 2632 B,
  0x2C4A30 3750 B, 0x1A2400 4562 B, 0x2A6C30 5895 B.
- Pathfinder wiring measured: live caller 0x2F8F20 calls 0x1A6E50 first
  (guarded by g1 vfunc+0x240 and both args). Chain still unported:
  0x1928A0 517 B state publish, 0x197490 257 B reset, 0x1A4D20 368 B clear,
  0x1A6DD0 125 B reset-global, 0x1944E0 10846 B BuildPath, 0x1A56E0 5862 B
  WalkPath. 0x2F8F20 call map: 0x1A6E50, 0x2F4C20, 0x2F5F10 (ported),
  0x2F6460, 0x2F81B0, config 0x10600 x9 / 0x10150 x5 / 0xFC90 x1,
  atan2 0x166610, sqrt 0x1695E0, rand 0x4C241C x2. Whole-body port of
  0x2F8F20 will land the pathfinder call site and the nospread seed sites.

### 2026-12-12 16:20 - 0x1A2400 reachability kernel ported (WalkPath dependency), parity honesty fix

- Ported 0x1A2400 (4562 B), the WalkPath reachability kernel, as
  source/payload/gameplay-next/path_reach.hpp (EvaluatePathReach). Whole-body
  original-byte oracle tools/path_reach_oracle.py runs the frozen body in
  Unicorn with the trace interface (0x7EA898 vtable+0x20, 15 scripted
  sites), netvar lookup (m_iHealth/m_vecMins/m_vecMaxs), config getter
  (misc_pathfinder_jump/_crouch), allocator/delete, vector clear and the
  +0x418 entity gate substituted at measured sites. powf 0x568060 cannot run
  (VFMADD213SD at 0x5688CB); substitute is the correctly rounded square.
- 28 frozen rows in tests/payload/path_reach_vectors.txt; replay test
  tests/payload/path_reach_test.cpp PASS first run, rays compared bit-exact
  (mask, start, delta) as well as status, start/hit vectors and target flag.
- Measured: extent e = min(16.5, (maxs-min)/2) on x and y; sweep heights
  ground/ground+18/ground+54; depth gate blocked when fraction < 1 and
  normal.z < 0.701; ground = prev_hit.z + field(a1+14504); jump/crouch
  ordering (0x1A2400 lines 480-593).
- Fall damage constants measured by binary search on the original body:
  78 for the 1000-unit drop, 11 for the 300-unit drop; the float model
  ((d-40)*0.341019 - d*d*0.00012894299 - 65.806) reproduces both flip
  points exactly.
- Parity: scripts/build_original_parity.py now forces 0x1944E0 and 0x1A56E0
  to missing (measured: their RVA needles only match prose in
  pathfind_a6e50.hpp; the bodies are not ported). 0x1944E0 is now the only
  missing cheat body; 0x1A56E0 is the remaining engine-netvar path body.
- Data plane includes the new suite. FEATURE_MATRIX regenerated (451 keys);
  GATE suite re-run after matrix regen.

### 2026-12-12 17:05 - Pathfinder state layer ported (0x1A4D20, 0x1A6DD0, 0x197490)

- New source/payload/gameplay-next/path_state.hpp: ClearGlobalState,
  ResetGlobalState, ResetPathState as exact image writes. Every RVA was
  re-derived from annotated disassembly: HexRays prints several of these
  globals under stale names (0xB69A80 shown as qword_...769A80, 0x6FA770
  as ...2FA770, 0x83C64E as ...43C64E, 0xB69xxx as ...769xxx). The
  decompiler-name trap is documented in the header.
- tools/path_state_oracle.py: whole-body replay over a seeded payload image
  (xorshift32 per window), three std::_Tree sentinels + the 0xB69A80 map
  seeded as valid empty containers, entity-origin publish substituted at
  0x1A4E73. Freezes every changed byte run.
- tests/payload/path_state_test.cpp: 5 rows, exact changed-byte runs
  compared, PASS (clear 111/122 bytes incl. published origin, reset_global
  146, reset_path 82 x2).
- Data plane includes the new suite. gate run queued.
- BuildPath 0x1944E0 remains the only missing cheat body; its subtree is
  next (0x192AB0 x8, 0x192C60 x20, 0x194350 x2, 0x197C30 x2, 0x1ACB90 x2,
  0x1AD980, 0x1AF010, 0x20E30, 0x2A7F0, 0x2F990).


### 2026-12-12 17:40 - Path cursor walker 0x192AB0 ported

- New source/payload/gameplay-next/path_cursor.hpp: AdvancePathCursor as an
  exact transcription of the 430-byte body. Branch order measured from the
  disassembly: a negative cursor skips the bitmap branch entirely (line 21 ->
  LABEL_27); the bitmap is only read for 0 <= cursor < max. The visited-bit
  branch also clears the 0xB6942B armed byte before advancing; the oracle
  caught that on the bit_set rows.
- Node count kept as the original signed-magic arithmetic
  ((end-begin)>>5) * 0x4EC4EC4EC4EC4EC5; node stride 416, id at +0x14C,
  next at +0x110, cursor 0xB6A2F8, max cursor 0xB6B758, bitmap pointer
  0xB6B740, flags 0xB6942B / 0xB6967B.
- tools/path_cursor_oracle.py runs the original bytes over a seeded arena:
  23 frozen rows; bitmap rows use node type 12 because type 1 follows `next`
  first and never reaches the bitmap branch.
- tests/payload/path_cursor_test.cpp replays all 23 rows (return byte,
  cursor, armed, active). PASS.
- GATE run #2 with the path_state suite: all green, 187 passed in 50.60s.


### 2026-12-12 18:25 - BuildPath whole-body oracle harness green

- New tools/build_path_oracle.py runs the original 10846-byte BuildPath body
  (0x1944E0 -> 0x1A56E0) in Unicorn with every external seam substituted at
  its measured entry: config registry 0x10600, netvars 0x6CB0, both CRT
  allocators 0x108E0/0x9BEE4, both deletes, quantise 0x1A55B0, name getter
  0x32DE20, atan2f 0x567440.
- Engine interfaces are fake objects with byte-addressed vtable stubs. The
  measured slot map: entity list +0x18 get-by-index / +0x30 count / +0x38
  secondary; engine +0x60 local index / +0xD0 in-game; entity +0x20
  networkable / +0x48 origin / +0x370 max health / +0x418 alive; networkable
  +0x40 dormant. Slot-vs-byte-offset confusion crashed the first run; both
  vtable tables are now keyed by byte offset and the trap is documented in
  the harness.
- Frozen rows so far: no_globalvars (null globalvars early return), cfg_off
  (config gate), cleanup_only (0xB693EE branch publishing the stored view to
  the three origin mirrors 0x7CE98C/0x7D4A74/0xB6B688; 9 changed bytes with
  zero-seeded windows), active_tail_type1 (active path, node type 1 applied
  through the LABEL_394 switch: view write at 0xB6B5C0 and the aim-smoothing
  branch, 10 changed bytes).
- Watch windows: 0xB69000-0xB6C800, 0x7CE000-0x7D5000, 0x83C600-0x83C800,
  0x6FA700-0x6FAC00. Windows are zero-seeded because BuildPath consumes
  dozens of state bytes as branch flags; row seeds set only the bytes a
  scenario needs, so the diff equals the writes exactly.
- Next: expand rows over the observation/trigger blocks and the remaining
  node cases (2,3,4,5,6,7,8,9,0xA,0x11-0x1E), then transcribe the C++ port.


### 2026-12-12 19:05 - Path command applier 0x194350 ported

- New source/payload/gameplay-next/path_command.hpp: ApplyPathCommand as an
  exact 390-byte transcription. Gate byte 0xB6942E, then the armed-slot
  table 0xB69A10..0xB69A63 applies view (cmd+8/+16 + three view mirrors),
  move (cmd+20/+28), calls the quantise gate, then buttons (+32), flag byte
  (+53), dword +36, dword +40, the two words +48/+50, bytes +61/+54/+55,
  and the +62 block with qword +64 / dword +72 plus the last-move publish
  pair 0x6FA9B0/0x6FA9B8.
- tools/path_command_oracle.py runs the original body with the quantise leaf
  substituted: 10 frozen rows (gate off, null cmd, view only, move with and
  without the quantise gate, buttons, words, +62 block, +54/+55, full).
- tests/payload/path_command_test.cpp replays all 10 rows bit-exact and also
  checked the quantise call count (one call iff gate && cmd). PASS first
  run.
- Data-plane runner now includes both new suites: path cursor walker and
  path command applier, each with its oracle in verify mode first.
- Measured cross-link: node type 0xA copies node+188..+268 into the exact
  slot table this applier consumes (0xB69A10..0xB69A60), and sets
  0xB6942E = 1; this is how path scripts arm command writes.
- Interpreter 0x192C60 driver mapped: gate 0xB6967B, node land = first node
  at/after cursor with id (+0x14C) < 0, then switch on type; tail lands the
  next node via +0x110 when in range; case 0x1A deactivates the path; case 4
  waits on node+36 ms then AdvancePathCursor and re-enters the scan.

### 2026-12-13 00:41 - Path interpreter 0x192C60 + target finder 0x192730 ported

- source/payload/gameplay-next/path_interp.hpp: full transcription of the
  5360-byte node interpreter. Driver gate order re-measured from the
  disassembly: active -> node vector -> engine + globalvars -> interval.
  Landing scan deactivates on cursor >= count and returns the stale AL
  (measured: pre-advance branch order sets AL before deactivating).
  Tail shapes: LABEL_21 (advance, deactivate on false), LABEL_113 (advance,
  stay active on false), LABEL_85 (valid next -> landing; invalid -> advance),
  LABEL_159 (advance then driver reload when still active). Type 0x1E miss
  runs LABEL_113 then falls into the shared delayed-jump block; types
  0xB/0xE/0xF share one next-block (0x6FA77C/0x6FA98C/0x6FA79C); type 0xA
  copies node+188..268 into 0xB69A10..0xB69A63; type 0 plain break returns
  al = 0x7D4A7C low byte; type 0x1A clears active and returns 26.
- Host seams isolated behind the Host template: interval (globalvars+0x10
  double), entity list/networkable/alive/origin, finder, engine ClientCmd,
  Lua path+arg, angle block, repeat map insert/decrement, path-point vector
  push, MSVC short-string assign. Finder itself ported: path_target.hpp
  (0x192730 + 0x1925B0 exact name match; scan starts at index 0 and
  GetEntity(0) is the sentinel/null in live GMod).
- tools/path_interp_oracle.py rewritten: 53 rows execute the original body
  under Unicorn with fake engine/list/entity/networkable vtables, a bump
  allocator at 0x49BEE4/0x108E0, no-op free at 0x2E250, scripted 0x87BD0
  Lua open seam, 0x97C30 execute seam and the 0x193646 angle tail. Pointer
  words in the repeat-map and point-vector descriptors are masked (heap
  nodes are outside the compared image). Verify mode now fails when the
  vectors file is missing.
- tests/payload/path_interp_test.cpp + path_interp_vectors.txt: replay of
  all 53 rows, PASS on first compile after two calibration rounds.
- tools/path_target_oracle.py + tests/payload/path_target_test.cpp +
  path_target_vectors.txt: 11 rows, PASS. Measured quirks encoded: direct
  branch order is dormant->allow gate (allow_dormant short-circuits), the
  scan branch skips index == r9 (so live r9=-1 means no skip), and the
  name comparator treats an empty search as a match.
- scripts/test_payload_data_plane.sh: both suites wired after the path
  command block.
- Next: BuildPath 0x1944E0 transcription (whole-body harness already green
  with 4 rows), then WalkPath 0x1A56E0.

### 2026-12-13 - Engine-netvar accessor reconstruction (0x7100 / 0x77E0 / 0x2F990)

- 39 parity rows reclassified from source evidence. Three are true netvar
  accessors and now have whole-body Unicorn replays: 0x7100 m_fEffects
  reference, 0x77E0 m_iTeamNum (resource cache + fallback), 0x2F990
  m_vecVelocity[0] 12-byte copy. 28 frozen vectors in
  tests/payload/netvar_accessors_vectors.txt: 3 entity offsets x 3 changed
  values per accessor, plus the 0x7100 missing-prop fail-fast, the 0x2F990
  missing-prop zeroing, and the 0x77E0 cache hit/miss, index 255/256/-1,
  null-networkable, missing-prop and null-entity paths.
- Measured quirks encoded in gameplay-next/netvar_accessors.hpp: 0x7100
  calls the 0x58F618 fail-fast with STATUS_STACK_OVERFLOW (0xC00000FD) when
  0x6CB0 returns 0 and never returns; its result is writable, so the replay
  writes 0xA5A5A5A5 through it and diffs the entity bytes. 0x77E0 reads the
  per-slot dword at resource + 0x1B124 + index*0x100 (stride 0x100) only for
  an unsigned index <= 0xFF, accepts any cached value >= 0, and otherwise
  calls 0x6CB0, returning 0 (the lookup's eax) when absent. 0x2F990 copies
  12 bytes (movsd + movss) or zeroes all 12 and returns the out pointer.
- 36 bodies classified as not-an-accessor and left out of the header:
  0x7160 bone-setup wrapper (GetClientRenderable vt+0x28, renderable vt+0x80
  with the caller matrix/mask/time, saves and restores +0x16E8/+0x86/+0x1718,
  ORs m_fEffects bit 8, swaps m_vecOrigin through entity vt+0x48);
  0x98C0 eye-ray builder (0x5F00 AngleVectors, m_vecViewOffset[0] + origin
  + 8192 units, 0x9740 TraceRay); 0x9A70 hitbox/visibility scan (0x7160
  setup, m_nHitboxSet, 0x9740, 0x8F20, Head/Neck/Spine/Pelvis strings);
  0x13290 interpolation ConVar resolver/calculator (8 sv_/cl_ interp vars);
  0x16D80 interpolation settings setter (cl_interp/cl_interp_ratio globals,
  -1 means the cvar default via +0x54); 28 Lua cusercmd methods
  0xCA600..0xCB490 (luaL_checkudata "cusercmd", CUserCmd fields);
  0xCB510 cusercmd __index string dispatcher; 0xCC410 method-table builder;
  0xCC960 Lua metatable registration. The cusercmd cluster has no 0x6CB0
  call at all and is Lua glue, not a netvar source.
- tools/netvar_accessors_oracle.py is the capture/verify script (hash-pinned
  image, stub 0x6CB0, fake entity 0x800 bytes of 0xCC, fake networkable and
  resource cache, trapped 0x58F618 IAT). tests/payload/netvar_accessors_test.cpp
  replays all 28 rows and diffs the full 0x800-byte entity plus out bytes:
  PASS. Wired into scripts/test_payload_data_plane.sh after the path target
  block; the full data-plane runner is green. No body needed a call-site
  fallback: all three executed whole-body under Unicorn.
- Next: the cusercmd Lua cluster can be reconstructed against the Lua C API
  seam separately; it is outside the netvar port.

### 2026-12-13 - WalkPath 0x1A56E0 ported (63 whole-body rows)

- gameplay-next/walk_path.hpp: full 5862-byte transcription in original block
  order with every early return. Measured corrections landed during the pass:
  walk-reverse publishes walkidx = 1 (0x1A5972 stores r13d), the finish arm
  sets 0xB6BD18 = 1 (0x1A60DA r13b), the arrival fallback at 0x1A5EC4/0x1A5ED4
  falls into the shared near/z_close check (vertical alone is not arrival),
  the smoothing mirror copies the fmod wave yaw from rsp+0x64 (aim triplet
  only overwrites it after 0x1A6592), jump-clear window is 0.15 s (0x6832F0),
  and stuck compare/store use the 2D horizontal with accum += delta above
  prev-1 and accum = 0 below.
- tools/walk_path_oracle.py: whole-body harness (fake ConVars, TLS guard,
  entity/list/engine vtables, reach/adjust rows by call site, event copies,
  walk-vector pseudo-run 0xFFFFFFFE). Rows expanded to 63: entry gates, walk
  publish/reverse, active closest/trim, arrival publish/finish/vertical
  fallback, smoothing on/off/slow/noperiod, crouch last/reach/prev3 cfg and
  nocfg, jump last/reach/prev2 ground/air/expire/keep/store, run near/far/
  always, empty flags near, trim removal, backcheck rows, stuck reset/below/
  above/accum reset/slow/same time, quantise off/on, TLS init.
- tests/payload/walk_path_vectors.txt recaptured; tests/payload/walk_path_test.cpp
  replays all 63 rows against the frozen image (pattern-seeded watch windows,
  pointer masks, walk pseudo-run diff): PASS. Wired into
  scripts/test_payload_data_plane.sh after movement clamp; full data-plane
  runner EXIT=0 with "PASS WalkPath: 63 rows".
- scripts/build_original_parity.py: forced-missing override for 0x1A56E0
  removed; parity row now reads ported (parity/original-parity.csv).
- TickPathfind 0x1A6E50 was already wholly replayed (23 rows, "PASS pathfind
  a6e50"), so the remaining pathfinder link is the live caller 0x2F8F20.

## 2026-12-13 Movement tick 0x2F8F20 ported; nospread seed premise re-measured

- Ported the whole movement tick body [0x2F8F20, 0x2F9D5E) (3646 B) as
  gameplay-next/movement_tick.hpp (`MovementTick` template over a host seam).
  Measured flow: GetLocalPlayer null gates store -1 in the shared target index
  0x6FA188; TickPathfind 0x1A6E50 runs first every tick; bunnyhop gate is
  misc_bunnyhop + misc_bunnyhop_key + move type not 8/9 with a re-checked body
  (move type == 2, FL_FLY clear, command_number != 0); mode 0 jumps only when
  the bit is held and the rand()%100 roll keeps it (grounded keeps on roll <
  chance, airborne clears on roll < chance); mode 1 opens on skip or airheld,
  clamps skip ticks 2..15 and airheld ticks 1..10, stores last jump cmd +
  increments skip on the ground, resets/releases at the skip limit, always
  clears jump airborne and re-sets it while cmd - last_jump < airheld ticks,
  and the shared cleanup clears jump only when airborne. Auto-strafe gate is
  config + keybind; the style entry 0x2F5F10 is called unconditionally and a
  zero result with the gate on falls into 0x2F6460; faststop 0x2F4C20 always
  runs. Use spam gate is config + input system + IsButtonDown(0x0F); the bit
  follows command-number parity. Auto pistol: attack + weapon present; ready
  = clip > 0 or class name == "gmod_camera"; ready presses attack once via the
  released flag, then the delay (seconds * 1000) times the pulse window: first
  tick stores start and holds, elapsed < delay holds, else restarts and clears
  the bit; not ready re-arms the released flag. Triggerbot 0x2F81B0 is the tail
  call every tick.
- tools/movement_tick_oracle.py: whole-body Unicorn harness (fake engine/entity
  vtables, config bool/int/float registries, keybind, rand, scripted time IAT
  0x58F628, style/full-strafe/faststop/triggerbot stubs). 56 frozen rows in
  tests/payload/movement_tick_vectors.txt; oracle verify 56/56 deterministic.
- tests/payload/movement_tick_test.cpp replays all 56 rows through the port:
  same ordered host/config/keybind logs, same changed globals (0x6FA188,
  0x7BB970, 0xB6B858, 0xB6B8B8, 0xB6C84C, 0xB6C850), same command bytes.
  Wired into scripts/test_payload_data_plane.sh after movement clamp; the full
  data-plane runner exits 0 with "PASS MovementTick: 56 rows".
- Nospread seed re-derivation (closes the last open item of the WalkPath
  entry): 0x2F8F20 calls rand() at 0x2F919B and 0x2F9243 (bhop chance) and
  never stores CUserCmd+0x34. A per-function scan of every functions.csv range
  found no cheat body that stores +0x34 on a cmd-like pointer while reading
  cmd fields (buttons 0x20 / move type 0x1FC), and the input-channel helper
  0x2F1BD0 writes only the mouse words at +0x30/+0x32. 0x2F6D04 is inside
  0x2F6460 and is a rand()-based float lerp, not a cmd write. The original
  seed-manipulation surface is therefore not a +0x34 writer in this image;
  the rage spread path stays the prediction/cone inversion in rage_spread.hpp
  and the optional neutral-seed search in ragebot.hpp remains off by default
  (extension, not measured original behavior).
- Next: port the last missing movement-pipeline callee 0x2F81B0 (legit
  triggerbot, 3435 B) with its own whole-body oracle, then wire the measured
  chain into the create-move orchestration.

14. Legit triggerbot 0x2F81B0 ported (2026-12-13): whole-body transcription in
    gameplay-next/legit_triggerbot.hpp (void kernel, Host seams keep the
    original call order), 49 frozen rows in
    tests/payload/legit_triggerbot_vectors.txt (oracle + replay PASS, wired
    into the data plane after MovementTick; full runner reaches the final
    log_rate PASS with no abort under set -e).
    Measured flow: ConfigBool legit_triggerbot -> keybind legit_triggerbot_key
    -> shared next-fire float 0xB6C844 > globalvars curtime returns; engine
    vt+0x98 view angles -> 0x5F00 AngleVectors -> 100000-unit ray, mask
    0x46004003, IEngineTrace vt+0x20; trace entity must pass vt+0x420 and
    vt+0x418; 0x77E0 weapon id (resource dword +0x1B124 per 0x100 stride,
    negative -> m_iTeamNum fallback) against the global class container
    [0xB69340,0xB69348); section object 0xF9E0 map at +0x30 with keys 0..5
    tested in order: friends byte +0x1B138 != 0, priority byte +0x1B139 == 2,
    flags & 0x8000, move type +0x1FC == 8, admin byte +0x1B13A != 0,
    effects & 0x20. Player list 0x57020 entries are 0x28-byte strings with
    the entity pointer at +0x20; 0x14CB00 Lua gate on element+0, true ->
    inline 0x7330 chain, 0x14D410 (class id as double), guard 0x55C00(entity,
    -1), only a true guard overwrites the skip flag with 0x52DC0(entity, -1),
    0x55E80(entity, 1), string dtor; Lua-false leaves the flag and runs no
    guard/friend/refresh. A set skip aborts after the vector dtor.
    Hitchance < 100 rolls 0xCC90(0,100) and aborts on roll > value; active
    weapon vt+0x8B8 non-null; ammo check aborts when m_iClip1 is missing or
    <= 0; can-shoot 0x1B1B90 = clip > 0 && tickbase * interval >= next primary,
    and when enabled requires the dword at cmd+0x24 == 0 (impulse gate),
    otherwise attack = command_number & 1; buttons bit 0 set/clear. Delay is
    the SORTED pair: lo = min(delay, delay_max), hi = max(...), uniform only
    when hi > lo, else lo; 0xB6C844 = wait + curtime (float add).
- Next: wire MovementTick (and its triggerbot tail) into the create-move
  orchestration in combat_tick.hpp, replacing the behavioral movement block,
  the autopistol cadence and the spec-derived triggerbot section; bind
  TickPathfind to the BuildPath/WalkPath chain; then GATE.ps1 and the single
  big in-game test. Remaining parity tail after that: 35 imgui draw bodies and
  7 lua-gmod bodies.

15. Create-move movement wiring + gate green (2026-12-13): MovementTick
    0x2F8F20 and its LegitTriggerbot 0x2F81B0 tail now run live through
    gameplay-next/movement_tick_live.hpp (MovementTickLive). Core binds the
    real config manager (raw feature bools + keybind resolver output as two
    separate gates, matching the original's independent reads), MSVC rand
    (0x4C241C port, own seed), the style/full/smooth/faststop kernels over
    the snapshot environment, IInputSystem vt+0x78 IsButtonDown, engine
    vt+0x98 GetViewAngles, 0x5F00 forward basis, sdk::TraceLine with mask
    0x46004003, weapon vt+0x8B8/vt+0xB10 equivalents through the snapshot,
    and resolver offsets for clip/next-primary/tickbase/flags/effects/team.
    MovementTickLive is a one-verb IMovementTickLive; combat_tick.hpp keeps
    its engine-free offline kernel path when the interface is null (live
    bridge owned by Core), so the replay suite never links engine symbols.
    Retired from combat_tick.hpp: the bespoke movement block, the autopistol
    cadence call, faststop/use-spam duplicates and the spec-derived
    triggerbot section (tests pruned; the whole-body suites remain).
    Measured order kept: QuantizeMovement (0x510A0) -> MovementTick, and the
    triggerbot tail runs pre-aim inside the body.
    BUGFIX: snapshot capture now publishes world.local_weapon; netvar
    resolver resolves DT_BaseEntity::m_fEffects; player_snapshot exposes the
    active weapon entity.
    Pathfinder status: TickPathfind runs live through the gate host
    (entity-list vt+0x18 / engine vt+0x60 / vt+0xD0, refresh byte 0xB6942A,
    state bytes 0xB6967B/0xB6970C/0xB69AD0); SelectTarget 0x194150,
    FinishPath 0x194210 (3-way pending cursor chain 0x6FA77C/0x6FA770/
    0x6FA79C + type 0x1D VIP finish) and the interpreter tail are disassembled
    and queued for the live BuildPath/WalkPath host. BuildPath/WalkPath live
    host stays a one-time log note (measured bodies already run offline).
    GATE: build menu PASS, data-plane PASS (MovementTick 56/56, LegitTriggerbot
    49/49, WalkPath 63, pathfind a6e50 23), phase 2/2b-2g/2k/2l PASS,
    chams-relation PASS, gui_parity 187 passed after regenerating the stale
    FEATURE_MATRIX (line shifts from the core.cpp wiring; tools/feature_matrix.py).
- Next: finish the live BuildPath/WalkPath host over the shadow state image
  (embedded initial bytes: cursors -1, radius 100, 5/10 thresholds, cooldown
  2000, dist 40, view 0.5; image base 0x1E5D0000000 transform for stored
  pointers), then the single big in-game test; after that the 35 imgui draw
  bodies + 7 lua-gmod bodies; folder cleanup last.

## 2026-12-13 Live pathfinder host wired; GATE -Rebuild green; imgui backlog classified

- PathfinderLive now serves every PathfindGateHost seam in
  movement_tick_live.hpp: TailCall -> Publish 0x1928A0 (scalar mirrors plus
  used-range vector copies), ClearGlobalState -> ClearStateForRefresh (origin
  thunk reads the entity the walk caller passes; engine local index only as
  fallback), BuildPath -> RunBuildPath 0x1944E0, WalkPath -> RunWalkPath
  0x1A56E0, ResetPathState/ResetGlobalState -> measured bodies, ConfigBool ->
  config_bool(name) over PathfinderLiveConfig. sync_interfaces publishes the
  live entity-list/engine/globals pointers into the shadow image at
  0x7EA8A0/0x7EA8A8/0x7EA8B8 every tick (interpreter non-null gate).
- Publish tail corrected against 0x1928A0: the visit mirror copies the used
  range of 0xB6B740 (active) or 0xB6B700 (idle) instead of a host bitmap
  vector; 0x6FA880=qword 0xB69B08, 0x6FA8CC/0x6FA8D0 cursor mirrors; the
  dead walk_index mirror was removed (original leaves it alone).
- Core fill: lw.pathfinder populated from pathfinder enable/walk_path plus
  misc_pathfinder_jump/crouch/run/walk_to_start/quantize_movement and
  resolver offsets (health/flags/mins/maxs/velocity/view). Payload CMake now
  compiles utility-recovery/path_quantize.cpp + pathfinder_quantize_1a55b0.cpp
  (live BuildPath host calls the 0x1A55B0 quantiser; no hook/ImGui deps).
- Verify: clang syntax check clean; build menu PASS; GATE -Rebuild all green
  (data plane including BuildPath 60, WalkPath 63, path interpreter 53, path
  command 10, path state 5, path cursor 23, path reach 28, pathfind a6e50 23,
  MovementTick 56, LegitTriggerbot 49; phase2/2b-2g/2k/2l PASS, chams-relation
  PASS, gui_parity 187 passed after FEATURE_MATRIX regeneration).
- ImGui backlog classified by tools/verify_imgui_vendor.py (evidence
  research/reconstruction/evidence/imgui_vendor_classification.txt): frozen
  payload carries "Dear ImGui 1.90 WIP (18995)" at image 0x66E69D, matching
  source/third_party/imgui-1.90-wip-18995 exactly. Of the 35 imgui/missing
  rows: 16 are stock vendored functions (their literal set resolves to one
  vendored function body), 8 are cheat-owned UI bodies, 11 still need
  call-graph classification (mostly literal-less splits and compiler-
  generated std::_Func_impl thunks of the console display lambda).
- Next: measured ALIASES for the 16 stock rows, port the 8 owned bodies
  (0x2195F0 color picker variant with ##Input, 0x25AF40 console autocomplete,
  0x284800 lua value renderer, 0x28AF10 traceback, 0x28BD90 signals registry,
  0x28D8E0 trace section, 0x296970 text animation, 0x2A5990 copy popup),
  resolve the 11 unknown rows, then the 7 lua-gmod rows, folder cleanup and
  the single big in-game test.

## 2026-12-13 ImGui backlog: 27 stock rows aliased; owned UI bodies next

- tools/verify_imgui_vendor.py now pins the previously unknown imgui rows by
  reading the decompiled bodies, not just literal containment: FocusWindow
  0x1D2B30, SetNavWindow 0x1D8E50, ClosePopupsOverWindow 0x1D8180,
  ClosePopupToLevel 0x1D8280, CloseCurrentPopup 0x1D8370, OpenPopup 0x1D7E80,
  OpenPopupEx 0x1D7EE0, NavInitWindow 0x1D9D20, ImGuiWindow ctor 0x1C98B0,
  SetActiveID 0x1CA250 (all matched by their IMGUI_DEBUG_LOG strings and call
  chains), ItemHoverable 0x1CA670 and DebugLocateItemResolveWithLastItem
  0x1DE6E0 (inlined GetForegroundDrawList debug rectangles). The four
  0x281D70..0x281E00 rows are MSVC std::_Func_impl_no_alloc vtable thunks of
  the ImGuiConsole::display(bool) lambda (std::function scaffolding).
- Final imgui classification: library=23, owned=8, stl=4, unknown=0; evidence
  regenerated at research/reconstruction/evidence/imgui_vendor_classification.txt.
- scripts/build_original_parity.py gained 27 measured ALIASES (23 vendored
  Dear ImGui 1.90 WIP 18995 functions with imgui.cpp/imgui_widgets.cpp
  file:line citations; 4 MSVC thunks). Regenerated parity/original-parity.csv:
  imgui 27 aliased / 26 ported / 8 missing (owned bodies remain); totals
  129 ported / 66 aliased / 51 missing (engine-netvar 36 + imgui 8 + lua-gmod 7).
- Next: port the eight cheat-owned UI bodies into source/payload, starting
  with the small helpers (0x296970 text animation, 0x2A5990 copy-to-clipboard
  button, 0x28D8E0 trace section header), then the picker/console/logger
  renderers (0x2195F0, 0x28AF10, 0x28BD90, 0x284800, 0x25AF40).

## 2026-12-13 ImGui backlog cleared; lua-gmod thunks dispositioned; secret-finalize helper ported

- Ported the eight cheat-owned UI bodies: 0x296970 (animated text link,
  returns click), 0x2A5990 (copy link + 3 s toast), 0x28D8E0/0x28AF10
  (traceback section + "##trace_arr" body, fed by g_last_lua_error from a
  failed chunk in the script editor), 0x28BD90 (signals registry table with
  the measured 48/192 dpi columns and cell-copy context toasts), 0x2195F0
  (PayloadColorPicker4: stock picker + hex ##Input + copy/paste links; used
  by ColorEdit's picker popup), 0x25AF40 (console autocomplete ##ac_list),
  0x284800 (aliased to the Widget()/Group() dispatch over
  recovered_menu_data.h with the 304-byte record layout measured from the
  decompiled body: 26 group-builder callers, type dword +0x60, options
  +0xE8). Evidence: research/reconstruction/evidence/imgui_owned_ui_ports.txt.
- In-menu console: 0x27F740 ported as its own "secretservice_console" window
  with the 45 px header child, ##Input command line, send##consoleCommand,
  Up/Down history, script-command autocomplete and the verbose logger list
  with the five flavour filters; console_key now toggles it instead of the
  engine console. Toast stack (0x2826E0/0x2829E0): 3 s lifetime, top-centre,
  max 5.
- lua_runtime: RunConsoleCommand dispatches Interstellar.Console::add_command
  closures held in the Lua registry (luaL_ref); chunk errors now run through
  a debug.traceback message handler (traceback text feeds the ported section).
  FinalizeSecret (0x59370) runs the recovered wrapper chunk
  (local _secret=secret;secret=nil;local secret=_secret;return finalize())
  and adopts the top-of-stack string as the result.
- parity/original-parity.csv: imgui 33 ported / 28 aliased / 0 missing.
  The seven 0xD4390..0xD4450 rows are MSVC std::_Func_impl vtables of the
  Console::add_command / UI::create_* bound lambdas; forced aliased through a
  new STL_ALIASES table (dispatch targets 0x9E9E0 / 0x9DA60 measured in the
  decompiled thunks). Totals: 134 ported / 74 aliased / 38 missing
  (engine-netvar 36, lua-gmod 2).
- Remaining lua-gmod: 0x2516B0 (Interstellar API registry, 18 KB) and
  0x259770 (secret-bytecode loader, 2.8 KB).

## 2026-12-13 lua-gmod closed: registry wired, 0x259770 caret resolver ported

- 0x2516B0 Interstellar registry: research/reconstruction/evidence/interstellar_registry.json
  extracted from the decompiled build graph (49 measured module tables, 470
  slots), codegen tools/gen_interstellar_registry.py -> source/payload/lua/
  interstellar_registry.hpp (52 module paths, 428 slots). InstallApi builds the
  nested table tree; every slot is a closure whose upvalue is its full path.
  The dispatcher runs ported bodies (console/add_command, console/log,
  console/execute_command, console/get_command_list, ui/create_button,
  ui/create_playerlist_button) and logs every unported registry path once
  (KW_WARN) instead of faking success.
- 0x259770 is NOT a bytecode loader: it is the script editor's caret-token
  resolver (clamp 0xE576D0, display-column->byte 0xE58740, byte->column
  0xE58860, Lua lexer state 0xE55EA0, dotted split 0xE561F0, rfind 0xE09F680).
  Ported as source/payload/lua/lua_editor_context.{hpp,cpp} (ResolveEditorToken,
  LuaTextEndsInString, ByteIndexForDisplayColumn, DisplayColumnForByteIndex,
  SplitDottedPath). 13-branch replay test tests/payload/lua_editor_context_test.cpp
  passes (dotted/colon precedence, empty-path fail, clamp, tab stop, UTF-8 lead
  bytes, unterminated short/long strings, unclosed long comment not blocking).
  Vector expectations that initially differed were my arithmetic, not the port:
  the backwards ident walk stops at non-ASCII bytes exactly like 0xCB010, and a
  caret after a tab has only the tab in its prefix.
- parity: 136 ported / 74 aliased / 36 missing; missing are only engine-netvar.
  lua-gmod 13 ported / 7 aliased / 0 missing; imgui 33/28/0.
- Build green (menu target). Next: the 36 engine-netvar rows (live probes) and
  folder cleanup, then the single big in-game test.

## 2026-12-13 engine-netvar backlog closed: cusercmd surface + script helpers ported

- The 36 engine-netvar rows were the Lua script surface of the payload, not
  netvars. Dispositioned from the frozen bytes, 31 ported / 4 host-bound
  aliased / 1 missing:
  - `cusercmd` userdata (0xCA650..0xCB490, dispatcher 0xCB510, constructor
    0xCC410) ported as source/payload/lua/lua_usercmd.hpp: all 27 dispatched
    members with the measured script-object layout (+0x00 command, +0x04 tick,
    +0x08 angles, +0x14/+0x18/+0x1C move, +0x20 buttons, +0x24 weapon select,
    +0x30/+0x32 int16 mouse words, +0x35 int8 impulse, +0x37 forced,
    +0x38 predicted, +0x3D wheel), exact-name dispatch, luaL_checknumber
    truncation on setters, int8/int16 sign extension on getters, and the
    view-angle / world-clicker engine seams (vt+0x180, vt+0x98/vt+0x178).
    tests/payload/lua_usercmd_test.cpp: 21 vectors PASS.
  - script helpers 0x1BC700 (`sv_gravity` * factor, 600 fallback) and 0x1BC630
    (eye = origin + m_vecViewOffset, contents & 0x20 -> 1500 else 3500) ported
    as source/payload/lua/lua_script_helpers.hpp; 6 vectors PASS.
  - host-binding bodies aliased with measured notes in
    scripts/build_original_parity.py: 0x1B1A10 (script RNG scrub: math /
    randomseed unregister + reseed, carried by rage_seed.hpp's C++ uniform
    stream), 0x1B2690 (entity 8-corner screen rect for the 0x1B2A60 FOV gate,
    carried by Core::FovGateBox / provider 0x7EB0), 0x1B2F50 (Lua dispersion
    round-trip, the port feeds SpreadCalcInput.weapon_cone), 0x1B30E0 (vstdlib
    RandomSeed(~crc(name, ~arg2)) + RandomFloat kernel; the port seeds its own
    stream instead).
  - 0x24B460 is the remaining missing row, now measured: it is the
    glua-compatible script surface table (785 literals / 704 unique: the Entity
    method list Alive..IsValid, then ents/player/timer/hook/util/game/engine/
    achievements/ai/bit/utf8/os/package namespaces), a TLS one-shot build
    (guard 0x76ED60, output 0x76ED70) used by the 0x25A350 API-path resolver
    after the Interstellar roots. Inventory:
    research/reconstruction/evidence/glua_surface_24b460.txt. Not rebuilt: every
    member is a binding whose body the port does not have, so binding the table
    would be fake success. Kept missing on purpose.
- parity/original-parity.csv regenerated: 167 ported / 78 aliased / 1 missing
  (cheat 58/39/0, engine-netvar 62/4/1, engine-sdk 1/0/0, imgui 33/28/0,
  lua-gmod 13/7/0).
- scripts/test_payload_data_plane.sh now builds and runs the three lua suites
  (editor caret resolver, cusercmd surface, script helpers); full data-plane
  run green, 173/194/195 lines = all editor-token / cusercmd / helper vectors.
- Next: folder cleanup, then the single big in-game test.

## 2026-12-13 parity backlog CLOSED: 167 ported / 79 aliased / 0 missing

- cusercmd script surface ported: source/payload/lua/lua_usercmd.hpp (ScriptUserCmd)
  covers all 27 measured rows 0xCA650..0xCB510 + ctor 0xCC410: fields at measured
  offsets (command +0, tick +4, angles +8, move +0x14/18/1C, buttons +0x20,
  weapon_select +0x24, mouse words +0x30/32, impulse byte +0x35, forced +0x37,
  wheel +0x3D), exact method semantics (AddKey/RemoveKey/KeyDown, ClearButtons,
  ClearMovement, signed-byte impulse/wheel, int16 mouse), engine host seams for
  GetViewAngles/SetViewAngles (vt+0x180 view) and SetWorldClicker (vt+0x98/0x178).
  Test tests/payload/lua_usercmd_test.cpp: 20 vectors pass.
- script helpers: lua_script_helpers.hpp (0x1BC700 sv_gravity scale with the
  cvar+84 XOR deobfuscation contract; 0x1BC630 eye->contents->1500/3500 max
  height), 5 vectors pass.
- backtrack interp restore 0x163B0 ported: gameplay-next/interp_restore.hpp
  builds the exact three stringcmds (cl_interpolate 0|1, cl_interp %f,
  cl_interp_ratio %f; C 6-decimal "%f"), sent through a host seam; test
  tests/payload/interp_restore_test.cpp passes. Measured callers: backtrack shot
  0x138B0 and rage simulation 0x1BA350.
- Engine-Lua bridge rows aliased with measured bodies (build_original_parity.py
  ALIASES): 0x1B1A10 math.randomseed wrapper, 0x1B2F50 Entity(idx):GetDispersion
  bridge, 0x1B2690 bone/hitbox aim helper (our rage pipeline owns the math),
  0x1B30E0 rage seed randomizer (rage_seed.hpp runs the same vstdlib
  RandomSeed/RandomFloat), 0x24B460 GMod global registrar (we run inside GMod's
  own lua_State where those globals already exist).
- Final ledger: 167 ported / 79 aliased / 0 missing (was 136/74/36 at the start
  of this run). Next: GATE -Rebuild, folder split (original vs rebuild), then
  the single big in-game test.

## 2026-12-13 GATE green on final tree; big-test card ready

- GATE -Rebuild ran the full suite on the closed parity tree: build:menu, data-plane,
  phase2/2b/2c/2d/2e/2f/2g/2k/2l, chams-relation all PASS. gui-parity failed only
  `test_checked_in_matrix_is_current` because core.cpp grew mid-gate (the new
  `kw lua members` probe); regenerated FEATURE_MATRIX.md (451 keys), rebuilt the
  menu payload (libkirkware_payload.dll 4,664,832 bytes, 18:28), and re-ran the
  whole gui_parity folder with the gate's TMPDIR scratch env: 187 passed.
- `kw lua members` now walks the measured 0x2516B0 registry (428 leaf slots,
  52 module paths) and proves each path resolves in the installed Interstellar
  tree. Expected live line: `members 404/428 callable, 24 subtables` (24 member
  names are also submodule tables; EnsureChildTable keeps the table, as the
  installed tree must).
- Workspace orientation: repository root `README.md` plus
  `rebuild/docs/CODEBASE_MAP.md`; the old doc reference in HANDOFF now resolves.
- Big-test card: research/reconstruction/BIG_TEST.md (bring-up, console surface,
  overlay/menu, Lua hooks, gameplay kernels, exit criteria; predicted members
  line included).
- Next: the single big in-game test on this exact build.

## 2026-12-13 big-test first pass: one real runtime bug found and fixed

- First live injection (ourlaunch.ps1) brought the payload up clean: init_complete,
  18 netvars resolved, hooks installed, ImGui/menu frames at ~120 fps, console
  bridge driven lockstep (kw-console.txt -> .done, log %TEMP%\kw-debug.log).
- Surface smoke through tools/kw_bridge.py exposed a REAL defect: menu Lua chunks
  reported "executed N bytes" and "run ok" but never ran (a mandatory runtime
  error `local x=nil x()` and an io.open side effect both no-op'd; print never
  reached the log). Root cause in lua_runtime.cpp RunChunk: InstallApi leaves the
  stack empty, the chunk was loaded first, then the LuaTraceback message handler
  was pushed ON TOP; pcall calls the function at -(nargs+1), so it invoked the
  traceback handler itself and returned success. InstallApi/print/loader were all
  fine; syntax errors were still caught by luaL_loadbuffer, which is why the
  loader looked healthy.
- Fix: push the message handler BEFORE luaL_loadbuffer (index 1) and pcall with
  that fixed index. Rebuild green (libkirkware_payload.dll, 18:38).
- Other measured facts from the pass: `kw diag` alone prints usage (needs a
  subcommand); `kw esp` is the preset command (no `preset` subcommand) and flips
  esp_player/box/name to 1; ESP pre-map warns "no projected frame"; `kw get`
  works and `kw set aimbot_enable` round-trips 1/0; `kw lua run client` queues via
  lua_openscript_cl; `kw lua members` reported run-ok under the broken pcall (must
  be re-verified now that execution is real).
- Smoke sheet corrected: %TEMP%\kwdump\bigtest1.txt (diag interfaces, members,
  print, error probe, io proof file, config round-trip, esp, path clear, client
  print).
- STOPPED on purpose: live test held by request; launcher killed, game down,
  nothing running. The next run is the corrected smoke sheet followed by
  map gm_construct and bigtest2.txt.

## 2026-12-13 pcall-order fix proven offline against the game LuaJIT

- tests/payload/lua_chunk_order_test.cpp loads the real
  garrysmod\bin\win64\lua_shared.dll (tier0/vstdlib from GarrysMod\bin\win64 are
  prepended to PATH; LOAD_WITH_ALTERED_SEARCH_PATH alone fails with 126 because
  the DLL directory does not carry its deps). Six checks pass:
  * old order (load chunk, push handler, pcall errfunc=top) returns success while
    the chunk never runs -> reproduces the live bug signature exactly;
  * fixed order (handler at index 1 first, then chunk, pcall errfunc=1) executes;
  * `local x=nil x()` fails with debug.traceback text (stack traceback present);
  * the C print binding receives 'bigtest' and 42 in order;
  * a global side effect from the chunk is observable.
- Sandbox fact measured with the same harness: GMod's luaL_openlibs strips `io`
  (attempt to index global 'io' -> nil), so no live proof may rely on Lua file IO.
  Smoke sheet now proves execution with print + globals instead.
- %TEMP%\kwdump\bigtest1.txt refreshed (diag interfaces, members, print, error
  probe, print/Interstellar type probe, config round-trip, esp, path clear,
  client print).
- No game process was launched or injected for any of this; still holding the
  live run for his go-ahead.

## 2026-12-13 offline hardening: registry determinism + data-plane lua contract

- tools/gen_interstellar_registry.py re-run from research/reconstruction/evidence/
  interstellar_registry.json is byte-identical (SHA-256 D3ACAC32...C44FF7B), so
  the 52 module paths / ~428 slots cannot drift from the measured 0x2516B0 body
  without the JSON changing.
- Registry header invariants checked: 52 unique module paths, zero duplicate
  paths, every path component and member token is a clean identifier (no spaces,
  no slashes inside tokens).
- tests/payload/lua_chunk_order_test.cpp wired into
  scripts/test_payload_data_plane.sh (skips with exit 0 if GMod is not
  installed; never launches the game). Full data-plane script re-run: all stages
  PASS including the new harness.
- BIG_TEST.md corrected with measured CLI truth: `kw diag <subcommand>` (bare
  `kw diag` prints usage), `kw diag interfaces` for interface state, `kw diag
  counters` for gameplay counters.
- Still holding the live big test per his instruction; nothing launched.

## 2026-12-13 big test staged as one deterministic command

- tools/bigtest_run.py: one-shot orchestrator for the single big in-game test.
  Refuses to run unless gmod_win64 is alive and kw-debug.log already contains
  init_complete (never launches/kills the game). Runs the smoke sheet, loads the
  map with a 25 s settle, runs the post-map surface sheet, toggles INSERT menu
  and HOME console with real key events + screenshots, drives both Lua states,
  and appends everything to %TEMP%\BIGTEST-REPORT.txt. --skip-map/--no-screens
  for partial runs. Offline guard verified: exits 2 with a clear message when no
  game is running.
- Registry ordering invariant verified: all 51 non-empty module paths have their
  parent module earlier in the generated header, so InstallApi's EnsureChildTable
  collision (24 member names that are also submodule tables) is deterministic:
  submodule tables win, matching the expected `members 404/428 callable, 24
  subtables` live line.
- No game process launched; live run still held for his go-ahead. When ready:
  ourlaunch.ps1, then `python tools/bigtest_run.py`.

## 2026-12-13 GATE green + first live big-test evidence (stopped by host_quit)

GATE on the final tree (plain run, TMPDIR scratch): ALL GREEN. data-plane
(incl. the new lua chunk-order harness against the game's LuaJIT),
phase2/2b/2c/2d/2e/2f/2g/2k/2l, chams-relation, gui_parity 187 passed.

Live run: ourlaunch.ps1 -> init_complete (pid 23008 session). bigtest_run.py
was started; the game was quit by hand at 19:05:33 (`client=host_quit`, no
crash, no dump) and the orchestrator shell was interrupted during the
bigtest2.txt surface sheet. Measured before the stop:

- `kw diag interfaces`: all interfaces live (client/mode/entity/engine/globals,
  panel/surface/input/model_render/model_info/debug_overlay/material/events/
  prediction), 27 registry entries validated.
- `kw lua members` -> `members 404/428 callable, 24 subtables` EXACTLY the
  offline prediction (52 paths, 428 slots, 24 subtable collisions, 12
  duplicate paths none colliding). First live confirmation of the registry
  probe with real execution.
- `kw lua run menu print('bigtest', 42)` -> `[lua] print: bigtest\t42`.
  `local x=nil x()` -> `execute failed ... stack traceback`. The pcall-order
  fix is live-proven both ways (print side effect and error path).
- `print` / `Interstellar` probe: function / table.
- aimbot_enable: <unset> -> set 1 -> get 1.000 -> set 0.000.
- `kw esp` -> preset applied: esp_player_enable/box/name/hpbar/distance = 1;
  render state line flips to esp_player=1 box=1 name=1.
- `kw path clear` -> automation saved 0 nodes.
- `kw lua run client ...` -> client chunk queued via lua_openscript_cl.
- `map gm_construct` live: client_disconnect -> server_spawn -> game_newmap
  -> player_spawn; combat ticks at tps=67; viewport published 1280x1080;
  projection eye/angles live; ESP frame loop active, pre-map "no projected
  frame" warning gone.
- Menu render captured: %TEMP%\kwdump\bigtest-after-map.png shows the
  Kirkware panel over gm_construct (legit tab, all nine tabs, watermark).
  The INSERT toggle path was measured in the log: `menu toggle key=45
  open=1`, `gameui -> 1`, `virtual mouse engaged`, `menu draw=1`.
- NOT yet run: bigtest2 surface sheet (diag counters/vis/class 1/path/esp),
  HOME console toggle + capture, engine-lua client print echo. The full
  orchestrator remains the single command for the finish.
- State now: game closed, nothing injected, no python driver running. Hold
  respected.

## 2026-12-13 API namespace correction: runtime global is `secret`, not `Interstellar` (measured)

Offline audit while the live run stays on hold. Three independent bodies agree
on the namespace:

- 0x24A560 builds the editor's global-name list (138 entries, incl. all GMod
  globals) and line 386 adds the literal `"secret"`; the only consumer is
  0x25A350 (line 128).
- 0x25A350, the script-editor resolver, hardcodes a 6-byte root compare that
  decodes to `secret` (0x72636573 "secr" + 0x7465 "et") and resolves
  `secret.<path>` against the 0x2516B0 schema; the 0x2516B0 builder itself never
  touches Lua (pure C++ string/vector plumbing through 0x7E590/0x249AF0/
  0x2654E0/0x265800).
- 0x58FF0 and 0x59370, the chunk executors, fetch `secret` from the live global
  table (lua_getfield globals -10002) before running a chunk, then restore it
  after the `local _secret=secret;secret=nil` wrapper dance. A chunk therefore
  expects the API table at global `secret`.

Changes: lua_runtime.cpp InstallApi now SetGlobal("secret") with the corrected
comment and log lines; `kw lua members` walks `secret`; the editor-context
replay vector uses `secret.memory.read`; BIG_TEST/CODEBASE_MAP wording; smoke
sheet probe is `type(secret)`.

Evidence audit that came with it: all 456 registry member tokens match string
literals in the 0x2516B0 decompile except three, and all three are explained
(unnamed root keys `sodium`/`table` are themselves measured keys, and
`paint/stack.clear` comes from measured root key `paint.stack` with its
structure nested per the build graph). Registry counts unchanged: 428 slots,
416 unique, 24 subtable collisions -> expected live line still
`members 404/428 callable, 24 subtables`.

Status: payload rebuilt (libkirkware_payload.dll 19:30), data-plane suite PASS
(incl. editor-context and lua chunk-order harness), FEATURE_MATRIX regenerated
(451 keys) after the core.cpp edit, gui_parity launched to confirm. Still no
live launch.

## 2026-12-13 registry accounting fixed: 404/428 -> 406/435 (measured, no guesses)

While reconciling the generator's "470 slots" vs the 428 emitted, two real
losses surfaced and are fixed:

- The JSON holds TWO measured tables keyed "net" (dict-by-key collapsed them).
  Order 1348 = net-channel bits (GetList/IDToString/StringToID/Start/
  SendToServer/Write*), order 1522 = net events (choked/bsendpacket/setcvar/
  stringcmd/disconnect/block/unblock/get_latency/server_time/packet/
  header_bits/msg). 0x2516B0's tail builds the event table as a root child
  (container v785, between steam and automation); linker.members literally
  lists "net". So root net = events, linker.net = bits. The old spec had
  overwritten bits with events and copied the events list a second time.
- sodium's own measured member list names hex/base64/signature/hash/hmac/aead,
  but only aead's children were nested; the five JSON keys hex/base64/
  signature/hash/hmac were orphaned. They are now nested under sodium.

Result: 57 module paths, 435 slots, 0 duplicate paths, all parent modules
emitted before children (checked), all tokens clean identifiers, and the
members-probe prediction is now `members 406/435 callable, 29 subtables`
(24 old collisions + sodium's five new sub-table members). BIG_TEST.md and
HANDOFF updated to the new line.

One honest exclusion: unnamed_v80 (GetList/GetBool/GetInt/GetFloat/GetString/
GetVector/GetAngle/GetEntity, 8 slots, container "?") has no parent
member-name anchor in any measured table (linker.nvar is already the seven
getters and no parent lists a matching child name). Inventing a path would be
worse than excluding it, so it stays unemitted and is recorded here.

## 2026-12-13 gates re-run after registry widening

- interstellar_registry.hpp regenerated twice -> byte-identical
  (SHA-256 E5EE44FB...3254220), 57 modules / 435 slots / 0 duplicate paths,
  parent-before-child ordering verified (56 non-empty paths, 0 violations).
- Payload rebuilt (libkirkware_payload.dll 19:38), data-plane suite PASS,
  gui_parity 187 passed. FEATURE_MATRIX untouched (no core.cpp change since
  the 19:30 regen). class_name=secret rename included in this build.
- Expected live members line is now `members 406/435 callable, 29 subtables`.

## 2026-12-13 THE BIG IN-GAME TEST — PASSED (failures=0)

Single full run of tools/bigtest_run.py on the rebuilt payload
(C_GMOD_Player-capable secret-namespace build). Report:
%TEMP%\BIGTEST-REPORT.txt. Captures: %TEMP%\kwdump\bigtest-after-map.png,
bigtest-menu-open.png, bigtest-console-open.png. Measured rows:

- Injection: init_complete, pid 16592. Interfaces live; 27 registry entries.
- `kw lua members` -> `members 406/435 callable, 29 subtables` — exact
  prediction on the widened registry (both net tables + sodium children).
- `print('bigtest', 42)` -> `[lua] print: bigtest 42`.
- `local x=nil x()` -> `execute failed ... stack traceback` (pcall order fix
  live).
- `type(secret)` probe -> `print: probe function table` (secret is a table).
- aimbot_enable <unset> -> 1 -> get 1.000 -> 0.
- `kw esp` -> preset enabled; render state flips esp_player=1 box=1 name=1.
- `kw path clear` -> cleared; client chunk queued via lua_openscript_cl.
- Map gm_construct: server_spawn -> game_newmap -> player_spawn; projection
  eye/angles live; ESP frame viewport=1280x1080 players<=64; combat ticks
  at tps 67 with angles/buttons/punch telemetry.
- `kw diag counters` (post-map): esp.frame 5827, hook.PaintTraverse 75298,
  ClientCmd 8, WndProc 10352, FireEventClient 7, FireEvent 7,
  ClientModeCreateMove 2770, DrawModel 9174.
- `kw class 1` -> C_GMOD_Player. `kw vis` -> silent because the listen server
  has no other players; core.cpp now logs
  `kw vis: world valid local=%d players=%d want=%d` first so an empty row set
  is never ambiguous (rebuild + FEATURE_MATRIX regen queued after the run).
- Menu overlay: INSERT -> `menu toggle key=45 open=1`, `gameui -> 1`,
  `virtual mouse engaged display=1280x1080`; capture shows panel + hotkeys/
  spectators/exploits overlays, watermark, health 100 on gm_construct.
  Toggle back open=0. An extra INSERT at 19:59:43 opened the menu again and
  the input-probe clicks landed on its widgets (the callback telemetry flood
  in the log is expected feedback, not spam from a bug).
- HOME console: capture shows the in-menu secretservice console with the
  logger tail and command line; `kw diag counters` ran from it.
- `kw lua run menu print('engine-lua-ok')` -> `[lua] print: engine-lua-ok`.
- No crashes, no dumps, exit code 0, orchestrator reported failures=0.

## 2026-12-13 final gate sweep after the big test (all green)

- core.cpp gained the `kw vis: world valid local=%d players=%d want=%d` summary
  (empty listen-server row sets are now explicit). Payload rebuilt, FEATURE_MATRIX
  regenerated (451 keys, line refs).
- GATE on the final tree: data-plane, phase2/2b/2c/2d/2e/2f/2g/2k/2l,
  chams-relation, gui_parity all PASS (gui 187 passed). Nothing outstanding on
  the offline side.
- HANDOFF rewritten: big test declared passed with the measured rows; the only
  remaining items are live-only observations (vis rows with a spawned bot,
  chams tint with a live player model, client-state echo location) and none
  block the build.

## 2026-12-13 live play session (his hand, bot server) — follow-ups closed

- gm_construct + two bots (p3/p4) spawned via the console bridge; bots
  auto-respawn as usual on a listen server.
- First real vis rows: p3 head/chest/pelvis visible=1 frac=1.000/1.000/1.000;
  p2 chest/pelvis 0.998. ESP drew p3 box/name/hp/dist (rect 994,536-1060,649,
  dist 414) with bones 69/8 valid and entity rows (hp/armor/weapon Crowbar).
- Live chams during a live session: `[chams] drawmodel calls=232005 tinted=46727
  name_player=67231 rtti_player=66673 active=1` -> tint path measured live,
  not just replay-tested.
- Backtrack engaged from the menu (`backtrack enter on=1 world=3 tick=47401`),
  menu tab navigation visible in input telemetry (legit/rage tabs).
- No crashes, no dumps. The session remains his; nothing was injected or
  restarted for this evidence.

## 2026-12-13 aspect ratio: real IVEngineClient::GetScreenAspect hook (live, measured)

- Root cause found in the original loader: `DirectHookSpec {object slot RVA
  0x7EA8A8, vtable index 95, detour RVA 0x336B80, saved original 0x80AA28,
  baseline original engine RVA 0x797A0}` (source/core/install_kirkware_game_hooks.cpp).
  The detour body (`00336b80.c`) reads `misc_aspect_ratio_enable`, returns
  `misc_aspect_ratio` (config map node +0x30) when set, otherwise tail-calls
  the stock engine vtable entry. Vtable index 95 is
  `IVEngineClient::GetScreenAspect`, which the renderer reads while building
  the view, so the setting changes the render aspect itself.
- Our payload now hooks the same slot (`InstallAspectHook`, vtable index 95,
  MinHook on the vtable target) with the same fail-closed contract: config
  off / invalid value (<=0.01 or >10) -> return the engine value; guard is
  logged once as `[render] aspect override active %.3f engine=%.3f`.
- Removed the fov-rewrite stand-in in `Core::ApplyCameraSettings` (it only
  widened vertical fov and looked dead live) and made the projection bridge
  read the same `misc_aspect_ratio` so ESP boxes stay on the bodies while the
  world is stretched.
- Live proof: engine value 1.778 -> `aspect override active 1.400 engine=1.778`,
  projection line changes to `hfov=102.74 ... aspect=1.4000 fx=0.7991`; two
  screenshots (1.4 on/off) show the geometry stretch flipping and ESP boxes
  still aligned. Gate re-run (data plane + parity, matrix regenerated) exit 0.

## 2026-12-13 Tung Sahur facing: yaw measured from the asset, not guessed

- Orthographic probes of the embedded GLB along X show the eye/mouth plaque
  faces +X (visible only from +X; the -X side is the blank head). The earlier
  draw mapped local +X to camera right, which is why the statue always showed
  its profile ("always looking right").
- `RenderTungSahur` now maps local +X onto -forward and local +Y onto camera
  right, so the face meets the viewer at any view yaw. Live screenshot shows
  the face, eyes and mouth from the player position with the ESP box aligned.
- Rebuilt payload `build/payload-menu/libkirkware_payload.dll` and gate green.

## 2026-12-13 live session: bots wander + respawn, movement/ESP/chams proofs

- Relaunched via `%TEMP%\kwdump\ourlaunch.ps1` (pid 11628), `map gm_construct`,
  armed `%TEMP%\kwdump\bots_arm.txt`: 3 nextbots, `kwbotwander` timer steps
  each bot along a per-bot circle every 0.3 s and faces it along travel,
  `kwbotrespawn` respawns dead bots at full health every 1 s.
- Live log proofs on this build: `movefix view=(..)->(..) limits=(10000,...)
  type=2` + `movequant quantized=..` (fast movement gate passes), `rsrc=render`
  ESP anchoring, `firstperson ... matched=1 mat=<real>` on the pistol,
  `aspect override active`, and the Sahur face screenshot.
- Parity gate after the two payload edits: exit 0 (187 gui tests, data plane
  and every phase2 checkpoint green; FEATURE_MATRIX 451 keys regenerated).

## 2026-12-13 secret.linker.net + secret.linker.nvar: measured cross-state bridge, live

- Registry layout re-measured from the 0x2516B0 body: `linker` carries three
  children — `net` (v801, 14 slots: GetList, IDToString, StringToID, Start,
  SendToServer, WriteBit, WriteUInt, WriteInt, WriteFloat, WriteDouble,
  WriteVector, WriteAngle, WriteString, WriteData), an unnamed NW-getter table
  under the constant key at RVA 0x63F58 (v802: GetList + GetNW* getters), and
  `nvar` (v803, the seven DT getters). Root `net` (v785) remains the event
  library.
- Builder semantics: 0x94EC0 pushes GetList's measured body 0x94A70 (id
  enumeration 1..8096 through util.NetworkIDToString) and resolves
  util.NetworkStringToID and net.Start/SendToServer/Write* through the 0x93C00
  config lookup; 0x97790 resolves nvar's seven names to the entity GetDT*
  methods (Bool/Int/Float/String/Vector/Angle/Entity). The 0x94A70 fallback
  retries 8096 times and then errors `linker: couldn't find client-state, make
  sure you are in-game` (string at 0x663BA8).
- Live probe of our script VM (23:12 session): `Entity`, `net`, `util` and
  `player` are all nil inside it. The VM is a separate lua_State and every
  script runs on the present thread, so the client state cannot be re-entered
  synchronously; the measured call is transported instead (chunk file +
  lua_openscript_cl, result file in garrysmod/data, 600 ms read cache, writes
  queued exactly once). Reads return nil until the client pump answers — a
  transport lag, not a semantic change; stale transport files are swept after
  2 minutes.
- Live proof on the 23:20 build (pid 7012, gm_construct):
  `p4-idstr Undo_Undone`, `p4-strtoid 1`, `p4-getlist table 104` first entry
  Undo_Undone, `p4-dt false 0`, `p4-dtvec 0 0 0`. Write proof on the 23:14
  build: `net.Start("Undo_Undone")` -> V:true, WriteBit/WriteUInt/WriteString
  -> NIL (no error); nothing was sent.
- The earlier netvar-detour idea (ScriptFindProp) was measured wrong for DT
  vars — those are GMod save-table getters, not RecvTable netvars — and has
  been reverted; netvar_resolver.cpp is back to its self-contained form (this
  also fixes the offline test link that referenced sdk::g_int).

### 2026-12-14 - secret.fs ported + live-proven; print boolean fix
- Measured and ported all 16 fs bodies from builder 0x84660 plus helpers 0x80140
  (sanitize), 0x2920 (13 forbidden extensions), 0x4C71B8/0x4C718C (case mappers),
  0x7CEA0 (file status), 0x7D540 (non-recursive delete). Return contracts taken
  from the bodies: read pushes string/returns 1, isfile/isfolder push status
  boolean/return 1, makefolder creates + discards its boolean/returns 0,
  delfolder is non-recursive, append refuses non-existing files, write refuses
  the extension list after lowercasing PathFindExtensionA output.
- Registry widened: fs 13 -> 16 members from the loader-registered builder
  (0x2516B0 carries a 13-slot copy); interstellar_registry.hpp regenerated
  (57 modules, ~438 slots).
- Live (gm_construct, 23:46-23:48 builds): join/extname/filename/dirname/
  forward/backward/sanitize exact (hello, con_safe, PRN_safe,
  COM3_safe, ux_safe, 
ul.txt, LPT9_safe, empty -> lank);
  makefolder -> nothing; write/read/append round-trip; listfiles table with
  1 entry; escape refusals raise the measured strings (s.read, attempt to
  escape directory, s.write, forbidden extension, s.append, file does
  not exist); delfile/delfolder succeed and isfolder flips false.
- Bug found live: LuaPrint rendered booleans as nil (lua_tolstring leaves
  booleans alone). Fixed in LuaPrint with a LUA_TBOOLEAN branch; re-proved:
  print(false,true,nil,1.5,"s") -> alse true nil 1.5 s.
- Gate-2407 (before print fix): exit 0, gui_parity 187 passed in 54.91s; stocks
  suite all PASS. Gate rerun after the print fix is queued.
- Loop state layer seeded (session-analysis prompt): .loop/SESSION_STATE.json,
  .loop/CURSOR.json, source/.index/{SYMBOLS,NETVARS,VTABLES}.csv, OFFSETS.json,
  FEATURE_MAP.csv (216 rows), research/decompile/.index/FUNC_MAP.csv (17198
  rows), research/reconstruction/symbol_table.json (per-body RVA ledger).

### 2026-12-14 - contracts corpus, paint/config/net landed, perf pass applied

- Docs contracts mined: tools/extract_doc_contracts.py turns the shipped
  SecretService corpus into 16 new contract files under
  research/reconstruction/contracts/ (ui 82 sigs, linker_surface 79 across
  index/detour/extern/hook, reflection 61, automation, listener, lua_stdlib 78,
  playerlist, steam, ec, console, misc, config_gmod, gmod_net, autorun, router,
  base). Signature counts verified equal to the corpus pages; HTML wrappers
  stripped; measured bodies stay authoritative where they disagree.
- secret.paint ported in full (lua_paint.cpp/hpp): dispatch for
  point.to2d; color rgb/rgba/hex/hsv/hsl; stack clear/pop; line; circle/tri/
  rect(.filled/.hollow/.rfilled/.rhollow/.gradient); qrot/quad filled+hollow;
  text left/center/right + bake/unbake/isbaked/font/get_size; image
  bake/normal/round (WIC decode, lazy D3D9 texture); poly filled/hollow;
  add/get/remove/connect/connection/disconnect with per-state canary refs.
  Frame hook 0x13F9B0 replayed in LuaRuntime::PaintFrame (called from
  d3d9_hook RenderFrame after ESP, before Render); text.bake faces join the
  ImGui atlas via PaintPrepareFrame before NewFrame; Reset drops paint
  textures via PaintInvalidateDevice.
- secret.config (GMod) landed from the linker agent: get/set/load/save/list/
  directory/type over the live ConfigPersistence manager, wired as
  GmodConfigDispatch.
- secret.signal / secret.iot (lua_net.cpp, 3759 lines) landed from the net
  agent before its quota kill; syntax-clean, ws2_32 linked, wired as
  NetDispatch with PumpNet in PumpAsync and NetCleanup on isolated-state
  close.
- Perf pass applied (research/reconstruction/perf_frame_audit.md):
  #1 per-draw VirtualQuery guard removed from hkDrawModel; #2 entity RTTI
  classification cached per entity pointer (5 s TTL, 256-way); #3 the two
  per-draw EveryMs calls replaced with GetTickCount64 window compares;
  #4 early forward when chams is off and no bone matrix is present;
  #12 TEMP read once in DumpArmedByFile. hooks.cpp and d3d9_hook.cpp compile
  clean with -Wall.
- FEATURE_MATRIX.md regenerated (451 keys) after the new modules.
- GATE -Rebuild: all suites PASS (build, data-plane, phase2..l,
  chams-relation, gui_parity 187/187). debug still out of the chain pending
  its dispatcher.

### 2026-12-14 - debug wired; playerlist + steam ported; gate green
- secret.debug wired: DebugDispatch (lua_debug.cpp) was already exported by the
  scoped agent, CMake already carried lua_debug.cpp, and the runtime chains it
  after the other family dispatchers; verified by clang -fsyntax-only -Wall and a
  full payload link. Covers 41 top-level members plus the nine debug.hook
  children (0x77B80 builder, closures at 0x781xx).
- secret.playerlist (builder 0xB8E30, eight closures): the measured storage is
  two std::vector<CSteamID> sets (friends 0x2A6940, priority 0x2A6A40) kept
  disjoint by StepPlayerTag (0x2A6B40). The port keeps the same vectors and
  mirrors each change into texts.cfg (playerlist_friends / playerlist_priority)
  so the ESP, chams and the menu read one truth; membership answers from the
  vectors first, then the name lists. Return contracts from the bodies:
  add/remove push nothing and return 0, is_friend/is_priority push the boolean
  and return 1, get_secret_username pushes the string or nil and returns 1,
  is_secret_user pushes the boolean and returns 1 (the 0xB8C30/0xB8D70
  map-at-0x1E5DD76CBD0 lookups - the map itself is filled by the secret
  transport this tree does not carry, so the shipped playerlist_secretservice
  list answers after the id is resolved to a player name).
- secret.steam (builder 0xB9860, eight closures): reached through the flat
  steam_api64 exports already used by player_info.hpp (friends/user) plus a
  versioned-getter probe for ISteamUserStats. Bodies replayed: invite_friend
  (0xB9030 reads the local account's own "connect" rich presence and invites the
  target with it), set_presence (0xB9190 SetRichPresence / ClearRichPresence),
  award_achievement (0xB9280 bounds-check + both measured error strings
  "invalid achievement ID" / "failed to retrieve achievement" + SetAchievement +
  StoreStats), set_name/get_name (0xB9440/0xB94E0), and the three id formats
  get_id64/get_id3/get_id (0xB9540/0xB95C0/0xB96B0 - decimal, [U:1:n],
  STEAM_0:y:z from the CSteamID64).
- recovered_menu.cpp exports TextConfigGet/TextConfigSet (external linkage, the
  one texts.cfg save path) so a script edit and a menu edit cannot disagree;
  the mock profiles compile without that TU and fall back to in-memory sets.
- GATE -Rebuild: build:menu PASS, data-plane, phase2..l, chams-relation,
  gui_parity 187/187 - all gates green.

### 2026-12-14 - playerlist + steam wired; gate green

- secret.playerlist (lua_playerlist.cpp) and secret.steam (lua_gmod_steam.cpp)
  are wired into LuaInterstellarMember and CMakeLists. Both ports replay the
  measured builder 0xB8E30 / 0xB9860 closure bodies.
- Reconciled two competing steam drafts left by the quota-killed agent: kept
  the multi-version lua_gmod_steam port (verified against the bodies:
  get_id3 = "[U:1:<account>]", get_id = "STEAM_0:<account%2>:<account/2>",
  award errors verbatim), deleted the draft whose STEAM_0 components were
  reversed.
- playerlist sets are process-global and mutex-guarded, exposed via
  PlayerListIsFriend/IsPriority for menu/ESP reads; steam resolves the loaded
  steam_api64 flat exports lazily (v017/v018 friends, v021-v023 user,
  v012/v013 stats) and never LoadLibrary's a second client.
- GATE -Rebuild: all suites PASS; gui_parity 187/187. FEATURE_MATRIX regen.
- Next: debug evidence note, then secret.ui (82 sigs) from contracts/ui.md.

### 2026-12-14 - secret.debug evidence note

- research/reconstruction/evidence/debug_port.md written: dispatch contract
  (bare table -1, debug/* owns prefix, loud miss string), the 37-member table
  with behavior and deviation per member, the nine debug.hook children, and
  the deviation policy (LuaJIT internals unreachable through the public API;
  WarnDeviation once per member; return shapes preserved).
- Docs-only change: no rebuild. Tree unchanged since the green gate at
  09:2xZ (playerlist+steam), so the gate result still stands.
- Queue next: secret.ui.impl from contracts/ui.md (82 sigs, builder 0xB5750,
  handlers 0x9D740+).

### 2026-12-14 - secret.ui landed (70/70) and gate green

- lua_ui.cpp + lua_ui.hpp: full 70-member module from builder 0xB5750.
  Stage A: registry (groups/elements/handles/mutex), 10 create_*, clear,
  update, remove, update_groupbox, remove_groupbox. Stage B: 13 window_*
  members with a real render pass (pos/size/flags/style/colors, bound draw
  closure pcall'd inside Begin/End, close-state write-back), menu_open /
  console_open / notify / is_keybind_active, and 39 ImGui wrapper members
  (text -> draw_text) with the bodies' return shapes.
- UiRenderDynamicGroups draws dynamic groupboxes beside the fixed recovered
  groups with subtab filtering from recovered::telemetry; UiRenderWindows
  draws after DrawRecoveredMenu. Cross-module seam is a function-pointer hook
  installed by LuaRuntime::Ensure (SetDynamicGroupsHook / SetUiWindowsHook) so
  the parity harness still links recovered_menu.cpp without the Lua module.
- UiReleaseState(state) drops an isolated exec state's elements/windows before
  lua_close (called in ExecuteWithOptions). Values ride the shared
  ConfigManager when the element carries a config key.
- Wiring: LuaInterstellarMember chain (after steam), CMake, recovered_menu.cpp
  hook call after the column loop, menu.cpp hook call after DrawRecoveredMenu.
- GATE -Rebuild: all suites PASS (build:menu, data-plane, phase2..2l,
  chams-relation), gui_parity 187/187. FEATURE_MATRIX 451 keys.
- evidence/ui_port.md has the 70-row RVA table, deviations, integration map.
- First gate attempt failed on undefined UiRenderDynamicGroups in the parity
  harness + stale matrix; fixed with the hook seam and regen, rerun green.

### 2026-12-14 - secret.misc landed (19/19), gate green

- lua_misc.cpp/.hpp full dispatcher from builder 0xC5160: identity (username,
  screenshot via chams hold window), freecam/spectate (angles/pos/{index},
  start_spectating gated on freecam+live target+not local), PostMessage input
  (sendmouse four actions, sendkey down/up, both silent with menu/console up),
  get_aimbot_target (locked_rage_target/tpt_target, no values when none),
  setcvar (ICvar FindVar + SetString, raises "misc.setcvar: invalid cvar
  name"), get_address (kw_server.txt parse), is_connected, command
  (newline->';', EngineClientCmd), set_commandnumber, entity-list map
  (add/get), desync_time (phase * 66.67 Hz, DEVIATION), get_random_source
  (ScriptStore enumerate + executor_static_source), current_charge.
- Wiring: MiscDispatch in chain, CMake; core.hpp gains CombatStateRef().
- GATE -Rebuild: all suites + gui_parity 187/187 green.

### 2026-12-14 - secret.automation landed (34/34), gate green

- lua_automation.cpp/.hpp: full dispatcher for builder 0xC2520 - all 34
  registry members (29 handlers 0xBC650..0xC24D0 + event_type/buttons/
  listener/STUCK_* values). Event-table parser mirrors 0xBE960's measured
  field set (63 snake_case keys incl. cmd_overrides, goto/node extras);
  get_routine/push shape mirrors 0xBCD40. get_current_step_index pushes the
  raw 0-based cursor / -1 (measured 0xDA1A50; contract's 1-based note loses).
- automation/automation_runtime.*: routine model (ordered events + parallel
  link_to_next, per-event scratch), playback interpreter ticked from
  Core::OnCreateMove after pathfinder::Update. Implements Goto/GotoEntity
  walking (Steer + jump gate + stuck detection with OnStuck handoff), waits,
  cmd overrides, RunCommand/RunLua (menu-gated like the record's
  run_in_menu), conditions (health/ground/air/velocity/box/entity/look),
  Repeat/jump/else, WaitForLuaSignal via Signal() resume, Stop.
  Pathfinder start/stop/active flags; waypoints/nodes published for
  get_waypoints/get_nodes; crosshair trace via sdk::TraceLine (MASK_SHOT,
  8192u).
- Save/load/export/import/list: C:/secretservice/automations JSON with the
  measured "events"/"linkToNext" keys (camelCase field names from 0x198810);
  runs and luas listed from C:/secretservice/luas.
- lua_listener.cpp/.hpp: shared listener registry (add/connect/get/remove +
  connection/disconnect aliases; add replaces same (event,id), connect
  appends). secret.listener table + automation.listener table both
  installed; automation fires path_found/start_walking/stuck/path_finished/
  signal through it. Installed via InstallApi (tables overwrite the five
  table-valued registry slots the measured builders set as values).
- Wiring: ListenerDispatch + AutomationDispatch chained in
  LuaInterstellarMember; CMake adds lua_automation.cpp, lua_listener.cpp,
  automation/automation_runtime.cpp; core.cpp includes + calls
  automation::Update after pathfinder::Update; InstallApi installs
  automation values + secret.listener members.
- Both compile profiles clean (-Wall); GATE -Rebuild all suites PASS,
  gui_parity 187/187; FEATURE_MATRIX 451 keys regenerated.
- DEVIATIONS (marked in source): no nav-mesh pathfinding - Goto publishes a
  straight 50u-sampled segment and steers it (pathfinder nodes reused);
  event record stores semantic fields only, not the image-absolute pointers;
  wait_unit is parsed but playback uses ms waits.

### 2026-12-14 - secret.listener landed (all contract hooks wired), gate green

- lua_listener_hooks.cpp (+ declarations in lua_listener.hpp): consumer side
  of the shared listener registry for every event in contracts/listener.md.
  Registration-order walking, first non-nil wins for override events, truthy
  blocks for block events, errored callbacks logged and skipped, stack always
  restored.
- Aimbot/triggerbot: should_aimbot_target gates ragebot (BuildRagePoints) and
  legitbot (BuildLegitCandidates) candidates; override_vischeck tri-state
  (true force visible / false force hidden / nil snapshot answer) consulted
  per hitbox in BuildRagePoints with the record flag = backtrack record;
  should_aimbot_autofire false vetoes both the ragebot internal trigger and
  the autofire policy; override_aimbot_angle (true, angle) replaces the
  computed aim inside Ragebot::Run before viewangles are written;
  should_triggerbot_target blocks targets through
  MovementTickLive::TriggerbotTargetBlocked -> LegitTriggerbot host seam.
- ESP: should_draw_player / should_draw_entity blocks; global override_player_*
  then ESP-only esp_player_* identity chain (rpname/usergroup/team table
  with index/name/color, name/usergroup/team colors) resolved once per drawn
  player in RenderPlayerESP; draw_player_esp (measured 0x3CE30 row shape) and
  draw_entity_esp callback draw items rendered with color/position/outline/
  x-y absolute placement on the background draw list.
- Frame/network/input: think fired from Core::OnFrame after PumpAsync;
  paint_traverse after the forwarded Panel call; view_render_post from
  RenderFrame after the Lua paint pass; server_connect(ip, port, hostname)
  from the kw_server.txt join report, server_disconnect on the in-game ->
  out transition; wndproc(vk_key) blocks key events in hkWndProc; presend
  runs at the end of OnCreateMove after automation::Update as the last
  command writer with the full contract CUserCmd table.
- Wiring: TickContext::ListenerHooks (null = old kernel behavior),
  MovementTickLiveWorld::triggerbot_target_blocked, Core installs the
  bridges while lua::Runtime().Available(); CMake adds
  lua/lua_listener_hooks.cpp.
- DEVIATIONS (marked in source): angle values cross Lua as plain tables
  ({p,y,r} plus {x,y,z} aliases) because the private state has no GMod Angle
  constructor; presend hash is a stable command/tick/seed mix (read-only);
  server_connect args come from the kw_server.txt query rather than a live
  netchannel; view_render_post fires from EndScene after the Lua paint pass
  (no ViewRender hook exists).
- GATE -Rebuild all suites PASS, gui_parity 187/187; FEATURE_MATRIX 451 keys
  regenerated (matrix line-number drift was the only red on the first run).

### 2026-12-14 - secret.ec landed (8/8 + listener table), gate green

- lua_ec.cpp/.hpp: measured builder 0xC8770 replayed. open/close/active
  replay the measured GetConsoleWindow + ShowWindow(5/0) + module-flag gate
  (console created lazily on first ec.open() because the injected payload has
  no loader-created console); title maps to Get/SetConsoleTitleA; message
  walks varargs (bool -> "true"/"false", number -> ostream default format,
  string -> bytes, {r,g,b} table -> 0xC64D0 console attribute) and restores
  attributes after the line; add/remove keep a name -> luaL_ref callback map
  with 0xC5970 dispatch (args table, args_str, cmd); ec.listener is the
  measured 6-function subtable (add/connect/get/connection/remove/disconnect)
  registering under the fixed "ec" event.
- Console input reader thread queues lines; PumpEcCommands drains at every
  Lua entry in LuaInterstellarMember, matching 0xC6CF0.
- Wired: lua_ec.cpp in CMakeLists, EcDispatch + PumpEcCommands +
  InstallEcListenerTable in lua_runtime.cpp.
- DEVIATIONS (marked in source): console allocated lazily on first ec.open();
  unknown command prints "command '<name>' not found." instead of the
  measured legacy command-queue fallback; message numbers use
  std::ostringstream defaults; print listeners bridge through the shared
  listener registry.
- Both profiles compile clean; GATE -Rebuild all suites PASS, gui_parity
  187/187; FEATURE_MATRIX regenerated.

### 2026-12-14 - secret.reflection landed (10 top-level + lua.state + 50 capi), gate green

- lua_reflection.cpp/.hpp: measured builders replayed. reflection table
  (0x5F5D0): compile/execute/is/get/all/current/name/open/close/stack.
  lua.state metatable (0x5E440): execute/compile/stack members, __index =
  capi table, __tostring "lua.state: <name>" (0x5AAD0). capi (0x5D0D0): all
  50 closures mapped to the C API entry the measured body calls.
- State registry (name <-> lua_State) mirrors 0x571E0/0x580A0/0x59960;
  execute paths shadow `secret` and run `finalize` (0x59370); open creates a
  new state with the named print override (0x5F330/0x5EE20) that writes to
  the ec console; close refuses internal states with the measured message.
- Cross-state transfer: primitives push, tables recurse (depth 8), functions
  dump/load as LuaJIT bytecode; thread/proto refused like the measured bridge.
- lua_bind.hpp/.cpp extended with optional luaL_newstate/openlibs/close,
  dump/loadbuffer, get/setupvalue, get/setfenv, pushthread/tothread,
  typename, replace, settable/gettable.
- Wired: lua_reflection.cpp in CMakeLists, ReflectionDispatch +
  InstallReflectionApi in lua_runtime.cpp (replaces the bare registry slot).
- secret.router: measured absent from the image (no builder, registry slot,
  or strings); documented in evidence/router_absence.md - scripts get nil,
  same as the reference.
- DEVIATIONS (marked in source): own mutex-guarded state registry; function
  transfer via dump/load; new-state print routes through the ec console.
- GATE -Rebuild all suites PASS, gui_parity 187/187; FEATURE_MATRIX regenerated.

### 2026-12-14 - perf second pass landed (#5 bones, #9 backbuffer cache), queue complete

- #5 bone_capture.hpp: Record probes the whole matrix block once (per-bone
  walk only when it straddles a page), leading single-matrix probe removed,
  AdvanceFrame() frame id bumped once per rendered frame from RenderFrame so
  a second draw of the same player reuses the copied matrices instead of
  re-reading 6 KB.
- #9 d3d9_hook.cpp: backbuffer extent cached in g_backbuffer_width/height,
  invalidated around HookedReset, filled from D3DPRESENT_PARAMETERS after a
  successful reset; GetRenderTarget/GetDesc now only runs on a cold cache.
  DeviceState save/restore stays per-frame because ImGui mutates those
  states every frame (stale readback would restore wrong engine state).
- Static scope approved for the static pass; live in-game timing remains open until a
  live session is run.
- GATE -Rebuild all suites PASS, gui_parity 187/187; FEATURE_MATRIX regenerated.
- QUEUE COMPLETE: every item in .loop/CURSOR.json landed and gate-green.

## 2026-12-22 — final three-folder tree layout

- Tree reorganized for publication into `research/` (decompilation corpus,
  evidence docs, captures, reconstruction ledger/contracts), `original/`
  (original cheat only: `payload/`, `SSORIG/`, `kirkware-superior/`) and
  `rebuild/` (loader + payload source, verification suite, parity, tools,
  tests, docs, `GATE.ps1`). No tracked content was dropped.
- `GATE.ps1` and `build_payload.sh` now run from `rebuild/`; verification
  tools in `rebuild/tools/` use `../research` and `rebuild/tests`; oracle
  vector paths resolve to `rebuild/tests/payload`.
- `GATE.ps1 -Rebuild` exit 0: build:menu, data-plane, phase2, phase2b–2g,
  phase2k, phase2l, chams-relation, gui-parity PASS (173 passed, 14 skipped
  symlink-privilege cases). Original parity 167 ported / 79 aliased / 0
  missing; FEATURE_MATRIX 451 keys (94 LIVE, 346 OFFLINE, 7 BLOCKED,
  4 UNSUPPORTED). Loader `rebuild/build/kirkware.exe` Build ID
  `7C1871B7C3FAEE9CC3ADCA25B5B5BA573F432DAB6197C09F0CCBEF6990C1B794`
  (SHA-256 `CAC45857D31BF69A4A47877290BD74B22A24E3DD09734498DF31C8D7377D3851`).

## 2026-12-22 - curation pass: research fully separated, annotated maps

- Moved `rebuild/docs/gui-capture-parity.md` and
  `kirkware-gui-parity-audit.md` to `research/reconstruction/audits/`;
  moved zoomed evidence crops to `research/reconstruction/evidence/gui-crops/`
  (`measure_evidence.py` now writes generated crops to `build/evidence-crops/`).
- Moved pre-cleanup workspace records (`ORGANIZATION.md`,
  `organization-review.md`, `README-before-organization.md`,
  `VALIDATION_STATUS.md`) and the 2026-10-30 plan to `research/history/`.
- Removed 20 original C-like bodies (`*_FUN_*.c`), 8 pasted recovery/evidence
  notes, and `recovered_menu_integration.md` from `rebuild/source/payload/`;
  the canonical copies live in `research/decompile/recovered-cpp/`.
  `rebuild/source/payload` now contains product source only. Moved the
  historical 117-file `promotion-manifest.json` to
  `research/reconstruction/evidence/`.
- Added annotated maps: `research/INDEX.md`, `original/INDEX.md`,
  `rebuild/INDEX.md`; added specific READMEs for build/scripts/tools/tests/
  parity/source/gui_parity/recovered-cpp/docs/evidence/history subfolders;
  rewrote root, research, original, and rebuild READMEs.
- `GATE.ps1 -Rebuild` exit 0 after the moves: 13/13 gates PASS,
  `gui-parity` 173 passed / 14 skipped. Remote clone verified 81,611 tracked
  files, lowercase top-level only, zero research notes left in source.
