// Bounded unit test for Movement subsystem (RVA 0x2F8F20)
#include "gameplay-next/movement.hpp"
#include <cassert>
#include <iostream>

int main() {
    using namespace kirkware::gameplay;
    using namespace kirkware::sdk;

    // Test 1: Bunnyhop Mode 0 - In Air strips IN_JUMP
    {
        MovementConfig cfg;
        cfg.misc_bunnyhop = true;
        cfg.misc_bunnyhop_mode = 0;

        MovementState state;
        CUserCmd cmd{};
        cmd.buttons = (1 << 1); // IN_JUMP held

        // Case A: In air
        Movement::RunBunnyhop(cmd, false, 50, cfg, state);
        assert((cmd.buttons & (1 << 1)) == 0); // stripped

        // Case B: On ground with 100% chance
        cmd.buttons = (1 << 1);
        Movement::RunBunnyhop(cmd, true, 50, cfg, state);
        assert((cmd.buttons & (1 << 1)) != 0); // retained

        // Case C: On ground with 0% chance
        cfg.misc_bunnyhop_chance = 0;
        cmd.buttons = (1 << 1);
        Movement::RunBunnyhop(cmd, true, 50, cfg, state);
        assert((cmd.buttons & (1 << 1)) == 0); // stripped by chance
    }

    // Test 2: Auto-strafe in air based on mouse delta
    {
        MovementConfig cfg;
        cfg.misc_auto_strafe = true;
        cfg.misc_auto_strafe_speed = 400.0f;

        MovementState state;
        state.previous_yaw = 0.0f;

        CUserCmd cmd{};
        cmd.viewangles = {0.0f, 0.0f, 0.0f};

        // Turn right (mousedx > 0)
        cmd.mousedx = 10;
        Movement::RunAutoStrafe(cmd, false, cfg, state);
        assert(cmd.move.y == 400.0f);

        // Turn left (mousedx < 0)
        cmd.mousedx = -10;
        Movement::RunAutoStrafe(cmd, false, cfg, state);
        assert(cmd.move.y == -400.0f);
    }

    // Test 3: Auto-pistol cadence
    {
        MovementConfig cfg;
        cfg.misc_auto_pistol = true;
        cfg.misc_auto_pistol_delay = 1;

        MovementState state;
        CUserCmd cmd{};
        cmd.buttons = (1 << 0); // IN_ATTACK held

        // First tick: held
        Movement::RunAutoPistol(cmd, cfg, state);
        assert((cmd.buttons & 1) != 0);

        // Second tick: released to reset trigger
        cmd.buttons = (1 << 0);
        Movement::RunAutoPistol(cmd, cfg, state);
        assert((cmd.buttons & 1) == 0);
    }

    std::cout << "movement_test PASS" << std::endl;
    return 0;
}
