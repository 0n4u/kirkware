// Legitbot smoothing fragment reconstruction from oracle RVA 0xD100
// Source: bootstrap-b1-oracle.dll, function FUN_1e5dcc0d100
// Bounded fragment: smoothing computation at approximately [0xD730, 0xDFA5)
// Pure mathematical computation, no native dependencies

#pragma once

#include <cstdint>
#include <algorithm>
#include <cmath>
#include "gameplay_common.hpp"

namespace kirkware::gameplay {

// Substituted call signatures
using RandomFloatFunc = float(*)();           // 0x168060: random float [0,1)
using RandomFloat2Func = float(*)();          // 0x168060: second random float
using RandomNeg1To1Func = float(*)();         // 0x1695E0: random float [-1,1]
using GetTickCountFunc = double(*)();         // IAT: GetTickCount64
using ClampFunc = float(*)(float, float, float); // 0x5C2070 or similar

// Input state for smoothing fragment
struct LegitSmoothingInput {
    // Angle deltas (target - current)
    float delta_pitch = 0.0f;
    float delta_yaw = 0.0f;
    
    // Config values (read from config at 0xFC90/0x10150)
    float smoothing_delta = 0.0f;         // legit_smoothing_delta
    float smoothing_randomization = 0.0f; // legit_smoothing_randomization
    float smoothing_multiply = 1.0f;      // legit_smoothing_multiply
    float smoothing_distance = 0.0f;      // legit_smoothing_distance
    float smoothing_overshoot = 0.0f;     // legit_smoothing_overshoot
    float smoothing_speed = 1.0f;         // legit_smoothing_speed
    float smoothing_normalization = 0.0f; // legit_smoothing_normalization
    float max_angle_step = 0.0f;          // legit_max_angle_step
    float reaction_delay_min = 0.0f;      // legit_reaction_delay_min
    float reaction_delay_max = 0.0f;      // legit_reaction_delay_max
    float aim_noise = 0.0f;               // legit_aim_noise
    int tpt = 0;                          // legit_tpt
    bool round_values = false;            // legit_round_values
    
    // Engine state
    double server_time = 0.0;             // *DAT_1e5dd3ea8b8 (global curtime)
    float distance_to_target = 0.0f;      // Computed distance
    float fov_to_target = 0.0f;           // Computed FOV
    
    // Random state (substituted)
    float rand1 = 0.0f;                   // First random [0,1)
    float rand2 = 0.0f;                   // Second random [0,1)
    float rand3 = 0.0f;                   // Third random [-1,1]
    float rand4 = 0.0f;                   // Fourth random [-1,1]
    float rand5 = 0.0f;                   // Fifth random [-1,1]
    float rand6 = 0.0f;                   // Sixth random [-1,1]
};

// Output state
struct LegitSmoothingOutput {
    float smoothed_pitch = 0.0f;
    float smoothed_yaw = 0.0f;
    float final_pitch = 0.0f;
    float final_yaw = 0.0f;
    bool clamped = false;
};

// Helper: round to TPT precision. 10^tpt overflows float beyond 38 digits;
// a stored tpt of 128 (the slider's seeded value) used to produce inf, then
// inf/inf = NaN, which the aim write carried into the live viewangles. Cap the
// precision at what a 32-bit float can represent meaningfully.
inline float RoundToTPT(float value, int tpt) {
    if (tpt <= 0) return value;
    const int digits = tpt > 6 ? 6 : tpt;
    float factor = 1.0f;
    for (int i = 0; i < digits; ++i) factor *= 10.0f;
    return std::round(value * factor) / factor;
}

// Core smoothing computation - extracted from oracle [0xD730, 0xDFA5)
inline void ComputeLegitSmoothing(const LegitSmoothingInput& in, LegitSmoothingOutput& out) {
    out = {};
    
    // Step 1: Apply smoothing_delta (base smoothing factor)
    // Oracle: fVar15 = delta * smoothing_delta
    float smoothed_pitch = in.delta_pitch * in.smoothing_delta;
    float smoothed_yaw = in.delta_yaw * in.smoothing_delta;

    // A14 overall speed: >1 moves faster, <1 slower. A missing/zero value is
    // treated as neutral so the recovered defaults stay stable.
    float speed = (std::isfinite(in.smoothing_speed) && in.smoothing_speed > 0.0f)
                      ? in.smoothing_speed
                      : 1.0f;
    speed = std::clamp(speed, 0.01f, 100.0f);
    smoothed_pitch *= speed;
    smoothed_yaw *= speed;
    
    // Step 2: Apply smoothing_randomization
    // Oracle: fVar14 = random * smoothing_randomization
    // Then: smoothed = smoothed * (1 + randomization) or similar
    float rand_factor = 1.0f + in.rand3 * in.smoothing_randomization;
    smoothed_pitch *= rand_factor;
    smoothed_yaw *= rand_factor;
    
    // Step 3: Distance-based smoothing (smoothing_distance)
    // Oracle: distance_factor = distance / (smoothing_distance * 10.0)
    // if (distance_factor <= 1.0) distance_factor = 1.0
    // smoothed = smoothed / distance_factor
    float distance_factor = 1.0f;
    if (in.smoothing_distance > 0.0f) {
        distance_factor = in.distance_to_target / (in.smoothing_distance * 10.0f);
        if (distance_factor <= 1.0f) distance_factor = 1.0f;
    }
    if (!(distance_factor > 0.0f) || !std::isfinite(distance_factor)) distance_factor = 1.0f;
    smoothed_pitch /= distance_factor;
    smoothed_yaw /= distance_factor;

    // A14 normalization: the closer the view already is to the target, the
    // slower the remaining steps. fov_to_target is an angle, so guard the
    // divisor and cap the factor to keep the step finite.
    if (std::isfinite(in.smoothing_normalization) &&
        in.smoothing_normalization > 0.0f) {
        const float fov = std::max(std::fabs(in.fov_to_target), 0.5f);
        const float norm_factor =
            std::clamp(1.0f + in.smoothing_normalization / fov, 1.0f, 1000.0f);
        smoothed_pitch /= norm_factor;
        smoothed_yaw /= norm_factor;
    }

    // Step 4: Apply smoothing_multiply
    // Oracle: multiply_factor = (random + 1.0) * smoothing_multiply
    // Then: smoothed = smoothed / multiply_factor
    // A stored 0 (or a negative multiplier) used to make this divisor 0 and
    // produced 0/0 = NaN in the live viewangles when the crosshair already sat
    // on the hitbox (zero delta). Treat any non-positive multiplier as 1.
    float multiply_factor = 1.0f;
    if (in.smoothing_multiply > 0.0f) {
        multiply_factor = (in.rand1 + 1.0f) * in.smoothing_multiply;
        if (multiply_factor <= 1.0f) multiply_factor = 1.0f;
    }
    if (!(multiply_factor > 0.0f) || !std::isfinite(multiply_factor)) multiply_factor = 1.0f;
    smoothed_pitch /= multiply_factor;
    smoothed_yaw /= multiply_factor;
    
    // Step 5: Apply smoothing_overshoot
    // Oracle: overshoot_factor = overshoot * random
    // Then: smoothed = smoothed * overshoot_factor
    if (in.smoothing_overshoot > 0.0f) {
        float overshoot_factor = in.smoothing_overshoot * in.rand4;
        smoothed_pitch *= overshoot_factor;
        smoothed_yaw *= overshoot_factor;
    }
    
    // Step 6: Reaction delay (simulated as additional smoothing)
    // Oracle: uses random between min/max delay
    // For bounded fragment, we apply as additional divisor
    if (in.reaction_delay_max > in.reaction_delay_min) {
        float delay = in.reaction_delay_min + in.rand2 * (in.reaction_delay_max - in.reaction_delay_min);
        // Convert ms to frames at 66 tick: frames = delay / 15.15
        float delay_frames = delay / 15.15f;
        if (delay_frames > 0.0f) {
            smoothed_pitch /= delay_frames;
            smoothed_yaw /= delay_frames;
        }
    }
    
    out.smoothed_pitch = smoothed_pitch;
    out.smoothed_yaw = smoothed_yaw;
    
    // Step 7: Max angle step clamping
    // Oracle: if (max_angle_step > 0) clamp to [-max, max]
    if (in.max_angle_step > 0.0f) {
        float max_step = in.max_angle_step;
        if (std::abs(smoothed_pitch) > max_step) {
            smoothed_pitch = (smoothed_pitch > 0) ? max_step : -max_step;
            out.clamped = true;
        }
        if (std::abs(smoothed_yaw) > max_step) {
            smoothed_yaw = (smoothed_yaw > 0) ? max_step : -max_step;
            out.clamped = true;
        }
    }
    
    // Step 8: Apply aim noise
    // Oracle: adds random noise to final angles
    if (in.aim_noise > 0.0f) {
        smoothed_pitch += in.rand5 * in.aim_noise;
        smoothed_yaw += in.rand6 * in.aim_noise;
    }
    
    // Step 9: TPT rounding
    if (in.round_values) {
        smoothed_pitch = RoundToTPT(smoothed_pitch, in.tpt);
        smoothed_yaw = RoundToTPT(smoothed_yaw, in.tpt);
    }
    
    // Step 10: Final angle application and clamping
    // Oracle: adds to current view angles, clamps pitch to [-89, 89], yaw to [-180, 180]
    // For bounded fragment, we output the smoothed deltas
    if (!std::isfinite(smoothed_pitch)) smoothed_pitch = 0.0f;
    if (!std::isfinite(smoothed_yaw)) smoothed_yaw = 0.0f;
    out.final_pitch = NormalizePitch(smoothed_pitch);
    out.final_yaw = NormalizeAngle(smoothed_yaw);
}

// Simplified API for integration
inline Vec3 ApplyLegitSmoothing(const Vec3& current_angles, const Vec3& target_angles, const LegitSmoothingInput& config) {
    LegitSmoothingInput in = config;
    in.delta_pitch = NormalizePitch(target_angles.x - current_angles.x);
    in.delta_yaw = NormalizeAngle(target_angles.y - current_angles.y);
    
    LegitSmoothingOutput out;
    ComputeLegitSmoothing(in, out);
    
    Vec3 result;
    result.x = NormalizePitch(current_angles.x + out.final_pitch);
    result.y = NormalizeAngle(current_angles.y + out.final_yaw);
    result.z = current_angles.z; // Roll unchanged
    return result;
}

} // namespace kirkware::gameplay