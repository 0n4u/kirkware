#pragma once
// Fast stop kernel, recovered from payload RVA 0x2F4C20 (size 685).
//
// Measured behaviour (decompile 002f4c20.c + instruction-level check of the
// reference image):
//   gate: config "misc_faststop" on, m_fFlags present and FL_ONGROUND set,
//         buttons & 0x61A == 0 (IN_JUMP|IN_FORWARD|IN_BACK|IN_MOVELEFT|
//         IN_MOVERIGHT). IN_ATTACK and IN_DUCK are not part of the gate.
//   read: m_vecVelocity[0..2]; missing netvar reads as (0,0,0).
//   speed: sqrt(vx^2+vy^2+vz^2) -- the full 3D speed, not the horizontal one.
//   speed < 5        -> no write at all.
//   speed >= 5       -> the kernel always writes both move components:
//       pitch = atan2(-vz, sqrt(vx^2+vy^2)) * RAD2DEG
//       yaw   = reference_yaw - atan2(vy, vx) * RAD2DEG
//       fwd   = AngleVectors(pitch, yaw).forward (0x5F00, forward basis)
//       move  = (-speed * fwd.x, -speed * fwd.y)
//   speed <= 13      -> after the write the two components become 0.
//
// reference_yaw is the module global at RVA 0x7CE984 (EA 0x1E5DD3CE984),
// zero-initialised by the image. The original writes it from the auto-strafe
// producers (0x2F5F10 style 0: remainder(viewangles.y, 360); RVA 2F6460:
// accumulated camera delta); the consumer itself never writes it.

#include "gameplay_common.hpp"

#include <cmath>

namespace kirkware::gameplay {

// The original gate mask, IN_JUMP|IN_FORWARD|IN_BACK|IN_MOVELEFT|IN_MOVERIGHT.
inline constexpr int kFastStopMoveMask = 0x61A;
inline constexpr float kFastStopArmSpeed = 5.0f;
inline constexpr float kFastStopZeroSpeed = 13.0f;
// denorm_min; the 0x5F00 normaliser adds it before the reciprocal, which is
// why a plain 1.0f divisor is not the same arithmetic (see the disassembly of
// 0x5F00 at 0x5FBB: addss [rip+0x67d17d] -> 0x1E5DD283140 == 0x00000001).
inline constexpr float kFastStopTrueMin = 1.401298464324817e-45f;

struct FastStopInput {
    bool enabled = false;
    bool have_flags = false;
    bool on_ground = false;
    bool have_velocity = false;
    int buttons = 0;
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    float reference_yaw = 0.0f;
};

struct FastStopOutput {
    bool wrote = false;
    float move_x = 0.0f;
    float move_y = 0.0f;
};

// Source AngleVectors forward basis as compiled into 0x5F00. The operation
// order follows the disassembly: sin/cos of the pitch and yaw in radians,
// (cos yaw cos pitch, sin yaw cos pitch, -sin pitch), then the sum-of-squares
// normaliser with the denorm-minimum addend.
inline Vec3 FastStopForwardFromAngles(float pitch_deg, float yaw_deg) noexcept {
    const float sp = std::sin(pitch_deg * DEG2RAD);
    const float cp = std::cos(pitch_deg * DEG2RAD);
    const float sy = std::sin(yaw_deg * DEG2RAD);
    const float cy = std::cos(yaw_deg * DEG2RAD);
    Vec3 out{cp * cy, cp * sy, -sp};
    const float len = std::sqrt(out.x * out.x + out.y * out.y + out.z * out.z);
    const float inv = 1.0f / (len + kFastStopTrueMin);
    out.x *= inv;
    out.y *= inv;
    out.z *= inv;
    return out;
}

inline FastStopOutput ComputeFastStop(const FastStopInput& in) noexcept {
    FastStopOutput out{};
    if (!in.enabled) return out;
    if (!in.have_flags || !in.on_ground) return out;
    if ((in.buttons & kFastStopMoveMask) != 0) return out;
    if (!in.have_velocity) return out;

    const float vx = in.vx;
    const float vy = in.vy;
    const float vz = in.vz;
    const float horizontal_sq = vx * vx + vy * vy;
    const float speed = std::sqrt(horizontal_sq + vz * vz);
    // The original compares with `comiss 5.0, speed; ja` (0x2F4DAE): it skips
    // only when 5.0 > speed. NaN is unordered, so it *passes* this compare and
    // ends up in the zero band below, where the original writes (0,0).
    if (kFastStopArmSpeed > speed) return out;

    const float pitch = std::atan2(-vz, std::sqrt(horizontal_sq)) * RAD2DEG;
    const float velocity_yaw = std::atan2(vy, vx) * RAD2DEG;
    const Vec3 fwd = FastStopForwardFromAngles(pitch, in.reference_yaw - velocity_yaw);

    out.move_x = -speed * fwd.x;
    out.move_y = -speed * fwd.y;
    // `comiss speed, 13.0; ja` (0x2F4E64): the zero band is everything that is
    // not strictly above 13.0, and an unordered NaN also takes this branch.
    if (!(speed > kFastStopZeroSpeed)) {
        out.move_x = 0.0f;
        out.move_y = 0.0f;
    }
    out.wrote = true;
    return out;
}

// Producer shared by the auto-strafe kernels: the default style writes the
// camera yaw reduced into [-180, 180] via the UCRT remainderf path
// (0x2F5F10 at 0x2F6243: xmm1 = 360.0, xmm0 = cmd->viewangles.y, call
// 0x4C2070). remainderf keeps the sign of the dividend, which is what the
// exact implementation does; std::remainder rounds to nearest even quotient.
inline float FastStopReferenceFromViewYaw(float view_yaw_deg) noexcept {
    return std::remainder(view_yaw_deg, 360.0f);
}

} // namespace kirkware::gameplay
