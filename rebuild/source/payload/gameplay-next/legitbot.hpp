// Complete Legitbot pipeline reconstruction from oracle RVA 0xD100 and 0xAF40
// Source: bootstrap-b1-oracle.dll (FUN_1e5dcc0d100, FUN_1e5dcc0af40)
#pragma once

#include "gameplay_common.hpp"
#include "legit_smoothing.hpp"
#include "legit_bezier.hpp"
#include "sdk/sdk_types.hpp"

#include <vector>
#include <cmath>
#include <algorithm>

namespace kirkware::gameplay {

enum class LegitSortMode : int {
    ClosestToCrosshair = 0, // Lowest FOV delta
    ClosestDistance = 1,    // Lowest 3D Euclidean distance
    LowestHealth = 2,       // Lowest remaining health
    Random = 3              // Seeded deterministic random
};

struct LegitTargetCandidate {
    int entity_index = -1;
    Vec3 aim_point{};
    float distance = 0.0f;
    float fov = 0.0f;
    int health = 100;
};

struct LegitbotConfig {
    bool legit_enable = false;
    bool legit_aimingat_check = false;
    bool legit_recoil = false;
    float legit_recoil_strength = 1.0f; // punch compensation factor
    float legit_fov = 10.0f;            // Maximum FOV to engage
    float legit_max_distance = 4000.0f; // Max target distance in game units
    LegitSortMode legit_sort = LegitSortMode::ClosestToCrosshair;
    int legit_tpt = 0;                  // Ticks per target
    unsigned sort_seed = 0;             // deterministic random-sort seed

    // Smoothing settings (fed into ComputeLegitSmoothing)
    float legit_smoothing_delta = 0.2f;
    float legit_smoothing_randomization = 0.05f;
    float legit_smoothing_multiply = 1.0f;
    float legit_smoothing_distance = 0.0f;
    float legit_smoothing_speed = 1.0f;         // legit_smoothing_speed
    float legit_smoothing_normalization = 0.0f; // legit_smoothing_normalization
    // A13 recovered bezier control values (legit_bezier_0..3).
    BezierCurve legit_bezier{};
};

class Legitbot {
public:
    static float ComputeFov(const sdk::QAngle& current, const sdk::QAngle& target) {
        float d_pitch = NormalizePitch(target.x - current.x);
        float d_yaw = NormalizeAngle(target.y - current.y);
        return std::sqrt(d_pitch * d_pitch + d_yaw * d_yaw);
    }

    static sdk::QAngle VectorToAngles(const Vec3& delta) {
        float hyp = std::sqrt(delta.x * delta.x + delta.y * delta.y);
        float pitch = -std::atan2(delta.z, hyp) * RAD2DEG;
        float yaw = std::atan2(delta.y, delta.x) * RAD2DEG;
        return {NormalizePitch(pitch), NormalizeAngle(yaw), 0.0f};
    }

    static bool SelectTarget(
        const Vec3& local_eye_pos,
        const sdk::QAngle& current_viewangles,
        const std::vector<LegitTargetCandidate>& candidates,
        const LegitbotConfig& cfg,
        LegitTargetCandidate& out_target
    ) {
        if (!cfg.legit_enable || candidates.empty()) return false;

        std::vector<LegitTargetCandidate> valid;
        for (const auto& c : candidates) {
            if (c.distance > cfg.legit_max_distance) continue;
            Vec3 delta{c.aim_point.x - local_eye_pos.x, c.aim_point.y - local_eye_pos.y, c.aim_point.z - local_eye_pos.z};
            sdk::QAngle aim_angles = VectorToAngles(delta);
            float fov = ComputeFov(current_viewangles, aim_angles);
            if (fov <= cfg.legit_fov) {
                // A15: a target already under the crosshair is skipped so the
                // aim assist does not fight the player's own aim.
                if (cfg.legit_aimingat_check && fov < 0.5f) continue;
                LegitTargetCandidate item = c;
                item.fov = fov;
                valid.push_back(item);
            }
        }

        if (valid.empty()) return false;

        // Sort candidates
        if (cfg.legit_sort == LegitSortMode::ClosestToCrosshair) {
            std::sort(valid.begin(), valid.end(), [](const auto& a, const auto& b) {
                return a.fov < b.fov;
            });
        } else if (cfg.legit_sort == LegitSortMode::ClosestDistance) {
            std::sort(valid.begin(), valid.end(), [](const auto& a, const auto& b) {
                return a.distance < b.distance;
            });
        } else if (cfg.legit_sort == LegitSortMode::LowestHealth) {
            std::sort(valid.begin(), valid.end(), [](const auto& a, const auto& b) {
                return a.health < b.health;
            });
        } else if (cfg.legit_sort == LegitSortMode::Random) {
            auto hash = [&cfg](const LegitTargetCandidate& c) {
                unsigned h = static_cast<unsigned>(c.entity_index) * 2654435761u;
                h ^= cfg.sort_seed * 2246822519u;
                h ^= h >> 13;
                return h;
            };
            std::sort(valid.begin(), valid.end(), [&](const auto& a, const auto& b) {
                return hash(a) < hash(b);
            });
        }

        out_target = valid.front();
        return true;
    }

    static bool Run(
        sdk::CUserCmd& cmd,
        const Vec3& local_eye_pos,
        const sdk::QAngle& punch_angle,
        const std::vector<LegitTargetCandidate>& candidates,
        const LegitbotConfig& cfg
    ) {
        if (!cfg.legit_enable) return false;

        LegitTargetCandidate target;
        if (!SelectTarget(local_eye_pos, cmd.viewangles, candidates, cfg, target)) {
            return false;
        }

        // Calculate delta to target
        Vec3 delta{target.aim_point.x - local_eye_pos.x, target.aim_point.y - local_eye_pos.y, target.aim_point.z - local_eye_pos.z};
        sdk::QAngle aim_angles = VectorToAngles(delta);

        // Recoil punch compensation (0x1E5DCC0D100: 0x1E5DCC0D6CB)
        if (cfg.legit_recoil) {
            aim_angles.x -= punch_angle.x * cfg.legit_recoil_strength;
            aim_angles.y -= punch_angle.y * cfg.legit_recoil_strength;
            aim_angles.x = NormalizePitch(aim_angles.x);
            aim_angles.y = NormalizeAngle(aim_angles.y);
        }

        // Feed into smoothing calculation (0xD730)
        LegitSmoothingInput smooth_in{};
        smooth_in.delta_pitch = NormalizePitch(aim_angles.x - cmd.viewangles.x);
        smooth_in.delta_yaw = NormalizeAngle(aim_angles.y - cmd.viewangles.y);
        smooth_in.smoothing_delta = cfg.legit_smoothing_delta;
        smooth_in.smoothing_randomization = cfg.legit_smoothing_randomization;
        smooth_in.smoothing_multiply = cfg.legit_smoothing_multiply;
        smooth_in.smoothing_distance = cfg.legit_smoothing_distance;
        smooth_in.smoothing_speed = cfg.legit_smoothing_speed;
        smooth_in.smoothing_normalization = cfg.legit_smoothing_normalization;
        smooth_in.distance_to_target = target.distance;
        smooth_in.fov_to_target = target.fov;
        smooth_in.tpt = cfg.legit_tpt;

        LegitSmoothingOutput smooth_out{};
        ComputeLegitSmoothing(smooth_in, smooth_out);

        // A13: when the recovered bezier control values are set, place the step
        // on the curved path at the progress the smoothing asked for. The
        // curve returns to the target at t=1, so the aim still converges.
        if (cfg.legit_bezier.enabled()) {
            const float dp = NormalizePitch(aim_angles.x - cmd.viewangles.x);
            const float dy = NormalizeAngle(aim_angles.y - cmd.viewangles.y);
            const float total = std::sqrt(dp * dp + dy * dy);
            if (total > 1e-4f) {
                const float step = std::sqrt(smooth_out.smoothed_pitch *
                                                 smooth_out.smoothed_pitch +
                                             smooth_out.smoothed_yaw *
                                                 smooth_out.smoothed_yaw);
                const float t = std::clamp(step / total, 0.0f, 1.0f);
                const Vec3 pos = BezierCurveStep(
                    {cmd.viewangles.x, cmd.viewangles.y, cmd.viewangles.z},
                    {aim_angles.x, aim_angles.y, aim_angles.z}, t, cfg.legit_bezier);
                if (!std::isfinite(pos.x) || !std::isfinite(pos.y)) return false;
                cmd.viewangles.x = NormalizePitch(pos.x);
                cmd.viewangles.y = NormalizeAngle(pos.y);
                return true;
            }
        }

        // Apply smoothed step to viewangles. A non-finite step would poison the
        // engine's view state permanently (it survives respawn), so refuse it.
        const float next_pitch = NormalizePitch(cmd.viewangles.x + smooth_out.smoothed_pitch);
        const float next_yaw = NormalizeAngle(cmd.viewangles.y + smooth_out.smoothed_yaw);
        if (!std::isfinite(next_pitch) || !std::isfinite(next_yaw)) return false;
        cmd.viewangles.x = next_pitch;
        cmd.viewangles.y = next_yaw;


        return true;
    }
};

} // namespace kirkware::gameplay
