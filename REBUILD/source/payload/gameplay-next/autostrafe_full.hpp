// Auto-strafe fallback producer, reconstructed from payload RVA 0x2F6460
// (2,181 bytes). This is the body the CreateMove pass calls when the style
// entry 0x2F5F10 returned 0 while misc_auto_strafe and its keybind are active
// (measured call site 0x2F993A -> 0x2F994D). It is the airborne full path for
// move types the style entry rejects (anything but 2 WALK) and the
// command_number==0 case; it has no null-command/pawn gate and no
// avoid-collision call.
//
// Whole-body original-byte replay: tools/autostrafe_full_oracle.py, frozen in
// tests/payload/autostrafe_full_vectors.txt. Measured flow:
//
//  1. pawn->m_MoveType (+0x1FC): 8 NOCLIP / 9 LADDER / 10 OBSERVER -> return.
//  2. LookupNetvarOffset("m_fFlags"); when that resolves and the low byte has
//     bit 1 (FL_ONGROUND) -> return. The m_fFlags helper (0x7430) supplies the
//     dword flags; bit 0x400 (FL_FLY) -> return. A missing netvar reads as
//     zero and passes both gates.
//  3. Velocity netvar read #1; speed3d = sqrt((vy^2 + vx^2) + vz^2);
//     10.0 > speed3d -> return (ordered; NaN passes).
//  4. Four config int reads in order forward/left/back/right through the old
//     IInputSystem ABI (vk 0 inactive, button -1 rejects, IsButtonDown state).
//  5. Same key-angle table as 0x2F56E0 (forward dominates, then back; every
//     back combo also zeroes cmd->move.x). Any key adds remainder(angle, 360)
//     to the reference-yaw global unconditionally, angle 0 included.
//  6. Smooth factor = 1 - 0.15*(1 - cfg*0.01).
//  7. Velocity netvar read #2; speed2d = sqrt((vy^2 + vx^2) + 0.0).
//  8. speed2d ordered <= 0.5: cmd->move.x = 450 only, no reference write
//     (the key-angle add above already happened).
//     Otherwise a = remainder(reference_yaw - atan2(vy,vx)*RAD2DEG, 360);
//     cmd->move.x = clamp(5850/speed2d, +-450) with the measured pointer
//     select (NaN keeps the ratio); cmd->move.y = a > 0 ? -450 : +450 (NaN
//     -> +450); reference_yaw = remainder(reference_yaw - a*smooth, 360).
//
// The tail scans the global directly (no pre-remainder like the style-3
// body); the two forms agree modulo 360.
#pragma once

#include "gameplay_common.hpp"
#include "faststop.hpp"

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

inline constexpr int kFullStrafeMoveTypeNoclip = 8;
inline constexpr int kFullStrafeMoveTypeLadder = 9;
inline constexpr int kFullStrafeMoveTypeObserver = 10;
inline constexpr std::uint32_t kFlagOnGroundBit = 0x1;
inline constexpr std::uint32_t kFlagFlyBit = 0x400;

struct FullStrafeInput {
    int move_type = 0;           // entity+0x1FC raw byte
    bool flags_resolved = true;  // netvar present; missing reads as zero
    std::uint32_t flags = 0;
    bool have_velocity = false;  // missing netvar reads as zero
    Vec3 gate_velocity{};
    Vec3 velocity{};
    bool key_forward = false;
    bool key_left = false;
    bool key_back = false;
    bool key_right = false;
    int smooth = 0;
    float reference_yaw = 0.0f;  // reference-yaw global at entry
};

struct FullStrafeOutput {
    bool ran = false;       // passed the move-type/flags/speed gates
    bool slow_path = false; // speed2d <= 0.5 branch
    bool wrote_move_x = false;
    bool wrote_move_y = false;
    float move_x = 0.0f;
    float move_y = 0.0f;
    float reference_yaw = 0.0f;
};

inline FullStrafeOutput RunFullStrafe(const FullStrafeInput& in) {
    FullStrafeOutput out;
    out.reference_yaw = in.reference_yaw;

    if (in.move_type == kFullStrafeMoveTypeNoclip ||
        in.move_type == kFullStrafeMoveTypeLadder ||
        in.move_type == kFullStrafeMoveTypeObserver) {
        return out;
    }
    const std::uint32_t flags = in.flags_resolved ? in.flags : 0u;
    if ((flags & kFlagOnGroundBit) != 0u) return out;
    if ((flags & kFlagFlyBit) != 0u) return out;

    const Vec3 gate = in.have_velocity ? in.gate_velocity : Vec3{};
    float gate_sq = gate.y * gate.y;
    gate_sq += gate.x * gate.x;
    gate_sq += gate.z * gate.z;
    const float gate_speed = std::sqrt(gate_sq);
    if (10.0f > gate_speed) return out;

    // Key-angle table, measured precedence. The no-key case falls through with
    // angle 0 and still adds remainder(0, 360) to the reference global.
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
    float ref = in.reference_yaw + std::remainder(angle, 360.0f);

    const float cfg = static_cast<float>(in.smooth);
    const float ramp = 1.0f - cfg * 0.01f;
    const float smooth_factor = 1.0f - ramp * 0.15f;

    const Vec3 vel = in.have_velocity ? in.velocity : Vec3{};
    float tail_sq = vel.y * vel.y;
    tail_sq += vel.x * vel.x;
    tail_sq += 0.0f;
    const float speed2d = std::sqrt(tail_sq);

    out.ran = true;
    out.reference_yaw = ref;

    // COMISS 0.5, speed2d -> JB enters the main branch; unordered (NaN) also
    // enters it, so only an ordered speed2d <= 0.5 stays on the slow path.
    if (0.5f >= speed2d) {
        out.slow_path = true;
        out.move_x = 450.0f;
        out.wrote_move_x = true;
        return out;
    }

    const float heading = std::atan2(vel.y, vel.x) * RAD2DEG;
    const float a = std::remainder(ref - heading, 360.0f);
    const float ratio = 5850.0f / speed2d;

    float move_x = ratio;
    if (!(std::isnan(ratio) || -450.0f <= ratio)) {
        move_x = -450.0f;
    }
    if (!(std::isnan(ratio) || ratio <= 450.0f)) {
        move_x = 450.0f;
    }

    out.move_x = move_x;
    out.move_y = (a > 0.0f) ? -450.0f : 450.0f;
    out.wrote_move_x = true;
    out.wrote_move_y = true;
    out.reference_yaw = std::remainder(ref - a * smooth_factor, 360.0f);
    return out;
}

} // namespace kirkware::gameplay
