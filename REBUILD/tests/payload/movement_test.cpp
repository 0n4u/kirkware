// Offline coverage for M1 bunnyhop and M2 auto-strafe (measured 0x2F5F10
// styles, plus the ported style-3 smooth body 0x2F56E0).
#include "gameplay-next/movement.hpp"

#include <cmath>
#include <cstdio>
#include <vector>

using namespace kirkware::gameplay;
namespace sdk = kirkware::sdk;

namespace {
int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        std::printf("FAIL %s\n", what);
        ++failures;
    }
}

bool Near(float a, float b, float eps = 0.01f) { return std::fabs(a - b) <= eps; }

sdk::CUserCmd Cmd(int buttons = 0) {
    sdk::CUserCmd cmd{};
    cmd.command_number = 10;
    cmd.tick_count = 10;
    cmd.buttons = buttons;
    return cmd;
}
}  // namespace

int main() {
    // M1 mode 0: airborne strip, ground chance.
    MovementConfig cfg{};
    cfg.misc_bunnyhop = true;
    cfg.misc_bunnyhop_mode = 0;
    MovementState state{};
    sdk::CUserCmd cmd = Cmd(2);
    Movement::RunBunnyhop(cmd, false, 0, cfg, state);
    Check((cmd.buttons & 2) == 0, "mode0 strips jump in air");

    cmd = Cmd(2);
    cfg.misc_bunnyhop_chance = 100;
    Movement::RunBunnyhop(cmd, true, 0, cfg, state);
    Check((cmd.buttons & 2) != 0, "mode0 keeps jump on ground at 100 chance");

    cmd = Cmd(2);
    cfg.misc_bunnyhop_chance = 0;
    Movement::RunBunnyhop(cmd, true, 0, cfg, state);
    Check((cmd.buttons & 2) == 0, "mode0 strips jump at 0 chance");

    // Recovered contract: air + miss keeps the bit (hit != grounded is false).
    cmd = Cmd(2);
    Movement::RunBunnyhop(cmd, false, 0, cfg, state);
    Check((cmd.buttons & 2) != 0, "mode0 keeps jump on an air tick with a missed roll");

    // Chance distribution: tick 0..99 with 50 percent keeps exactly half.
    cfg.misc_bunnyhop_chance = 50;
    int kept = 0;
    for (int tick = 0; tick < 100; ++tick) {
        sdk::CUserCmd roll = Cmd(2);
        Movement::RunBunnyhop(roll, true, tick, cfg, state);
        if ((roll.buttons & 2) != 0) ++kept;
    }
    Check(kept == 50, "chance 50 keeps 50 of 100 ticks");

    // M1 mode 1 skip: 2 stripped ground ticks, then one kept.
    cfg = MovementConfig{};
    cfg.misc_bunnyhop = true;
    cfg.misc_bunnyhop_mode = 1;
    cfg.misc_bunnyhop_skip = true;
    cfg.misc_bunnyhop_skip_ticks = 3;
    state = MovementState{};
    bool pattern[6] = {};
    for (int i = 0; i < 6; ++i) {
        sdk::CUserCmd skip = Cmd(2);
        Movement::RunBunnyhop(skip, true, 0, cfg, state);
        pattern[i] = (skip.buttons & 2) != 0;
    }
    Check(!pattern[0] && !pattern[1] && pattern[2] && !pattern[3] &&
              !pattern[4] && pattern[5],
          "skip pattern is strip,strip,keep");

    // M1 mode 1 airheld: hold jump for the configured air ticks, then strip.
    cfg = MovementConfig{};
    cfg.misc_bunnyhop = true;
    cfg.misc_bunnyhop_mode = 1;
    cfg.misc_bunnyhop_airheld = true;
    cfg.misc_bunnyhop_airheld_ticks = 2;
    state = MovementState{};
    bool air[3] = {};
    for (int i = 0; i < 3; ++i) {
        sdk::CUserCmd held = Cmd(2);
        Movement::RunBunnyhop(held, false, 0, cfg, state);
        air[i] = (held.buttons & 2) != 0;
    }
    Check(air[0] && air[1] && !air[2], "airheld keeps jump for 2 ticks");

    // Disabled bunnyhop is a no-op.
    cfg = MovementConfig{};
    MovementState off{};
    cmd = Cmd(2);
    Movement::RunBunnyhop(cmd, true, 0, cfg, off);
    Check(cmd.buttons == 2, "disabled bunnyhop leaves buttons");

    // M2 style 1: the measured 0x2F5F10 body needs config + key + WALK mode +
    // airborne, then sidemoves by the mouse-delta sign in the 10000 band.
    cfg = MovementConfig{};
    cfg.misc_auto_strafe = true;
    cfg.auto_strafe_key_active = true;
    cfg.misc_air_strafe_style = 1;
    MovementEnv env{};
    env.move_type = 2;
    state = MovementState{};
    cmd = Cmd();
    cmd.mousedx = -1;
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.y, -10000.0f), "left mouse delta strafes left");

    cmd = Cmd();
    cmd.mousedx = 1;
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.y, 10000.0f), "right mouse delta strafes right");

    // The key resolver is part of the measured gate.
    cfg.auto_strafe_key_active = false;
    cmd = Cmd();
    cmd.mousedx = 1;
    cmd.move.y = 123.0f;
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.y, 123.0f), "missing key leaves the command");
    cfg.auto_strafe_key_active = true;

    // m_MoveType must be exactly 2 (WALK).
    env.move_type = 8;
    cmd = Cmd();
    cmd.mousedx = 1;
    cmd.move.y = 123.0f;
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.y, 123.0f), "noclip move type leaves the command");
    env.move_type = 2;

    // Style 3 is the ported smooth producer 0x2F56E0 (autostrafe_smooth_test
    // replays it against the original bytes). The entry gates are the same; the
    // body itself needs a pawn and reads the velocity netvar, then ignores the
    // old stand-in configs (strafe/forward override, sidemove speed).
    cfg.misc_air_strafe_style = 3;
    cfg.strafe_override = -1;
    cfg.forward_override = 1;
    cfg.misc_auto_strafe_speed = 400.0f;
    state = MovementState{};
    cmd = Cmd();  // env.have_pawn is still false
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.x, 0.0f) && Near(cmd.move.y, 0.0f),
          "style3 without a pawn leaves the command");

    env.have_pawn = true;
    env.have_velocity = true;
    env.vx = 100.0f;
    env.vy = 0.0f;
    env.vz = 0.0f;
    cmd = Cmd();
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.x, 58.5f), "style3 scales forwardmove by 2D speed");
    Check(Near(cmd.move.y, 450.0f), "style3 no keys strafes right");

    cfg.smooth_key_forward = true;
    cfg.smooth_key_left = true;
    state = MovementState{};
    cmd = Cmd();
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.y, -450.0f), "style3 forward+left aims left");
    Check(Near(state.reference_yaw, 6.75f), "style3 smooth 0 keeps a 15% correction");

    cfg.misc_auto_strafe_smooth = 100;
    state = MovementState{};
    cmd = Cmd();
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(state.reference_yaw, 0.0f), "style3 smooth 100 applies the full correction");
    cfg.smooth_key_forward = false;
    cfg.smooth_key_left = false;
    cfg.misc_auto_strafe_smooth = 0;

    // Wall avoidance lives inside 0x2F4ED0 behind the engine-trace/globals
    // gates; without a live tracer the sweep is suppressed like a null global.
    env.avoid_enabled = true;
    env.avoid_trace = nullptr;
    cfg.misc_auto_strafe_avoid_collision = true;
    cfg.wall_left = true;
    cfg.wall_right = false;
    state = MovementState{};
    cmd = Cmd();
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.y, 450.0f), "style3 avoid gates off without a tracer");
    env.avoid_enabled = false;
    cfg.misc_auto_strafe_avoid_collision = false;
    cfg.wall_left = false;
    cfg.strafe_override = 0;
    cfg.forward_override = 0;
    env.have_pawn = false;

    // Fallback producer 0x2F6460: called when the style entry returns 0 with
    // config+key active (measured orchestrator branch). It has its own
    // airborne gates and no pawn/command gate.
    cfg.misc_air_strafe_style = 0;
    cfg.misc_auto_strafe_smooth = 0;
    env.move_type = 3;   // not WALK: the style entry rejects, fallback runs
    env.flags = 0;
    env.have_velocity = true;
    state = MovementState{};
    cmd = Cmd();
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.x, 58.5f) && Near(cmd.move.y, 450.0f),
          "fallback runs on non-walk airborne move types");

    env.move_type = 8;
    cmd = Cmd();
    cmd.move.x = 123.0f;
    cmd.move.y = 123.0f;
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.x, 123.0f) && Near(cmd.move.y, 123.0f),
          "fallback rejects noclip move types");
    env.move_type = 2;

    env.flags = 1;  // FL_ONGROUND: style entry and fallback both reject
    cmd = Cmd();
    cmd.move.x = 123.0f;
    cmd.move.y = 123.0f;
    Movement::RunAutoStrafe(cmd, cfg, state, env);
    Check(Near(cmd.move.x, 123.0f) && Near(cmd.move.y, 123.0f),
          "fallback rejects grounded ticks");
    env.flags = 0;

    // Disabled auto-strafe leaves the command untouched.
    cfg = MovementConfig{};
    off = MovementState{};
    cmd = Cmd();
    cmd.move.y = 123.0f;
    Movement::RunAutoStrafe(cmd, cfg, off, env);
    Check(Near(cmd.move.y, 123.0f), "disabled auto-strafe leaves sidemove");

    if (failures != 0) return 1;
    std::printf("PASS movement: bunnyhop modes/chance/skip/airheld, auto-strafe style gates/smooth body\n");
    return 0;
}
