// Offline coverage for D2 anti-aim modes and D4 micromove wiring.
#include "gameplay-next/anti_aim.hpp"
#include "gameplay-next/combat_tick.hpp"

#include <cmath>
#include <cstdio>
#include <cstring>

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

AntiAimInput BaseInput() {
    AntiAimInput in{};
    in.aa_enable = true;
    in.aa_key_active = true;
    in.view_pitch = 10.0f;
    in.view_yaw = 30.0f;
    in.curtime = 1.0;
    in.jitter_range = 60;
    in.spin_speed = 100;
    return in;
}

sdk::CUserCmd MakeCmd() {
    sdk::CUserCmd cmd{};
    cmd.command_number = 10;
    cmd.tick_count = 10;
    cmd.viewangles = {0.0f, 0.0f, 0.0f};
    return cmd;
}

WorldSnapshot MakeWorld() {
    WorldSnapshot world{};
    world.have_local = true;
    world.local_alive = true;
    world.local_index = 1;
    world.local_team = 2;
    world.local_eye = {0.0f, 0.0f, 64.0f};
    world.local_velocity = {0.0f, 0.0f, 0.0f};
    world.have_local_velocity = true;
    world.interval_per_tick = 0.015f;
    world.curtime = 10.0f;
    return world;
}
}  // namespace

int main() {
    AntiAimInput in = BaseInput();
    AntiAimOutput out{};
    ComputeAntiAim(in, out);
    Check(Near(out.final_pitch, 10.0f), "pitch none keeps the view pitch");
    in.pitch_type = AntiAimPitchType::Down;
    ComputeAntiAim(in, out);
    Check(Near(out.final_pitch, -89.0f), "pitch down is -89");
    in.pitch_type = AntiAimPitchType::Up;
    ComputeAntiAim(in, out);
    Check(Near(out.final_pitch, 89.0f), "pitch up is +89");
    in.pitch_type = AntiAimPitchType::Random;
    in.rand_spin = 0.5f;
    ComputeAntiAim(in, out);
    Check(Near(out.final_pitch, 44.5f), "pitch random follows the random draw");

    in = BaseInput();
    in.direction_type = AntiAimDirectionType::Backward;
    ComputeAntiAim(in, out);
    Check(Near(out.final_yaw, -150.0f), "backward adds 180 to yaw");
    in.direction_type = AntiAimDirectionType::Custom;
    in.direction_custom = 45.0f;
    ComputeAntiAim(in, out);
    Check(Near(out.final_yaw, 75.0f), "custom direction adds the configured angle");
    in.direction_type = AntiAimDirectionType::Forward;
    ComputeAntiAim(in, out);
    Check(Near(out.final_yaw, 30.0f), "forward leaves the yaw unchanged");

    in = BaseInput();
    in.direction_type = AntiAimDirectionType::Forward;
    in.fake_state = 0;
    in.yaw_type = AntiAimYawType::Jitter;
    ComputeAntiAim(in, out);
    Check(Near(out.final_yaw, 60.0f), "jitter state 0 adds half the range");
    in.fake_state = 1;
    ComputeAntiAim(in, out);
    Check(Near(out.final_yaw, 0.0f), "jitter state 1 subtracts half the range");

    in.fake_state = 0;
    in.yaw_type = AntiAimYawType::Spin;
    in.curtime = 1.0;
    ComputeAntiAim(in, out);
    const float spin_a = out.final_yaw;
    in.curtime = 1.05;
    ComputeAntiAim(in, out);
    Check(!Near(spin_a, out.final_yaw), "spin yaw advances with curtime");

    in.yaw_type = AntiAimYawType::Random;
    in.rand_spin = 0.1f;
    ComputeAntiAim(in, out);
    const float random_a = out.final_yaw;
    in.rand_spin = 0.9f;
    ComputeAntiAim(in, out);
    Check(!Near(random_a, out.final_yaw), "random yaw follows the random draw");

    in = BaseInput();
    in.aa_enable = false;
    in.pitch_type = AntiAimPitchType::Down;
    in.direction_type = AntiAimDirectionType::Backward;
    ComputeAntiAim(in, out);
    Check(Near(out.final_pitch, 10.0f) && Near(out.final_yaw, 30.0f),
          "disabled anti-aim leaves both angles");

    sdk::CUserCmd cmd = MakeCmd();
    WorldSnapshot world = MakeWorld();
    CombatSettings cfg{};
    cfg.aa_enable = true;
    cfg.aa_key_active = true;
    cfg.aa_micromove = true;
    cfg.aa_direction = 0;
    cfg.aa_pitch_type = 0;
    cfg.aa_yaw_type = 0;
    CombatState state{};
    TickContext ctx{};
    TickResult result{};
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    const float first_move = cmd.move.y;
    cmd = MakeCmd();
    cmd.command_number = 11;
    cmd.tick_count = 11;
    RunCombatTick(cmd, world, cfg, state, ctx, result);
    Check(Near(std::fabs(first_move), 10.0f), "micromove applies a 10-unit sidestep");
    Check(Near(cmd.move.y, -first_move), "micromove alternates direction");

    // D7 break-LC: burst of _ticks chokes then one released command.
    cmd = MakeCmd();
    world = MakeWorld();
    cfg = CombatSettings{};
    cfg.break_lc_enable = true;
    cfg.break_lc_key_active = true;
    cfg.break_lc_ticks = 2;
    state = CombatState{};
    ctx = TickContext{};
    bool send = true;
    ctx.send_packet = &send;
    int choked = 0;
    int released = 0;
    for (int tick = 1; tick <= 4; ++tick) {
        send = true;
        cmd.command_number = tick;
        cmd.tick_count = tick;
        result = TickResult{};
        RunCombatTick(cmd, world, cfg, state, ctx, result);
        if (result.breaklc_choked) ++choked; else ++released;
    }
    Check(choked == 3 && released == 1, "break-lc chokes _ticks then releases one");

    if (failures != 0) return 1;
    std::printf("PASS anti-aim: pitch modes, directions, yaw modes, disabled no-op, micromove, breaklc\n");
    return 0;
}
