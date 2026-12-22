// Bounded unit test for CreateMove orchestration (RVA 0x2FC560) and hook (RVA 0x2FDE50).
#include "gameplay-next/createmove_orchestration.hpp"
#include <cassert>
#include <iostream>

static bool MockOriginalCreateMove(void* /*thisptr*/, float /*flInputSampleTime*/, kirkware::sdk::CUserCmd* /*cmd*/) {
    return true;
}

int main() {
    using namespace kirkware::gameplay;
    using namespace kirkware::sdk;

    // Test 1: Null cmd returns through original
    {
        CreateMoveConfig cfg;
        CreateMoveResult res;
        bool ok = ClientModeCreateMoveHook::Execute(
            nullptr, 0.015f, nullptr, cfg, true, {0, 0, 0}, MockOriginalCreateMove, res
        );
        assert(ok);
    }

    // Test 2: Standard CreateMove pass with alive player and default config
    {
        CUserCmd cmd{};
        cmd.command_number = 100;
        cmd.tick_count = 1000;
        cmd.viewangles = {10.0f, 20.0f, 0.0f};
        cmd.move = {200.0f, 0.0f, 0.0f};

        CreateMoveConfig cfg;
        cfg.misc_bunnyhop = true;
        cfg.legit_enable = true;
        cfg.misc_fakelag = true;
        cfg.misc_fakelag_ticks = 2;

        CreateMoveResult res;
        bool ok = ClientModeCreateMoveHook::Execute(
            nullptr, 0.015f, &cmd, cfg, true, {0, 0, 0}, MockOriginalCreateMove, res
        );
        assert(ok);
        assert(res.backtrack_ran);
        assert(res.movement_ran);
        assert(res.legit_ran);
        assert(!res.send_packet); // First tick choked
    }

    // Test 3: Quantize movement rounding
    {
        CUserCmd cmd{};
        cmd.move = {243.6f, -128.2f, 0.0f};

        CreateMoveConfig cfg;
        cfg.rage_quantize_movement = true;

        CreateMoveResult res;
        CreateMoveOrchestrator::Orchestrate(cmd, cfg, true, {0, 0, 0}, res);
        assert(cmd.move.x == 240.0f);
        assert(cmd.move.y == -130.0f);
    }

    // Test 4: Mouse spoofing calculation
    {
        CUserCmd cmd{};
        cmd.viewangles = {5.0f, 10.0f, 0.0f};

        CreateMoveConfig cfg;
        cfg.misc_mouse_spoofing = true;
        cfg.misc_mouse_spoofing_client = true;

        CreateMoveResult res;
        CreateMoveOrchestrator::Orchestrate(cmd, cfg, true, {0.0f, 0.0f, 0.0f}, res);
        assert(res.mouse_spoofed);
        assert(cmd.mousedx == static_cast<short>(5.0f * 50.0f));
        assert(cmd.mousedy == static_cast<short>(10.0f * 50.0f));
    }

    // Test 5: Command override and restoration
    {
        CUserCmd cmd{};
        cmd.buttons = 1;
        cmd.viewangles = {15.0f, 30.0f, 0.0f};

        CreateMoveConfig cfg;
        cfg.exploits_cusercmd_restoration = true;
        cfg.exploits_cusercmd_override = true;

        CreateMoveResult res;
        bool ok = ClientModeCreateMoveHook::Execute(
            nullptr, 0.015f, &cmd, cfg, true, {0, 0, 0}, MockOriginalCreateMove, res
        );
        assert(ok);
        assert(cmd.buttons == 1);
        assert(cmd.viewangles.x == 15.0f);
    }

    std::cout << "createmove_orchestration_test PASS" << std::endl;
    return 0;
}
