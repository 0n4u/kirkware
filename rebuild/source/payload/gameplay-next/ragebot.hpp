// Complete Ragebot pipeline reconstruction from oracle RVA 0x1BD0C0, 0x1B4120, 0x1B6360
// Source: bootstrap-b1-oracle.dll (FUN_1e5dcdbd0c0, FUN_1e5dcdb4120, FUN_1e5dcdb6360)
#pragma once

#include "gameplay_common.hpp"
#include "rage_spread.hpp"
#include "rage_seed.hpp"
#include "no_recoil.hpp"
#include "sdk/sdk_types.hpp"
#include "../debug/kw_log.hpp"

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
    bool clip_known = false;  // a readable clip; zero means proven empty
    int clip = -1;
    bool rage_norecoil = true;
    float rage_norecoil_strength = 1.0f;
    bool rage_nospread = true;
    float rage_nospread_strength = 1.0f;
    int rage_nospread_type = 0; // 0 = standard cone inversion
    bool rage_fix_movement = true;
    float rage_fov = 180.0f;    // Rage usually full 180 or 360
    // A1 target selection.
    int sort = 0;               // 0 crosshair, 1 distance, 2 health, 3 random
    bool target_lock = false;
    int locked_target = -1;     // entity index kept while target_lock is on
    float max_distance = 8192.0f;
    unsigned seed = 0;          // deterministic random-sort seed (tick)
    // A10: the rage spread kernel takes a fixed seed when manipulation is on.
    bool seed_manipulation = false;
    unsigned custom_seed = 0;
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

    // Bounded movement prediction (A7). The original simulation tick count is
    // not recovered, so the caller supplies a horizon and the lead is capped;
    // this is the documented bounded prediction the plan allows.
    static Vec3 PredictPoint(const Vec3& pos, const Vec3& velocity,
                             float horizon_seconds, float max_lead) noexcept {
        if (horizon_seconds <= 0.0f) return pos;
        Vec3 lead{velocity.x * horizon_seconds, velocity.y * horizon_seconds,
                  velocity.z * horizon_seconds};
        const float length =
            std::sqrt(lead.x * lead.x + lead.y * lead.y + lead.z * lead.z);
        if (max_lead > 0.0f && length > max_lead) {
            const float scale = max_lead / length;
            lead.x *= scale;
            lead.y *= scale;
            lead.z *= scale;
        }
        return Vec3{pos.x + lead.x, pos.y + lead.y, pos.z + lead.z};
    }

    // Angular distance between the view forward vector and the eye->point
    // direction; the crosshair sort and the FOV gate use it.
    static float AngleToPoint(const Vec3& eye, const RageTargetPoint& point,
                              const sdk::QAngle& view) noexcept {
        const Vec3 d{point.world_pos.x - eye.x, point.world_pos.y - eye.y,
                     point.world_pos.z - eye.z};
        const sdk::QAngle aim = VectorToAngles(d);
        auto forward = [](const sdk::QAngle& a) {
            const float pitch = a.x * DEG2RAD;
            const float yaw = a.y * DEG2RAD;
            return Vec3{std::cos(pitch) * std::cos(yaw),
                        std::cos(pitch) * std::sin(yaw), -std::sin(pitch)};
        };
        const Vec3 fv = forward(view);
        const Vec3 fa = forward(aim);
        float dot = fv.x * fa.x + fv.y * fa.y + fv.z * fa.z;
        dot = std::clamp(dot, -1.0f, 1.0f);
        return std::acos(dot) * RAD2DEG;
    }

    static unsigned HashPoint(const RageTargetPoint& point, unsigned seed) noexcept {
        unsigned h = seed ^ (static_cast<unsigned>(point.entity_index) * 2654435761u) ^
                     (static_cast<unsigned>(static_cast<int>(point.hitbox)) * 97u);
        h ^= h >> 16;
        h *= 0x7feb352du;
        h ^= h >> 15;
        return h;
    }

    static bool SelectTarget(
        const Vec3& local_eye_pos,
        const sdk::QAngle& viewangles,
        const std::vector<RageTargetPoint>& points,
        const RagebotConfig& cfg,
        RageTargetPoint& out_point
    ) {
        if (!cfg.rage_enable || points.empty()) return false;

        std::vector<RageTargetPoint> filtered;
        filtered.reserve(points.size());
        for (const auto& point : points) {
            if (cfg.max_distance > 0.0f && point.distance > cfg.max_distance) continue;
            if (cfg.rage_fov < 179.9f &&
                AngleToPoint(local_eye_pos, point, viewangles) > cfg.rage_fov) {
                continue;
            }
            // Target lock: only the locked entity is eligible until it dies or
            // leaves the FOV/distance window.
            if (cfg.target_lock && cfg.locked_target > 0 &&
                point.entity_index != cfg.locked_target) {
                continue;
            }
            filtered.push_back(point);
        }
        if (filtered.empty()) return false;

        auto head_first = [](const RageTargetPoint& a, const RageTargetPoint& b) {
            if (a.hitbox == RageHitbox::Head && b.hitbox != RageHitbox::Head) return true;
            if (b.hitbox == RageHitbox::Head && a.hitbox != RageHitbox::Head) return false;
            return a.distance < b.distance;
        };
        switch (cfg.sort) {
            case 1:  // distance
                std::sort(filtered.begin(), filtered.end(), [&](const auto& a, const auto& b) {
                    if (a.distance != b.distance) return a.distance < b.distance;
                    return head_first(a, b);
                });
                break;
            case 2:  // health
                std::sort(filtered.begin(), filtered.end(), [&](const auto& a, const auto& b) {
                    if (a.health != b.health) return a.health < b.health;
                    return head_first(a, b);
                });
                break;
            case 3:  // deterministic random per tick
                std::sort(filtered.begin(), filtered.end(), [&](const auto& a, const auto& b) {
                    const unsigned ha = HashPoint(a, cfg.seed);
                    const unsigned hb = HashPoint(b, cfg.seed);
                    if (ha != hb) return ha < hb;
                    return head_first(a, b);
                });
                break;
            case 0:  // crosshair
            default:
                std::sort(filtered.begin(), filtered.end(), [&](const auto& a, const auto& b) {
                    const float aa = AngleToPoint(local_eye_pos, a, viewangles);
                    const float ab = AngleToPoint(local_eye_pos, b, viewangles);
                    if (aa != ab) return aa < ab;
                    return head_first(a, b);
                });
                break;
        }

        out_point = filtered.front();
        return true;
    }

    // Compatibility overload: callers without a view angle use yaw 0 for the
    // crosshair sort; the other sorts do not depend on it.
    static bool SelectTarget(
        const Vec3& local_eye_pos,
        const std::vector<RageTargetPoint>& points,
        const RagebotConfig& cfg,
        RageTargetPoint& out_point
    ) {
        return SelectTarget(local_eye_pos, sdk::QAngle{0.0f, 0.0f, 0.0f}, points, cfg,
                            out_point);
    }

    // A10: the seed actually used by the last spread computation.
    inline static uint32_t last_used_seed = 0;

    // secret.listener override_aimbot_angle bridge (TickContext::ListenerHooks
    // shape): return true and fill out[3] to replace the computed aim angle.
    using AimAngleHook = bool (*)(int, const float[3], const float[3],
                                  float[3]);

    static bool Run(
        sdk::CUserCmd& cmd,
        const Vec3& local_eye_pos,
        const sdk::QAngle& punch_angle,
        float weapon_spread,
        const std::vector<RageTargetPoint>& candidates,
        const RagebotConfig& cfg,
        AimAngleHook angle_hook = nullptr,
        bool allow_autofire = true
    ) {
        if (!cfg.rage_enable) return false;

        RageTargetPoint target;
        if (!SelectTarget(local_eye_pos, cmd.viewangles, candidates, cfg, target)) {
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

        // A10 seed manipulation: pick the neutral engine seed. Disabling leaves
        // the engine-supplied random_seed untouched.
        if (cfg.seed_manipulation) {
            const std::uint32_t base =
                cfg.custom_seed != 0 ? cfg.custom_seed
                                     : static_cast<std::uint32_t>(cmd.random_seed);
            const SeedPick pick = PickNeutralSeed(base, SeedDrawsForType(0),
                                                  0.0005f, 4096);
            cmd.random_seed = static_cast<int>(pick.seed);
            last_used_seed = pick.seed;
        } else {
            last_used_seed = static_cast<std::uint32_t>(cmd.random_seed);
        }

        // Normalize
        aim_angles.x = NormalizePitch(aim_angles.x);
        aim_angles.y = NormalizeAngle(aim_angles.y);
        aim_angles.z = 0.0f;

        // Silent aim & movement fix
        if (cfg.rage_fix_movement) {
            const float before_x = cmd.move.x;
            const float before_y = cmd.move.y;
            CorrectMovement(cmd, original_angles, aim_angles);
            KW_PROOF(Combat, "movement_fix", 500,
                     "orig_yaw=%.1f aim_yaw=%.1f move_before=(%.1f,%.1f) "
                     "move_after=(%.1f,%.1f)",
                     original_angles.y, aim_angles.y, before_x, before_y,
                     cmd.move.x, cmd.move.y);
        }

        if (angle_hook) {
            const float orig[3] = {original_angles.x, original_angles.y,
                                   original_angles.z};
            const float targ[3] = {aim_angles.x, aim_angles.y, aim_angles.z};
            float out[3] = {aim_angles.x, aim_angles.y, aim_angles.z};
            if (angle_hook(target.entity_index, orig, targ, out)) {
                aim_angles.x = out[0];
                aim_angles.y = out[1];
                aim_angles.z = out[2];
            }
        }
        cmd.viewangles = aim_angles;

        // Auto-fire
        if (allow_autofire && cfg.rage_autofire && !(cfg.clip_known && cfg.clip == 0)) {
            cmd.buttons |= (1 << 0); // IN_ATTACK
        }

        return true;
    }
};

} // namespace kirkware::gameplay
