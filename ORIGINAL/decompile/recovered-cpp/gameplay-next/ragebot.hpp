// Complete Ragebot pipeline reconstruction from oracle RVA 0x1BD0C0, 0x1B4120, 0x1B6360
// Source: bootstrap-b1-oracle.dll (FUN_1e5dcdbd0c0, FUN_1e5dcdb4120, FUN_1e5dcdb6360)
#pragma once

#include "gameplay_common.hpp"
#include "rage_spread.hpp"
#include "no_recoil.hpp"
#include "sdk/sdk_types.hpp"

#include <vector>
#include <cmath>
#include <algorithm>

namespace kirkware::gameplay {

enum class RageHitbox : int {
    Head = 0,
    Neck = 1,
    Chest = 2,
    Pelvis = 3,
    LeftArm = 4,
    RightArm = 5,
    LeftLeg = 6,
    RightLeg = 7
};

struct RageTargetPoint {
    int entity_index = -1;
    RageHitbox hitbox = RageHitbox::Head;
    Vec3 world_pos{};
    float distance = 0.0f;
    int health = 100;
};

struct RagebotConfig {
    bool rage_enable = false;
    bool rage_autofire = true;
    bool rage_norecoil = true;
    float rage_norecoil_strength = 1.0f;
    bool rage_nospread = true;
    float rage_nospread_strength = 1.0f;
    int rage_nospread_type = 0; // 0 = standard cone inversion
    bool rage_fix_movement = true;
    float rage_fov = 180.0f;    // Rage usually full 180 or 360
};

class Ragebot {
public:
    static sdk::QAngle VectorToAngles(const Vec3& delta) {
        float hyp = std::sqrt(delta.x * delta.x + delta.y * delta.y);
        float pitch = -std::atan2(delta.z, hyp) * RAD2DEG;
        float yaw = std::atan2(delta.y, delta.x) * RAD2DEG;
        return {NormalizePitch(pitch), NormalizeAngle(yaw), 0.0f};
    }

    // Movement correction (silent aim): preserves intended movement direction when angles change
    static void CorrectMovement(sdk::CUserCmd& cmd, const sdk::QAngle& original_angles, const sdk::QAngle& new_angles) {
        float delta_yaw = (new_angles.y - original_angles.y) * DEG2RAD;
        float cos_yaw = std::cos(delta_yaw);
        float sin_yaw = std::sin(delta_yaw);

        float forward = cmd.move.x;
        float side = cmd.move.y;

        cmd.move.x = cos_yaw * forward - sin_yaw * side;
        cmd.move.y = sin_yaw * forward + cos_yaw * side;
    }

    static bool SelectTarget(
        const Vec3& /*local_eye_pos*/,
        const std::vector<RageTargetPoint>& points,
        const RagebotConfig& cfg,
        RageTargetPoint& out_point
    ) {
        if (!cfg.rage_enable || points.empty()) return false;

        // Priority sort: head/chest points first, then lowest distance
        std::vector<RageTargetPoint> sorted = points;
        std::sort(sorted.begin(), sorted.end(), [](const auto& a, const auto& b) {
            if (a.hitbox == RageHitbox::Head && b.hitbox != RageHitbox::Head) return true;
            if (b.hitbox == RageHitbox::Head && a.hitbox != RageHitbox::Head) return false;
            return a.distance < b.distance;
        });

        out_point = sorted.front();
        return true;
    }

    static bool Run(
        sdk::CUserCmd& cmd,
        const Vec3& local_eye_pos,
        const sdk::QAngle& punch_angle,
        float weapon_spread,
        const std::vector<RageTargetPoint>& candidates,
        const RagebotConfig& cfg
    ) {
        if (!cfg.rage_enable) return false;

        RageTargetPoint target;
        if (!SelectTarget(local_eye_pos, candidates, cfg, target)) {
            return false;
        }

        sdk::QAngle original_angles = cmd.viewangles;

        // Base aim vector
        Vec3 delta{target.world_pos.x - local_eye_pos.x, target.world_pos.y - local_eye_pos.y, target.world_pos.z - local_eye_pos.z};
        sdk::QAngle aim_angles = VectorToAngles(delta);

        // Recoil compensation (ComputeNoRecoil fragment)
        if (cfg.rage_norecoil) {
            NoRecoilInput recoil_in{};
            recoil_in.norecoil_enabled = cfg.rage_norecoil;
            recoil_in.norecoil_strength = cfg.rage_norecoil_strength;
            recoil_in.punch_pitch = punch_angle.x;
            recoil_in.punch_yaw = punch_angle.y;
            recoil_in.view_pitch = aim_angles.x;
            recoil_in.view_yaw = aim_angles.y;

            NoRecoilOutput recoil_out{};
            ComputeNoRecoil(recoil_in, recoil_out);
            aim_angles.x = recoil_out.final_pitch;
            aim_angles.y = recoil_out.final_yaw;
        }

        // Spread compensation (ComputeRageSpread fragment)
        if (cfg.rage_nospread && weapon_spread > 0.0f) {
            SpreadCalcInput spread_in{};
            spread_in.nospread_enabled = true;
            spread_in.nospread_strength = cfg.rage_nospread_strength;
            spread_in.weapon_cone = weapon_spread;
            spread_in.cmd_number = static_cast<uint32_t>(cmd.command_number);
            spread_in.view_pitch = aim_angles.x;
            spread_in.view_yaw = aim_angles.y;

            SpreadCalcOutput spread_out{};
            ComputeRageSpread(spread_in, spread_out);
            aim_angles.x = spread_out.final_pitch;
            aim_angles.y = spread_out.final_yaw;
        }

        // Normalize
        aim_angles.x = NormalizePitch(aim_angles.x);
        aim_angles.y = NormalizeAngle(aim_angles.y);
        aim_angles.z = 0.0f;

        // Silent aim & movement fix
        if (cfg.rage_fix_movement) {
            CorrectMovement(cmd, original_angles, aim_angles);
        }

        cmd.viewangles = aim_angles;

        // Auto-fire
        if (cfg.rage_autofire) {
            cmd.buttons |= (1 << 0); // IN_ATTACK
        }

        return true;
    }
};

} // namespace kirkware::gameplay
