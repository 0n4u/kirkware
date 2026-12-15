// Bounded unit test for Ragebot pipeline (RVA 0x1BD0C0 / 0x1B4120 / 0x1B6360)
#include "gameplay-next/ragebot.hpp"
#include <cassert>
#include <iostream>

int main() {
    using namespace kirkware::gameplay;
    using namespace kirkware::sdk;

    // Test 1: Hitbox selection priority (Head prioritized over pelvis)
    {
        RagebotConfig cfg;
        cfg.rage_enable = true;

        Vec3 eye{0.0f, 0.0f, 64.0f};

        std::vector<RageTargetPoint> points = {
            {1, RageHitbox::Pelvis, {50.0f, 0.0f, 32.0f}, 50.0f, 100}, // Closer but pelvis
            {2, RageHitbox::Head, {100.0f, 0.0f, 64.0f}, 100.0f, 100}   // Further but head
        };

        RageTargetPoint selected;
        bool ok = Ragebot::SelectTarget(eye, points, cfg, selected);
        assert(ok);
        assert(selected.hitbox == RageHitbox::Head);
        assert(selected.entity_index == 2);
    }

    // Test 2: Movement correction (Silent Aim)
    {
        CUserCmd cmd{};
        cmd.move = {200.0f, 0.0f, 0.0f}; // Moving purely forward

        QAngle original{0.0f, 0.0f, 0.0f};
        QAngle new_aim{0.0f, 90.0f, 0.0f}; // Aiming 90 degrees right

        Ragebot::CorrectMovement(cmd, original, new_aim);

        // Moving forward in original angles, when aiming 90 degrees right,
        // requires sidemoving left (-forward) in new angles:
        // cos(90) * 200 - sin(90) * 0 = ~0 forward
        // sin(90) * 200 + cos(90) * 0 = ~200 sidemove
        assert(std::abs(cmd.move.x) < 1.0f);
        assert(std::abs(cmd.move.y - 200.0f) < 1.0f);
    }

    // A horizontal target has base pitch/yaw 0. Recoil (2, -4) must be
    // subtracted only when enabled, at the configured strength. These literal
    // outputs catch a missing enable flag, wrong sign/axis, and ignored strength.
    struct RecoilCase {
        const char* name;
        bool enabled;
        float strength;
        float pitch;
        float yaw;
    };
    constexpr RecoilCase recoil_cases[] = {
        {"norecoil_disabled", false, 1.0f, 0.0f, 0.0f},
        {"norecoil_enabled", true, 1.0f, -2.0f, 4.0f},
        {"norecoil_half_strength", true, 0.5f, -1.0f, 2.0f},
        {"norecoil_zero_strength", true, 0.0f, 0.0f, 0.0f},
    };
    for (const auto& test : recoil_cases) {
        RagebotConfig cfg;
        cfg.rage_enable = true;
        cfg.rage_autofire = true;
        cfg.rage_norecoil = test.enabled;
        cfg.rage_norecoil_strength = test.strength;
        cfg.rage_nospread = false;
        cfg.rage_fix_movement = false; // Isolate the recoil boundary.

        CUserCmd cmd{};
        cmd.buttons = (1 << 1); // Preserve unrelated IN_JUMP while adding attack.
        const Vec3 eye{0.0f, 0.0f, 64.0f};
        const QAngle punch{2.0f, -4.0f, 0.0f};
        const std::vector<RageTargetPoint> points = {
            {1, RageHitbox::Head, {100.0f, 0.0f, 64.0f}, 100.0f, 100}
        };

        std::cout << test.name << std::endl;
        const bool ran = Ragebot::Run(cmd, eye, punch, 0.0f, points, cfg);
        assert(ran);
        assert(cmd.buttons == ((1 << 1) | 1));
        assert(std::abs(cmd.viewangles.x - test.pitch) < 0.0001f);
        assert(std::abs(cmd.viewangles.y - test.yaw) < 0.0001f);
        assert(cmd.viewangles.z == 0.0f);
    }

    std::cout << "ragebot_test PASS" << std::endl;
    return 0;
}
