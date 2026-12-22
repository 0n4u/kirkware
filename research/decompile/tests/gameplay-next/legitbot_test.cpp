// Bounded unit test for Legitbot pipeline (RVA 0xD100 / 0xAF40)
#include "gameplay-next/legitbot.hpp"
#include <cassert>
#include <iostream>

int main() {
    using namespace kirkware::gameplay;
    using namespace kirkware::sdk;

    // Test 1: Target selection by FOV
    {
        LegitbotConfig cfg;
        cfg.legit_enable = true;
        cfg.legit_fov = 15.0f;
        cfg.legit_sort = LegitSortMode::ClosestToCrosshair;

        Vec3 eye{0.0f, 0.0f, 64.0f};
        QAngle view{0.0f, 0.0f, 0.0f};

        std::vector<LegitTargetCandidate> candidates = {
            {1, {100.0f, 50.0f, 64.0f}, 111.8f, 0.0f, 100}, // ~26 deg FOV (outside)
            {2, {100.0f, 5.0f, 64.0f}, 100.1f, 0.0f, 100},  // ~2.8 deg FOV (inside)
            {3, {100.0f, 2.0f, 64.0f}, 100.0f, 0.0f, 100}   // ~1.1 deg FOV (closest)
        };

        LegitTargetCandidate selected;
        bool ok = Legitbot::SelectTarget(eye, view, candidates, cfg, selected);
        assert(ok);
        assert(selected.entity_index == 3);
    }

    // Test 2: Target selection by Lowest Health
    {
        LegitbotConfig cfg;
        cfg.legit_enable = true;
        cfg.legit_fov = 30.0f;
        cfg.legit_sort = LegitSortMode::LowestHealth;

        Vec3 eye{0.0f, 0.0f, 64.0f};
        QAngle view{0.0f, 0.0f, 0.0f};

        std::vector<LegitTargetCandidate> candidates = {
            {1, {100.0f, 2.0f, 64.0f}, 100.0f, 0.0f, 80},
            {2, {100.0f, 5.0f, 64.0f}, 100.1f, 0.0f, 15}   // Lowest health
        };

        LegitTargetCandidate selected;
        bool ok = Legitbot::SelectTarget(eye, view, candidates, cfg, selected);
        assert(ok);
        assert(selected.entity_index == 2);
    }

    // Test 3: Legitbot run with recoil punch compensation & smoothing
    {
        LegitbotConfig cfg;
        cfg.legit_enable = true;
        cfg.legit_fov = 20.0f;
        cfg.legit_recoil = true;
        cfg.legit_recoil_strength = 2.0f;
        cfg.legit_smoothing_delta = 0.5f;

        CUserCmd cmd{};
        cmd.viewangles = {0.0f, 0.0f, 0.0f};

        Vec3 eye{0.0f, 0.0f, 64.0f};
        QAngle punch{1.0f, 0.0f, 0.0f}; // 1 degree upward punch

        std::vector<LegitTargetCandidate> candidates = {
            {1, {100.0f, 10.0f, 64.0f}, 100.5f, 0.0f, 100}
        };

        bool ran = Legitbot::Run(cmd, eye, punch, candidates, cfg);
        assert(ran);
        // With punch = 1.0 and strength = 2.0, compensation aims 2 degrees down
        // Smoothed pitch should be negative
        assert(cmd.viewangles.x < 0.0f);
        // Smoothed yaw should be positive (aiming right towards y = 10)
        assert(cmd.viewangles.y > 0.0f);
    }

    std::cout << "legitbot_test PASS" << std::endl;
    return 0;
}
