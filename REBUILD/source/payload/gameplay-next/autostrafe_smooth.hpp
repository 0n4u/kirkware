// Smooth auto-strafe producer (style 3), reconstructed from payload RVA
// 0x2F56E0 (2,200 bytes). This is the body the style-3 delegate of the
// auto-strafe entry (0x2F5F10 -> 0x2F56E0) invokes with (CUserCmd*, pawn).
//
// Whole-body original-byte replay: tools/autostrafe_smooth_oracle.py, frozen
// in tests/payload/autostrafe_smooth_vectors.txt. Measured flow:
//
//  1. null cmd or null pawn -> return.
//  2. Velocity netvar m_vecVelocity[0] read #1; 3D speed =
//     sqrt((vy^2 + vx^2) + vz^2). Exit when 10.0 > speed (ordered).
//  3. Four config int reads in order forward/left/back/right
//     (misc_auto_strafe_forward_key etc). Each non-zero vk goes through the
//     old IInputSystem ABI: VirtualKeyToButtonCode (slot 0x168), reject -1,
//     then IsButtonDown (slot 0x78). The live port receives the host-resolved
//     physical key state (KeybindPoller/GetAsyncKeyState), matching the
//     established keybind modeling.
//  4. Angle table (forward dominates, then back, then left/right):
//     fwd+left 45, fwd+right -45, fwd 0; back+left 135, back+right -135,
//     back 180 (every back combo also zeroes cmd->move.x, later overwritten);
//     left 90, right -90. Any effective key adds remainder(angle, 360) to the
//     reference-yaw global.
//  5. Smooth factor = 1 - (1 - cfg*0.01) * 0.15.
//  6. Velocity netvar read #2; 2D speed = sqrt((vy^2 + vx^2) + 0.0).
//  7. ref_local = remainder(reference_yaw_global, 360); AvoidCollision
//     (0x2F4ED0) runs on it unconditionally, then:
//       speed2d ordered <= 0.5: cmd->move.x = 450, nothing else written.
//       otherwise: a = remainder(ref_local - atan2(vy, vx)*RAD2DEG, 360);
//                  cmd->move.x = clamp(5850 / speed2d, -450, 450);
//                  cmd->move.y = a > 0 ? -450 : +450;
//                  reference_yaw_global = remainder(ref_local - a*smooth, 360).
#pragma once

#include "gameplay_common.hpp"
#include "faststop.hpp"

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

inline constexpr float kSmoothStrafeMinSpeed3d = 10.0f;
inline constexpr float kSmoothStrafeSlowSpeed = 0.5f;
inline constexpr float kSmoothStrafeBase = 5850.0f;
inline constexpr float kSmoothStrafeLimit = 450.0f;

struct SmoothStrafeInput {
    bool have_cmd = false;
    bool have_pawn = false;
    // Velocity read #1 (gate) and read #2 (tail). In the live call both come
    // from the same snapshot; the model keeps them separate because the
    // measured body reads the netvar twice.
    Vec3 gate_velocity{};
    Vec3 velocity{};
    bool key_forward = false;
    bool key_left = false;
    bool key_back = false;
    bool key_right = false;
    int smooth = 0;              // misc_auto_strafe_smooth
    float reference_yaw = 0.0f;  // reference-yaw global at entry
};

struct SmoothStrafeOutput {
    bool ran = false;       // passed the cmd/pawn/speed gates
    bool slow_path = false; // speed2d <= 0.5 branch
    bool wrote_move_x = false;
    bool wrote_move_y = false;
    float move_x = 0.0f;
    float move_y = 0.0f;
    float reference_yaw = 0.0f;
    bool avoid_called = false;
    float avoid_speed = 0.0f;
    float avoid_ref_in = 0.0f;
    float avoid_ref_out = 0.0f;
};

// The host supplies the real 0x2F4ED0 model here (RunAvoidCollision with the
// live hull tracer); `ref` is read and optionally rewritten in place.
using SmoothStrafeAvoidFn = void (*)(void* context, float speed2d, float* ref);

inline SmoothStrafeOutput RunSmoothStrafe(
    const SmoothStrafeInput& in,
    SmoothStrafeAvoidFn avoid,
    void* avoid_context
) {
    SmoothStrafeOutput out;
    out.reference_yaw = in.reference_yaw;

    if (!in.have_cmd || !in.have_pawn) {
        return out;
    }

    // Gate speed: (vy^2 + vx^2) + vz^2, then sqrt. COMISS 10.0, speed -> JA.
    float gate_sq = in.gate_velocity.y * in.gate_velocity.y;
    gate_sq += in.gate_velocity.x * in.gate_velocity.x;
    gate_sq += in.gate_velocity.z * in.gate_velocity.z;
    const float gate_speed = std::sqrt(gate_sq);
    if (kSmoothStrafeMinSpeed3d > gate_speed) {
        return out;
    }

    // Key-angle table, measured precedence. The no-key case falls through with
    // angle 0 and still adds remainder(0, 360) to the reference global, exactly
    // like the original write at 0x2F5C52.
    float angle = 0.0f;
    if (in.key_forward) {
        if (in.key_left) angle = 45.0f;
        else if (in.key_right) angle = -45.0f;
    } else if (in.key_back) {
        if (in.key_left) angle = 135.0f;
        else if (in.key_right) angle = -135.0f;
        else angle = 180.0f;
    } else {
        if (in.key_left) angle = 90.0f;
        else if (in.key_right) angle = -90.0f;
    }

    // *reference_yaw_global += remainder(angle, 360), unconditional after the
    // gates (the back combos also zero cmd->move.x there, but the tail always
    // overwrites move.x, so that store has no observable effect).
    float ref = in.reference_yaw + std::remainder(angle, 360.0f);

    // Smooth factor, measured operand order.
    const float cfg = static_cast<float>(in.smooth);
    const float ramp = 1.0f - cfg * 0.01f;
    const float smooth_factor = 1.0f - ramp * 0.15f;

    // Tail speed: (vy^2 + vx^2) + 0.0, then sqrt.
    float tail_sq = in.velocity.y * in.velocity.y;
    tail_sq += in.velocity.x * in.velocity.x;
    tail_sq += 0.0f;
    const float speed2d = std::sqrt(tail_sq);

    out.ran = true;
    // The reference global already carries the key-angle add; the slow path
    // below never rewrites it.
    out.reference_yaw = ref;

    // ref_local = remainder(reference_yaw_global, 360); the avoid-collision
    // helper runs on it before the speed branch.
    float ref_local = std::remainder(ref, 360.0f);
    out.avoid_called = true;
    out.avoid_speed = speed2d;
    out.avoid_ref_in = ref_local;
    if (avoid) {
        avoid(avoid_context, speed2d, &ref_local);
    }
    out.avoid_ref_out = ref_local;

    // COMISS 0.5, speed2d -> JB enters the main branch; unordered (NaN) also
    // enters it, so only an ordered speed2d <= 0.5 stays on the slow path.
    if (kSmoothStrafeSlowSpeed >= speed2d) {
        out.slow_path = true;
        out.move_x = kSmoothStrafeLimit;
        out.wrote_move_x = true;
        return out;
    }

    const float heading = std::atan2(in.velocity.y, in.velocity.x) * RAD2DEG;
    const float a = std::remainder(ref_local - heading, 360.0f);
    const float ratio = kSmoothStrafeBase / speed2d;

    // Pointer-select clamp semantics: -450 if below, +450 if above, NaN stays
    // the ratio (the measured COMOVBE takes both branches unordered).
    float move_x = ratio;
    if (!(std::isnan(ratio) || -kSmoothStrafeLimit <= ratio)) {
        move_x = -kSmoothStrafeLimit;
    }
    if (!(std::isnan(ratio) || ratio <= kSmoothStrafeLimit)) {
        move_x = kSmoothStrafeLimit;
    }

    out.move_x = move_x;
    out.move_y = (a > 0.0f) ? -kSmoothStrafeLimit : kSmoothStrafeLimit;
    out.wrote_move_x = true;
    out.wrote_move_y = true;
    out.reference_yaw = std::remainder(
        ref_local - a * smooth_factor, 360.0f);
    return out;
}

} // namespace kirkware::gameplay
