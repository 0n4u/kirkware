// Offline replay harness for the combat pipeline. Synthetic snapshots, no
// engine, no injection: this is the Phase 3 gate for "no kernel is called with
// zeroed input".
#include "gameplay-next/combat_tick.hpp"
#include "gameplay-next/net_heuristics.hpp"
#include "screengrab.hpp"
#include "privacy.hpp"
#include "blocking.hpp"

#include <cmath>
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <string>

// Engine-verified GMod x64 CUserCmd layout (phase 2s): client.dll stores the
// mouse words with cvttss2si + `mov word ptr [cmd+0x30/+0x32], ax`, and the
// reference payload reads/writes the same pair. The seed slot is not at +0x30
// in this build; it stays on +0x34 (unverified, nospread-owned).
static_assert(offsetof(kirkware::sdk::CUserCmd, viewangles) == 0x08);
static_assert(offsetof(kirkware::sdk::CUserCmd, move) == 0x14);
static_assert(offsetof(kirkware::sdk::CUserCmd, buttons) == 0x20);
static_assert(offsetof(kirkware::sdk::CUserCmd, mousedx) == 0x30);
static_assert(offsetof(kirkware::sdk::CUserCmd, mousedy) == 0x32);
static_assert(offsetof(kirkware::sdk::CUserCmd, random_seed) == 0x34);
static_assert(offsetof(kirkware::sdk::CUserCmd, hasbeenpredicted) == 0x38);

using namespace kirkware::gameplay;
namespace sdk = kirkware::sdk;

namespace {

int failures = 0;

void Expect(bool condition, const char* what) {
    if (!condition) {
        std::printf("FAIL %s\n", what);
        ++failures;
    }
}

bool Near(float a, float b, float eps = 0.001f) { return std::fabs(a - b) <= eps; }

sdk::CUserCmd MakeCmd() {
    sdk::CUserCmd cmd{};
    cmd.command_number = 100;
    cmd.tick_count = 100;
    cmd.viewangles = {0.0f, 0.0f, 0.0f};
    cmd.move = {0.0f, 0.0f, 0.0f};
    cmd.buttons = 0;
    return cmd;
}

// Local player at the origin, one enemy 100 units down +Y so the aim yaw is 90.
WorldSnapshot MakeWorld() {
    WorldSnapshot world{};
    world.have_local = true;
    world.local_alive = true;
    world.local_index = 1;
    world.local_team = 2;
    world.local_origin = {0.0f, 0.0f, 0.0f};
    world.local_eye = {0.0f, 0.0f, 64.0f};
    world.local_flags = kFlagOnGround;
    world.local_tickbase = 1000;
    world.have_local_velocity = true;
    world.local_velocity = {0.0f, 0.0f, 0.0f};
    world.have_local_punch = true;
    world.local_punch = {0.0f, 0.0f, 0.0f};
    world.interval_per_tick = 0.015f;
    world.curtime = 10.0f;

    PlayerSnapshot enemy{};
    enemy.index = 5;
    enemy.team = 3;
    enemy.health = 100;
    enemy.alive = true;
    enemy.dormant = false;
    enemy.origin = {0.0f, 100.0f, 0.0f};
    enemy.hull_top = 72.0f;
    enemy.hull_from_collideable = true;
    enemy.head = {0.0f, 100.0f, 72.0f};
    enemy.chest = {0.0f, 100.0f, 43.2f};
    enemy.have_eye_angles = true;
    enemy.body_yaw = 180.0f;
    world.players[0] = enemy;
    world.count = 1;
    return world;
}

void TestDisabledIsNoOp() {
    sdk::CUserCmd cmd = MakeCmd();
    const sdk::CUserCmd original = cmd;
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    CombatState state{};
    TickContext ctx{};
    bool send_packet = true;
    ctx.send_packet = &send_packet;

    TickResult result{};
    const bool wrote = RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(!wrote, "disabled pipeline reports no write");
    Expect(std::memcmp(&cmd, &original, sizeof(cmd)) == 0,
           "disabled pipeline leaves the command bit-identical");
    Expect(send_packet, "disabled pipeline does not touch send_packet");
    Expect(result.rage_target == -1, "disabled pipeline selects no target");
}

void TestDeadLocalIsNoOp() {
    sdk::CUserCmd cmd = MakeCmd();
    const sdk::CUserCmd original = cmd;
    WorldSnapshot world = MakeWorld();
    world.local_alive = false;
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.aa_enable = true;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    const bool wrote = RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(!wrote, "dead local player writes nothing");
    Expect(std::memcmp(&cmd, &original, sizeof(cmd)) == 0,
           "dead local player leaves the command bit-identical");
}

void TestRageAimsAndFires() {
    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = true;
    cfg.rage_fix_movement = false;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(result.rage_fired, "rage fires with a live enemy");
    Expect(result.rage_target == 5, "rage target is the enemy index");
    Expect(Near(cmd.viewangles.y, 90.0f, 0.01f), "rage yaw points at the enemy");
    Expect((cmd.buttons & kInAttack) != 0, "rage sets IN_ATTACK");
}

void TestRageIgnoresTeammates() {
    sdk::CUserCmd cmd = MakeCmd();
    const sdk::CUserCmd original = cmd;
    WorldSnapshot world = MakeWorld();
    world.players[0].team = world.local_team;
    CombatSettings cfg{};
    cfg.rage_enable = true;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(!result.rage_fired, "rage does not fire on a teammate");
    Expect(std::memcmp(&cmd, &original, sizeof(cmd)) == 0,
           "teammate-only world leaves the command untouched");
}

void TestMouseSpoofFollowsTheRecoveredViewDelta() {
    // The recovered kernel writes (view delta * 50), so an untouched view
    // produces zero deltas and an aim change produces the scaled delta.
    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.mouse_spoof = true;
    cfg.mouse_spoof_client = true;
    cfg.mouse_spoof_server = true;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(result.mouse_spoofed, "mouse spoof reports active");
    Expect(cmd.mousedx == 0 && cmd.mousedy == 0,
           "mouse spoof writes zero for an unchanged view (no noise)");

    sdk::CUserCmd aimed = MakeCmd();
    cfg.rage_enable = true;
    cfg.rage_autofire = false;
    CombatState aim_state{};
    TickResult aim_result{};
    RunCombatTick(aimed, world, cfg, aim_state, ctx, aim_result);
    Expect(aim_result.rage_target == 5, "mouse spoof test aim has a target");
    const int expected = static_cast<int>(static_cast<short>(90.0f * 50.0f));
    Expect(static_cast<int>(aimed.mousedy) == expected ||
               std::abs(static_cast<int>(aimed.mousedy) - expected) <= 1,
           "mouse spoof scales the aim yaw delta by 50");
}

void TestLegitIsBoundedByMaxStep() {
    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.legit_enable = true;
    cfg.legit_fov = 180.0f;
    cfg.legit_smoothing_delta = 1.0f;
    cfg.legit_smoothing_multiply = 0.0f;  // no divisor
    cfg.legit_max_angle_step = 1.0f;
    CombatState state{};

    TickContext ctx{};
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);

    Expect(result.legit_aimed, "legit aims at an in-FOV enemy");
    Expect(std::fabs(cmd.viewangles.y) <= 1.0001f,
           "legit step respects max_angle_step");
    Expect(std::fabs(cmd.viewangles.y) > 0.0f, "legit actually moves the view");
}

void TestLegitSmoothingSpeedAndNormalizationReachTheKernel() {
    // The Aimbot tab exposes Smoothing Speed and Smoothing Normalization. Both
    // sliders must reach the kernel: the speed scales the step, the
    // normalization shrinks it as the view closes on the target.
    auto step_with = [](float speed, float normalization) {
        sdk::CUserCmd cmd = MakeCmd();
        WorldSnapshot world = MakeWorld();
        CombatSettings cfg{};
        cfg.legit_enable = true;
        cfg.legit_fov = 180.0f;
        cfg.legit_smoothing_delta = 1.0f;
        cfg.legit_smoothing_multiply = 0.0f;  // no divisor
        cfg.legit_smoothing_speed = speed;
        cfg.legit_smoothing_normalization = normalization;
        CombatState state{};
        TickContext ctx{};
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        return std::fabs(cmd.viewangles.y);
    };

    const float slow = step_with(1.0f, 0.0f);
    const float fast = step_with(2.0f, 0.0f);
    Expect(slow > 0.0f, "legit moves the view");
    Expect(Near(fast, slow * 2.0f, 0.001f), "smoothing speed scales the step");
    Expect(step_with(1.0f, 10.0f) < slow,
           "smoothing normalization shrinks the step");
}

void TestStandaloneNoRecoilCompensates() {
    sdk::CUserCmd cmd = MakeCmd();
    cmd.viewangles = {5.0f, 10.0f, 0.0f};
    WorldSnapshot world = MakeWorld();
    world.local_punch = {2.0f, 1.0f, 0.0f};
    CombatSettings cfg{};
    cfg.rage_norecoil_standalone = true;
    cfg.rage_norecoil_strength = 1.0f;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(result.norecoil_applied, "standalone no-recoil runs");
    // The punch must NOT be folded into the command angles: the engine feeds the
    // command forward, so subtracting here accumulates and walks the aim upward.
    // Recoil is removed on the entity's m_vecPunchAngle after CreateMove instead,
    // so this kernel must leave the aim exactly where the player put it.
    Expect(Near(cmd.viewangles.x, 5.0f, 0.01f), "no-recoil leaves the command pitch alone");
    Expect(Near(cmd.viewangles.y, 10.0f, 0.01f), "no-recoil leaves the command yaw alone");
}

void TestAntiAimOwnsFinalAngles() {
    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.aa_enable = true;
    cfg.aa_pitch_type = static_cast<int>(AntiAimPitchType::Down);
    cfg.aa_direction = static_cast<int>(AntiAimDirectionType::Backward);
    cfg.aa_yaw_type = static_cast<int>(AntiAimYawType::None);
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(result.aa_applied, "anti-aim applies");
    Expect(Near(cmd.viewangles.x, -89.0f, 0.01f), "anti-aim sets the down pitch");
    Expect(Near(cmd.viewangles.y, 180.0f, 0.01f) || Near(cmd.viewangles.y, -180.0f, 0.01f),
           "anti-aim sets the backward yaw");
}

void TestFakeDuckTogglesButtonsAndChoke() {
    sdk::CUserCmd cmd = MakeCmd();
    cmd.buttons = kInDuck;
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.fakeduck_enable = true;
    cfg.fakeduck_key = true;
    cfg.fakeduck_ticks = 4;
    world.local_tickbase = 0;
    CombatState state{};
    TickContext ctx{};
    bool send_packet = true;
    ctx.send_packet = &send_packet;
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(result.fakeduck_active, "fake duck activates on ground with key held");
    Expect((cmd.buttons & kInDuck) == 0,
           "fake duck clears IN_DUCK below half max ticks");
    Expect(!send_packet, "fake duck chokes the packet");
    Expect(state.fakeduck_tick == 1, "fake duck advances its tick counter");
}

void TestBacktrackAimsAtTheOlderTick() {
    sdk::CUserCmd cmd = MakeCmd();  // tick_count 100
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = false;
    cfg.rage_fix_movement = false;
    cfg.rage_hitboxes = 1 << static_cast<int>(RageHitbox::Head);
    cfg.backtrack_enabled = true;
    cfg.rage_aim_backtrack = true;
    cfg.backtrack_ticks = 12;
    CombatState state{};

    // The target stood at +X one tick ago; this tick it is at +Y. Backtrack must
    // aim at the recorded position, not the current one.
    HistoryRecord past{};
    past.tick = 99;
    past.origin = {100.0f, 0.0f, 0.0f};
    past.head = {100.0f, 0.0f, 72.0f};
    past.chest = {100.0f, 0.0f, 43.2f};
    past.valid = true;
    state.history.Push(5, past);

    TickContext ctx{};
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);

    Expect(result.rage_fired, "backtrack still fires rage");
    Expect(std::fabs(cmd.viewangles.y) < 1.0f,
           "backtrack aims at the older +X record, not the current +Y position");
}

void TestAimBacktrackNeedsBothGates() {
    sdk::CUserCmd cmd = MakeCmd();  // tick_count 100
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = false;
    cfg.rage_fix_movement = false;
    cfg.rage_hitboxes = 1 << static_cast<int>(RageHitbox::Head);
    cfg.backtrack_enabled = true;
    cfg.rage_aim_backtrack = false;  // master on, Hitscan option off
    cfg.backtrack_ticks = 12;
    CombatState state{};

    HistoryRecord past{};
    past.tick = 99;
    past.head = {100.0f, 0.0f, 72.0f};
    past.chest = {100.0f, 0.0f, 43.2f};
    past.valid = true;
    state.history.Push(5, past);

    TickContext ctx{};
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);

    Expect(std::fabs(cmd.viewangles.y - 90.0f) < 0.1f,
           "rage_aim_backtrack off keeps the live position even with backtrack on");
}

void TestBacktrackIgnoresTheCurrentTick() {
    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = false;
    cfg.rage_fix_movement = false;
    cfg.rage_hitboxes = 1 << static_cast<int>(RageHitbox::Head);
    cfg.backtrack_enabled = true;
    cfg.rage_aim_backtrack = true;
    cfg.backtrack_ticks = 12;
    CombatState state{};

    // A record stamped with the tick being processed is the current position; the
    // selector must reject it so backtrack cannot degenerate into a no-op.
    HistoryRecord current{};
    current.tick = 100;
    current.head = {100.0f, 0.0f, 72.0f};
    current.chest = {100.0f, 0.0f, 43.2f};
    current.valid = true;
    state.history.Push(5, current);

    TickContext ctx{};
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);

    Expect(std::fabs(cmd.viewangles.y - 90.0f) < 0.1f,
           "a same-tick history record is not used as a backtrack target");
}

void TestUseSpamPulsesTheUseBit() {
    sdk::CUserCmd cmd{};
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    CombatState state{};
    TickContext ctx{};
    TickResult result{};
    cfg.movement.misc_use_spam = true;
    cmd.buttons = 1 << 5;  // IN_USE
    cmd.tick_count = 4;
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect((cmd.buttons & (1 << 5)) != 0, "use spam keeps the bit on an even tick");
    cmd = sdk::CUserCmd{};
    cmd.buttons = 1 << 5;
    cmd.tick_count = 5;
    result = TickResult{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect((cmd.buttons & (1 << 5)) == 0, "use spam clears the bit on an odd tick");
    cfg.movement.misc_use_spam = false;
    cmd = sdk::CUserCmd{};
    cmd.buttons = 1 << 5;
    cmd.tick_count = 5;
    result = TickResult{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect((cmd.buttons & (1 << 5)) != 0, "disabled use spam is a no-op");
}

void TestLuaCmdMatcher() {
    using namespace kirkware::blocking;
    Expect(IsLuaCmd("@LuaCmd print(1)"), "@LuaCmd is a lua command");
    Expect(IsLuaCmd("  @LuaCmd"), "leading space is ignored");
    Expect(!IsLuaCmd("@LuaCmdExtra"), "@LuaCmdExtra is not a lua command");
    Expect(!IsLuaCmd("lua_run print(1)"), "lua_run is not @LuaCmd");
    Expect(!IsLuaCmd(""), "empty command is not a lua command");
    Expect(!IsLuaCmd(nullptr), "null command is not a lua command");
}

void TestAnonymousPrivacyRules() {
    using namespace kirkware::privacy;
    Expect(HideIdentity(true, 3, 3), "anonymous hides the local row");
    Expect(!HideIdentity(true, 4, 3), "anonymous leaves remote rows alone");
    Expect(!HideIdentity(false, 3, 3), "disabled anonymous mode keeps the name");

    Expect(SuppressJoinLeave(true, true, 3, 3),
           "anonymous drops the local join/leave row");
    Expect(!SuppressJoinLeave(true, true, 4, 3),
           "anonymous keeps remote join/leave rows when notifications are on");
    Expect(SuppressJoinLeave(true, false, 4, 3),
           "notifications off drops every join/leave row");
    Expect(!SuppressJoinLeave(false, false, 3, 3),
           "disabled anonymous mode drops nothing");
    Expect(!SuppressJoinLeave(true, true, 0, 3),
           "an unknown index is never suppressed");
}

void TestScreengrabMatcherAndHold() {
    using namespace kirkware::screengrab;
    Expect(IsCaptureCommand("jpeg"), "jpeg is a capture");
    Expect(IsCaptureCommand("jpeg 100"), "jpeg with args is a capture");
    Expect(IsCaptureCommand("  screenshot"), "leading space is ignored");
    Expect(IsCaptureCommand("screenshot;status"), "terminator ends the token");
    Expect(!IsCaptureCommand("jpeg_quality 90"), "jpeg_quality is not a capture");
    Expect(!IsCaptureCommand("screenshot_format"), "screenshot_format is not a capture");
    Expect(!IsCaptureCommand(""), "empty command is not a capture");
    Expect(!IsCaptureCommand(nullptr), "null command is not a capture");

    CaptureHold hold;
    Expect(!hold.Active(1000), "hold starts inactive");
    hold.Note(1000);
    Expect(hold.Active(1000), "hold is active at the request tick");
    Expect(hold.Active(1749), "hold covers the capture window");
    Expect(!hold.Active(1750), "hold expires exactly at the window end");
    hold.Reset();
    Expect(!hold.Active(2000), "reset clears the hold");
}

void TestNetHeuristicsFlagImpossibleDeltas() {
    WorldSnapshot base = MakeWorld();
    base.curtime = 10.0f;
    base.players[0].have_velocity = true;
    base.players[0].max_speed = 250.0f;
    base.players[0].have_sim_time = true;
    base.players[0].sim_time = 50.0f;
    base.players[0].tick_base = 1000;

    NetHeuristics detector;
    NetAnomaly out[8]{};
    Expect(detector.Observe(base, out, 8) == 0,
           "net heuristics baseline is quiet");

    WorldSnapshot jump = base;
    jump.curtime = 10.1f;
    jump.players[0].origin.y += 900.0f;
    jump.players[0].sim_time = 49.0f;
    jump.players[0].tick_base = 900;
    const int count = detector.Observe(jump, out, 8);
    bool teleport = false, simtime = false, tickbase = false;
    for (int i = 0; i < count; ++i) {
        if (out[i].kind == kNetAnomalyTeleport) teleport = true;
        if (out[i].kind == kNetAnomalySimTime) simtime = true;
        if (out[i].kind == kNetAnomalyTickBase) tickbase = true;
    }
    Expect(teleport, "net heuristics flag a 900-unit jump");
    Expect(simtime, "net heuristics flag a sim-time regression");
    Expect(tickbase, "net heuristics flag a tick-base regression");

    WorldSnapshot again = jump;
    again.curtime = 10.2f;
    again.players[0].origin.y += 900.0f;
    Expect(detector.Observe(again, out, 8) == 0,
           "net heuristics rate-limit repeated hits");

    detector.Reset();
    WorldSnapshot clean = base;
    clean.curtime = 20.0f;
    detector.Observe(clean, out, 8);
    WorldSnapshot normal = clean;
    normal.curtime = 20.1f;
    normal.players[0].origin.y += 20.0f;
    normal.players[0].sim_time += 0.1f;
    normal.players[0].tick_base += 6;
    Expect(detector.Observe(normal, out, 8) == 0,
           "net heuristics stay quiet on normal movement");
}

void TestAutoPistolUsesTheCadenceKernel() {
    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    world.local_clip1 = 12;
    CombatSettings cfg{};
    cfg.movement.misc_auto_pistol = true;
    cfg.movement.misc_auto_pistol_delay = 1;
    CombatState state{};
    TickContext ctx{};
    ctx.interval_per_tick = 0.015f;
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect((cmd.buttons & kInAttack) != 0, "auto-pistol holds fire on the first tick");

    // Empty clip is explicit ineligibility.
    sdk::CUserCmd empty = MakeCmd();
    WorldSnapshot no_ammo = MakeWorld();
    no_ammo.local_clip1 = 0;
    CombatState fresh{};
    RunCombatTick(empty, no_ammo, cfg, fresh, ctx, result);
    Expect((empty.buttons & kInAttack) == 0, "auto-pistol does not fire on an empty clip");
}

void TestFakelagChokesThenSends() {
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.fakelag_enable = true;
    cfg.fakelag_ticks = 2;
    CombatState state{};
    TickContext ctx{};
    bool send_packet = true;
    ctx.send_packet = &send_packet;
    TickResult result{};

    sdk::CUserCmd first = MakeCmd();
    RunCombatTick(first, world, cfg, state, ctx, result);
    Expect(!send_packet && result.choked, "fakelag chokes the first tick");

    sdk::CUserCmd second = MakeCmd();
    RunCombatTick(second, world, cfg, state, ctx, result);
    Expect(!send_packet && result.choked, "fakelag chokes the second tick");

    sdk::CUserCmd third = MakeCmd();
    send_packet = true;
    RunCombatTick(third, world, cfg, state, ctx, result);
    Expect(send_packet && !result.choked, "fakelag releases the tick after the window");
    Expect(state.fakelag_choke == 0, "fakelag resets its counter after a send");

    // Disabled fakelag must never choke, even with a stale counter.
    cfg.fakelag_enable = false;
    state.fakelag_choke = 5;
    bool still_sending = true;
    ctx.send_packet = &still_sending;
    sdk::CUserCmd fourth = MakeCmd();
    RunCombatTick(fourth, world, cfg, state, ctx, result);
    Expect(still_sending && !result.choked, "disabled fakelag never chokes");
}

void TestFakelagCadencePattern() {
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.fakelag_enable = true;
    cfg.fakelag_ticks = 4;
    CombatState state{};
    TickContext ctx{};
    bool send = true;
    ctx.send_packet = &send;

    std::string pattern;
    for (int i = 0; i < 40; ++i) {
        send = true;
        sdk::CUserCmd cmd = MakeCmd();
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        const int last = (state.fakelag_history_pos - 1 + 32) % 32;
        pattern.push_back(state.fakelag_history[last]);
    }
    std::string expected;
    for (int i = 0; i < 8; ++i) expected += "CCCCS";
    Expect(pattern == expected,
           "fakelag cadence is exactly ticks chokes then one send");
}

// A firing tick (rage here; the triggerbot path is the same result flag) must
// leave no matter where the fakelag window was.
void TestFakelagOnshotForcesTheShotOut() {
    WorldSnapshot world = MakeWorld();
    world.local_clip1 = 30;
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = true;
    cfg.rage_fix_movement = false;
    cfg.fakelag_enable = true;
    cfg.fakelag_ticks = 5;
    cfg.fakelag_onshot = true;
    CombatState state{};
    TickContext ctx{};
    ctx.curtime = 10.0f;
    bool send = true;
    ctx.send_packet = &send;

    int fired = 0;
    for (int i = 0; i < 12; ++i) {
        sdk::CUserCmd cmd = MakeCmd();
        cmd.viewangles = {0.0f, 90.0f, 0.0f};
        send = true;
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        if (result.rage_fired) {
            ++fired;
            Expect(send, "an on-shot tick is never choked");
            Expect(!result.choked, "an on-shot tick does not report a choke");
            Expect((cmd.buttons & kInAttack) != 0, "the shot still presses attack");
        }
    }
    Expect(fired > 0, "rage fired during the fakelag window");
    Expect(state.fakelag_onshot_saves > 0, "onshot saves are counted");
}

void TestAirstuckChokesAirborneOnlyAndCaps() {
    WorldSnapshot world = MakeWorld();
    world.local_flags = 0;  // airborne
    CombatSettings cfg{};
    cfg.airstuck_enable = true;
    CombatState state{};
    TickContext ctx{};
    bool send = true;
    ctx.send_packet = &send;
    TickResult result{};

    sdk::CUserCmd first = MakeCmd();
    RunCombatTick(first, world, cfg, state, ctx, result);
    Expect(send && result.airstuck_active,
           "airstuck arms the airborne hold without choking");
    Expect(first.move.x == 0.0f && first.move.y == 0.0f && first.move.z == 0.0f,
           "airstuck zeroes the airborne movement inputs");
    for (int i = 1; i < 64; ++i) {
        send = true;
        sdk::CUserCmd cmd = MakeCmd();
        cmd.tick_count = 100 + i;
        TickResult held{};
        RunCombatTick(cmd, world, cfg, state, ctx, held);
        Expect(send && held.airstuck_active, "airstuck stays inside its bound");
        Expect(cmd.move.x == 0.0f && cmd.move.y == 0.0f && cmd.move.z == 0.0f,
               "airstuck keeps the inputs zeroed");
    }
    send = true;
    sdk::CUserCmd release = MakeCmd();
    release.tick_count = 100 + 64;
    TickResult released{};
    RunCombatTick(release, world, cfg, state, ctx, released);
    Expect(send && !released.airstuck_active, "airstuck releases at the cap");

    world.local_flags = kFlagOnGround;
    send = true;
    sdk::CUserCmd grounded = MakeCmd();
    TickResult grounded_result{};
    RunCombatTick(grounded, world, cfg, state, ctx, grounded_result);
    Expect(send && !grounded_result.airstuck_active,
           "grounded airstuck does nothing");
}

void TestTickbaseUnchargeRateSpendsPartially() {
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.tickbase_enable = true;
    cfg.tickbase_charge_key = true;
    cfg.tickbase_shift_ticks = 10;
    cfg.tickbase_uncharge_attack = false;
    CombatState state{};
    TickContext ctx{};
    bool send = true;
    ctx.send_packet = &send;
    int tickbase = 1000;
    ctx.tickbase = &tickbase;

    for (int i = 0; i < 5; ++i) {
        send = true;
        sdk::CUserCmd charge = MakeCmd();
        charge.tick_count = 100 + i;
        TickResult charged{};
        RunCombatTick(charge, world, cfg, state, ctx, charged);
    }
    Expect(state.tickbase_charged == 5, "tickbase charges five ticks");

    cfg.tickbase_charge_key = false;
    cfg.tickbase_uncharge_key = true;
    cfg.tickbase_set_uncharge_rate = true;
    cfg.tickbase_uncharge_rate = 2;

    auto discharge = [&](int i) {
        sdk::CUserCmd cmd = MakeCmd();
        cmd.tick_count = 200 + i;
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        return result;
    };

    const int before = tickbase;
    TickResult first = discharge(0);
    Expect(first.tickbase_shifted && first.tickbase_delta == 2,
           "uncharge rate shifts two ticks on the first command");
    Expect(state.tickbase_charged == 3,
           "uncharge rate keeps the unspent bank");
    TickResult second = discharge(1);
    Expect(second.tickbase_delta == 2 && state.tickbase_charged == 1,
           "uncharge rate spends the next two ticks");
    TickResult third = discharge(2);
    Expect(third.tickbase_delta == 1 && state.tickbase_charged == 0,
           "uncharge rate spends the remainder");
    Expect(tickbase == before + 5, "banked ticks all land on m_nTickBase");
}

// The specification-derived triggerbot tests that used to live here (crosshair
// fire, delay, ignore/ammo) were retired together with the kernel: the real
// 0x2F81B0 body is the whole-body port in gameplay-next/legit_triggerbot.hpp and
// its 49 frozen rows run in tests/payload/legit_triggerbot_test.cpp. The
// offline combat pipeline no longer presses attack on its own; the live bridge
// (MovementTickLive) is the only triggerbot driver.


void TestRapidfirePulsesAndChokes() {
    WorldSnapshot world = MakeWorld();
    world.local_clip1 = 30;
    CombatSettings cfg{};
    cfg.rapidfire_enable = true;
    cfg.rapidfire_speed = 2;
    CombatState state{};
    TickContext ctx{};
    bool send_packet = true;
    ctx.send_packet = &send_packet;
    TickResult result{};

    sdk::CUserCmd first = MakeCmd();
    first.buttons = kInAttack;
    send_packet = true;
    RunCombatTick(first, world, cfg, state, ctx, result);
    Expect((first.buttons & kInAttack) != 0, "rapidfire pulses attack on the first packet");
    Expect(send_packet, "rapidfire sends the pulse packet");

    sdk::CUserCmd second = MakeCmd();
    second.buttons = kInAttack;
    send_packet = true;
    RunCombatTick(second, world, cfg, state, ctx, result);
    Expect((second.buttons & kInAttack) == 0, "rapidfire drops attack on the next packet");
    Expect(!send_packet, "rapidfire chokes the packet between pulses");

    sdk::CUserCmd third = MakeCmd();
    third.buttons = kInAttack;
    send_packet = true;
    RunCombatTick(third, world, cfg, state, ctx, result);
    Expect((third.buttons & kInAttack) != 0, "rapidfire pulses again after the window");

    // No attack requested: rapidfire must not invent one.
    sdk::CUserCmd idle = MakeCmd();
    CombatState idle_state{};
    TickResult idle_result{};
    RunCombatTick(idle, world, cfg, idle_state, ctx, idle_result);
    Expect((idle.buttons & kInAttack) == 0, "rapidfire never invents an attack");
    Expect(!idle_result.rapidfire_fired, "idle rapidfire reports no shot");
}

void TestTickbaseChargesThenShifts() {
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.tickbase_enable = true;
    cfg.tickbase_charge_key = true;
    cfg.tickbase_uncharge_attack = true;
    cfg.tickbase_shift_ticks = 2;
    CombatState state{};
    TickContext ctx{};
    bool send_packet = true;
    ctx.send_packet = &send_packet;
    int tickbase = 1000;
    ctx.tickbase = &tickbase;
    TickResult result{};

    sdk::CUserCmd first = MakeCmd();
    send_packet = true;
    RunCombatTick(first, world, cfg, state, ctx, result);
    Expect(!send_packet, "tickbase charging chokes");
    Expect(state.tickbase_charged == 1, "tickbase banks the first command");

    sdk::CUserCmd second = MakeCmd();
    send_packet = true;
    RunCombatTick(second, world, cfg, state, ctx, result);
    Expect(state.tickbase_charged == 2, "tickbase banks up to the configured limit");

    // At the limit it stops choking: charge is bounded, never permanent.
    sdk::CUserCmd capped = MakeCmd();
    send_packet = true;
    RunCombatTick(capped, world, cfg, state, ctx, result);
    Expect(send_packet, "tickbase stops choking once the bank is full");
    Expect(state.tickbase_charged == 2, "a full bank does not grow further");

    // Attacking uncharges: the bank becomes a forward shift of m_nTickBase.
    sdk::CUserCmd shoot = MakeCmd();
    shoot.buttons = kInAttack;
    send_packet = true;
    TickResult shift_result{};
    RunCombatTick(shoot, world, cfg, state, ctx, shift_result);
    Expect(shift_result.tickbase_shifted, "attacking spends the tickbase bank");
    Expect(shift_result.tickbase_delta == 2, "the shift equals the banked tick count");
    Expect(tickbase == 1002, "the shift is written to m_nTickBase");
    Expect(state.tickbase_charged == 0, "the bank empties after the shift");
}

void TestTickbaseFailsClosedWithoutASink() {
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.tickbase_enable = true;
    cfg.tickbase_charge_key = true;
    cfg.tickbase_uncharge_attack = true;
    cfg.tickbase_shift_ticks = 3;
    CombatState state{};
    TickContext ctx{};  // no tickbase pointer, no send_packet pointer
    TickResult result{};

    for (int i = 0; i < 4; ++i) {
        sdk::CUserCmd charge = MakeCmd();
        RunCombatTick(charge, world, cfg, state, ctx, result);
    }

    sdk::CUserCmd shoot = MakeCmd();
    shoot.buttons = kInAttack;
    TickResult shift_result{};
    RunCombatTick(shoot, world, cfg, state, ctx, shift_result);
    Expect(!shift_result.tickbase_shifted,
           "tickbase reports no shift when it has nowhere to write");
    Expect(state.tickbase_charged == 0,
           "the bank is dropped rather than left permanently choked");
}

void TestRageCanFireGate() {
    WorldSnapshot world = MakeWorld();
    world.have_local_next_primary = true;
    world.local_next_primary = 10.5f;
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = true;
    cfg.rage_fix_movement = false;
    cfg.rage_can_fire = true;
    CombatState state{};
    TickContext ctx{};
    ctx.curtime = 10.0f;

    sdk::CUserCmd cooling = MakeCmd();
    TickResult cooling_result{};
    RunCombatTick(cooling, world, cfg, state, ctx, cooling_result);
    Expect((cooling.buttons & kInAttack) == 0,
           "can-fire gate withholds IN_ATTACK while the weapon is cooling");
    Expect(Near(cooling.viewangles.y, 90.0f, 0.01f),
           "can-fire gate still aims at the target while cooling");

    world.local_next_primary = 9.5f;
    sdk::CUserCmd ready = MakeCmd();
    TickResult ready_result{};
    RunCombatTick(ready, world, cfg, state, ctx, ready_result);
    Expect((ready.buttons & kInAttack) != 0,
           "can-fire gate releases IN_ATTACK once NextPrimaryAttack passes");
}

void TestRageEmptyClipHoldsFire() {
    WorldSnapshot world = MakeWorld();
    world.local_clip1 = 0;
    CombatSettings cfg{};
    cfg.rage_enable = true;
    cfg.rage_autofire = true;
    cfg.rage_fix_movement = false;
    CombatState state{};
    TickContext ctx{};
    sdk::CUserCmd cmd = MakeCmd();
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect((cmd.buttons & kInAttack) == 0,
           "a provably empty clip suppresses autofire");
    Expect(Near(cmd.viewangles.y, 90.0f, 0.01f),
           "empty clip still aims at the target");
}

void TestDeterminism() {
    auto run = []() {
        sdk::CUserCmd cmd = MakeCmd();
        WorldSnapshot world = MakeWorld();
        CombatSettings cfg{};
        cfg.legit_enable = true;
        cfg.legit_fov = 180.0f;
        cfg.legit_smoothing_delta = 0.5f;
        cfg.legit_smoothing_randomization = 0.2f;
        CombatState state{};
        TickContext ctx{};
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        return cmd;
    };
    const sdk::CUserCmd a = run();
    const sdk::CUserCmd b = run();
    Expect(std::memcmp(&a, &b, sizeof(a)) == 0, "identical inputs replay identically");
}

void TestTriggerbotUsesTraceHitchance() {
    WorldSnapshot world = MakeWorld();
    PlayerSnapshot& enemy = world.players[0];
    enemy.have_visibility = true;
    enemy.visible_head = false;
    enemy.visible_chest = true;
    enemy.visible_pelvis = false;
    enemy.visible = true;
    enemy.head_visibility_fraction = 0.50f;
    enemy.chest_visibility_fraction = 0.99f;
    enemy.pelvis_visibility_fraction = 0.10f;

    // Aim at the hull-derived chest point the hitbox math actually produces.
    const float chest_z = enemy.origin.z + enemy.hull_top * 0.72f;
    const float dx = enemy.origin.x - world.local_eye.x;
    const float dy = enemy.origin.y - world.local_eye.y;
    const float dz = chest_z - world.local_eye.z;
    const float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    sdk::QAngle view{};
    view.y = std::atan2(dy, dx) * RAD2DEG;
    view.x = -std::asin(dz / dist) * RAD2DEG;

    const CrosshairHit hit = FindCrosshairHit(world, view, 5.0f, true);
    Expect(hit.entity == 5, "trace-visible chest is a triggerbot target");
    Expect(hit.hitchance <= 99.01f && hit.hitchance > 90.0f,
           "hitchance is capped by the measured chest fraction");

    // The head is blocked (0.50) and the chest becomes blocked: nothing in the
    // cone is trace-visible, so the triggerbot must not pick a hitbox.
    world.players[0].visible_chest = false;
    world.players[0].visible = false;
    const CrosshairHit blocked = FindCrosshairHit(world, view, 5.0f, true);
    Expect(blocked.entity == -1, "blocked hitboxes are not triggerbot targets");
}

}  // namespace

void TestMoveTypeGateSuppressesMovement() {
    // 0x2FC560 A13: m_MoveType 8 NOCLIP / 9 LADDER / 10 OBSERVER force the
    // movement gate off, so auto-strafe and the quantizer never run.
    for (int move_type : {8, 9, 10}) {
        sdk::CUserCmd cmd = MakeCmd();
        cmd.move.x = 123.4f;
        cmd.move.y = -6.7f;
        WorldSnapshot world = MakeWorld();
        world.local_move_type = move_type;
        CombatSettings cfg{};
        cfg.rage_quantize_movement = true;
        CombatState state{};
        TickContext ctx{};
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        Expect(Near(cmd.move.x, 123.4f) && Near(cmd.move.y, -6.7f),
               "move type 8/9/10 leaves movement unquantized");
    }

    // Auto-strafe: airborne with a mouse delta, the measured 0x2F5F10 body
    // (config + key + WALK) writes sidemove. Style 1 maps mousedx -5 to
    // -10000, so the write is visible without any velocity input.
    auto strafe_y = [](int move_type) {
        sdk::CUserCmd cmd = MakeCmd();
        cmd.mousedx = -5;
        WorldSnapshot world = MakeWorld();
        world.local_flags = 0;  // airborne
        world.local_move_type = move_type;
        CombatSettings cfg{};
        cfg.movement.misc_auto_strafe = true;
        cfg.movement.auto_strafe_key_active = true;
        cfg.movement.misc_air_strafe_style = 1;
        CombatState state{};
        TickContext ctx{};
        ctx.cl_sidespeed = 10000.0f;   // the client profile problems.lua enforces
        ctx.cl_forwardspeed = 10000.0f;
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        return cmd.move.y;
    };
    Expect(std::fabs(strafe_y(2)) > 1.0f, "auto-strafe writes sidemove while walking");
    Expect(Near(strafe_y(8), 0.0f) && Near(strafe_y(9), 0.0f) && Near(strafe_y(10), 0.0f),
           "move type 8/9/10 suppresses auto-strafe");

    // Bhop: mode 0 with chance 0 strips IN_JUMP on ground. The bhop routine's
    // own gate rejects only 8 and 9, so 10 still runs it.
    auto bhop_strips = [](int move_type) {
        sdk::CUserCmd cmd = MakeCmd();
        cmd.buttons = 1 << 1;  // IN_JUMP
        WorldSnapshot world = MakeWorld();
        world.local_move_type = move_type;
        CombatSettings cfg{};
        cfg.movement.misc_bunnyhop = true;
        cfg.movement.misc_bunnyhop_chance = 0;
        CombatState state{};
        TickContext ctx{};
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        return (cmd.buttons & (1 << 1)) == 0;
    };
    Expect(bhop_strips(2), "bhop strips IN_JUMP on a missed roll");
    Expect(!bhop_strips(8) && !bhop_strips(9), "move type 8/9 skips bhop");
    Expect(bhop_strips(10), "move type 10 keeps the bhop routine");
}

void TestRageQuantizesMovement() {
    // Measured kernel 0x1A5520: quarter steps {0,2500,5000,7500,10000},
    // applied to cmd+0x14/+0x18 after the movement rebuild. Isolate it by
    // turning the rebuild off; the cvar limits of a 10000-configured client
    // are what the levels assume.
    auto run = [](float x, float y, float& out_x, float& out_y) {
        sdk::CUserCmd cmd = MakeCmd();
        cmd.move.x = x;
        cmd.move.y = y;
        WorldSnapshot world = MakeWorld();
        CombatSettings cfg{};
        cfg.rage_fix_movement = false;
        cfg.rage_quantize_movement = true;
        CombatState state{};
        TickContext ctx{};
        TickResult result{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        out_x = cmd.move.x;
        out_y = cmd.move.y;
    };

    float x = 0.0f, y = 0.0f;
    run(2400.0f, -2600.0f, x, y);
    Expect(Near(x, 2500.0f, 0.01f), "quantize snaps 2400 up to 2500");
    Expect(Near(y, -2500.0f, 0.01f), "quantize preserves the sign (negative)");
    run(3800.0f, 0.0f, x, y);
    Expect(Near(x, 5000.0f, 0.01f), "quantize snaps 3800 up to 5000");
    run(3750.0f, 0.0f, x, y);
    Expect(Near(x, 2500.0f, 0.01f), "quantize ties keep the smaller level");
    run(12480.0f, -40000.0f, x, y);
    Expect(Near(x, 10000.0f, 0.01f) && Near(y, -10000.0f, 0.01f),
           "quantize saturates past 11250");

    // Gates: the A13 movement gate and the toggle both suppress it.
    sdk::CUserCmd cmd = MakeCmd();
    cmd.move.x = 2400.0f;
    WorldSnapshot world = MakeWorld();
    world.local_move_type = 8;
    CombatSettings cfg{};
    cfg.rage_fix_movement = false;
    cfg.rage_quantize_movement = true;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(Near(cmd.move.x, 2400.0f), "quantize respects the move-type gate");
}

// The measured orchestrator applies 0x2F4550 after the angle writers, with the
// view captured at command entry: the world-space move vector survives an aim
// or anti-aim rewrite instead of physically turning with it.
void TestMovementFixUsesEntryFrame() {
    sdk::CUserCmd cmd = MakeCmd();
    cmd.viewangles = {0.0f, 0.0f, 0.0f};   // entry view: facing +X
    cmd.move = {100.0f, 0.0f, 0.0f};
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.aa_enable = true;
    cfg.aa_pitch_type = static_cast<int>(AntiAimPitchType::Down);
    cfg.aa_direction = static_cast<int>(AntiAimDirectionType::Backward);
    cfg.aa_yaw_type = static_cast<int>(AntiAimYawType::None);
    CombatState state{};
    TickContext ctx{};
    TickResult result{};

    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Expect(result.aa_applied, "anti-aim runs before the movement fix");
    Expect(Near(cmd.viewangles.y, 180.0f, 0.01f) ||
               Near(cmd.viewangles.y, -180.0f, 0.01f),
           "anti-aim owns the outgoing view");
    Expect(result.movement_rebuilt, "movement rebuild runs after the angle writers");
    // Facing +X at entry, outgoing view is the reverse: the same world motion
    // must now be authored along -X.
    Expect(Near(cmd.move.x, -100.0f, 0.5f),
           "rebuild rotates the move vector into the outgoing view frame");
    Expect(Near(cmd.move.y, 0.0f, 0.5f), "rebuild keeps the lateral component");
}

// 0x2F4C20 fast stop: grounded + no jump/movement buttons (mask 0x61A),
// speed >= 5 arms; speed <= 13 zeroes the move; above 13 the velocity is
// countered. IN_ATTACK and IN_DUCK are not part of the gate.
void TestFastStopGateAndThresholds() {
    auto run = [](float vx, float vy, int buttons, bool on_ground, bool enabled,
                  sdk::CUserCmd& cmd, WorldSnapshot& world, CombatSettings& cfg) {
        CombatState state{};
        TickContext ctx{};
        TickResult result{};
        world.local_velocity = {vx, vy, 0.0f};
        world.local_flags = on_ground ? kFlagOnGround : 0;
        cfg.movement.misc_faststop = enabled;
        cmd.buttons = buttons;
        cmd.move = {50.0f, -50.0f, 0.0f};
        cmd.viewangles = {0.0f, 0.0f, 0.0f};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
    };

    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};

    run(4.9f, 0.0f, 0, true, true, cmd, world, cfg);
    Expect(Near(cmd.move.x, 50.0f) && Near(cmd.move.y, -50.0f),
           "faststop ignores speed below 5");
    run(5.0f, 0.0f, 0, true, true, cmd, world, cfg);
    Expect(Near(cmd.move.x, 0.0f) && Near(cmd.move.y, 0.0f),
           "faststop zeroes the move at speed 5");
    run(13.0f, 0.0f, 0, true, true, cmd, world, cfg);
    Expect(Near(cmd.move.x, 0.0f) && Near(cmd.move.y, 0.0f),
           "faststop zeroes the move through speed 13");
    run(13.1f, 0.0f, 0, true, true, cmd, world, cfg);
    Expect(std::fabs(cmd.move.x) > 0.1f || std::fabs(cmd.move.y) > 0.1f,
           "faststop counters above speed 13");
    run(20.0f, 0.0f, kInJump, true, true, cmd, world, cfg);
    Expect(Near(cmd.move.x, 50.0f) && Near(cmd.move.y, -50.0f),
           "faststop skips while a jump/movement button is held");
    run(20.0f, 0.0f, kInAttack | kInDuck, true, true, cmd, world, cfg);
    Expect(std::fabs(cmd.move.x) > 0.1f || std::fabs(cmd.move.y) > 0.1f,
           "faststop ignores attack/duck in its gate");
    run(20.0f, 0.0f, 0, false, true, cmd, world, cfg);
    Expect(Near(cmd.move.x, 50.0f) && Near(cmd.move.y, -50.0f),
           "faststop requires ground");
    run(20.0f, 0.0f, 0, true, false, cmd, world, cfg);
    Expect(Near(cmd.move.x, 50.0f) && Near(cmd.move.y, -50.0f),
           "faststop disabled leaves the move alone");
}

int main() {
    TestDisabledIsNoOp();
    TestDeadLocalIsNoOp();
    TestRageAimsAndFires();
    TestRageIgnoresTeammates();
    TestLegitIsBoundedByMaxStep();
    TestLegitSmoothingSpeedAndNormalizationReachTheKernel();
    TestMouseSpoofFollowsTheRecoveredViewDelta();
    TestStandaloneNoRecoilCompensates();
    TestAntiAimOwnsFinalAngles();
    TestFakeDuckTogglesButtonsAndChoke();
    TestBacktrackAimsAtTheOlderTick();
    TestAimBacktrackNeedsBothGates();
    TestBacktrackIgnoresTheCurrentTick();
    TestRageQuantizesMovement();
    TestMovementFixUsesEntryFrame();
    TestFastStopGateAndThresholds();
    TestMoveTypeGateSuppressesMovement();
    TestTriggerbotUsesTraceHitchance();
    TestLuaCmdMatcher();
    TestAnonymousPrivacyRules();
    TestScreengrabMatcherAndHold();
    TestNetHeuristicsFlagImpossibleDeltas();
    TestAutoPistolUsesTheCadenceKernel();
    TestUseSpamPulsesTheUseBit();
    TestFakelagChokesThenSends();
    TestFakelagCadencePattern();
    TestFakelagOnshotForcesTheShotOut();
    TestAirstuckChokesAirborneOnlyAndCaps();
    TestTickbaseUnchargeRateSpendsPartially();
    TestRapidfirePulsesAndChokes();
    TestTickbaseChargesThenShifts();
    TestTickbaseFailsClosedWithoutASink();
    TestRageCanFireGate();
    TestRageEmptyClipHoldsFire();
    TestDeterminism();

    if (failures != 0) {
        std::printf("FAIL combat tick: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS combat tick: disabled no-op, rage, legit, recoil, anti-aim, fake duck, "
                "backtrack, auto-pistol, fakelag, triggerbot trace, rapidfire, tickbase, "
                "move type gate, determinism\n");
    return 0;
}
