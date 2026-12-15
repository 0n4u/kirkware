// Auto-strafe style entry, reconstructed from payload RVA 0x2F5F10 (1,346
// bytes). This is the body the CreateMove pass calls before the full auto
// strafe path; it owns every style except the RVA 2F56E0 smooth delegate.
//
// Measured gates (whole-body original-byte replay tools/autostrafe_oracle.py):
//   cmd->command_number == 0                -> 0
//   entity->m_MoveType (+0x1FC) != 2        -> 0
//   m_fFlags & 0x400 (FL_FLY)               -> 0
//   !misc_auto_strafe || !key || FL_ONGROUND-> 0
// m_fFlags and m_vecVelocity[0] resolve through LookupNetvarOffset; a missing
// netvar reads as zero, which is why the missing-flags rows still run.
//
// Style 0 is the velocity-yaw kernel (the previous approximation):
//   speed3d = sqrt(vx^2 + vy^2 + vz^2)          (sequential adds)
//   10.0 > speed3d                              -> return 1, no writes
//   speed2d = sqrt(vx^2 + vy^2)
//   reference_yaw = remainder(viewangles.y, 360)
//   speed2d > 0.5:  a = remainder(reference_yaw - atan2(vy,vx)*RAD2DEG, 360)
//                   move = (clamp(5850/speed2d, -450, 450), a > 0 ? -450 : 450)
//                   reference_yaw = remainder(reference_yaw - a, 360)
//   else:           move = (450, 0)
// The shared reference global RVA 0x7CE984 is only written by this producer
// path and read later by the fast stop consumer in the same tick.
//
// Style 1 (turn): sidemove = -10000 / +10000 by the mousedx sign; zero delta
// keeps the command untouched and falls back to the float global 0x7D4AA0.
// Style 2 (direction): |mousedx| > 1 sidesteps; otherwise forwardmove=10000
// and sidemove=+-10000 by command_number parity.
// Style 3 delegates to RVA 2F56E0, now ported in autostrafe_smooth.hpp (the
// caller runs it at that exact call boundary when delegated_style3 == true).
// Styles >= 4 return 0 untouched.
#pragma once

#include "faststop.hpp"

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

struct StrafeStyleInput {
    std::uint32_t command_number = 0;  // CUserCmd+0x00
    int move_type = 0;                 // entity+0x1FC, must be 2 (MOVETYPE_WALK)
    bool have_flags = true;            // m_fFlags netvar resolved
    std::uint32_t flags = 0;           // m_fFlags
    bool auto_strafe = false;          // misc_auto_strafe config
    bool key_active = false;           // misc_auto_strafe_key resolver
    int style = 0;                     // misc_air_strafe_style
    float view_yaw = 0.0f;             // CUserCmd+0x0C
    bool have_velocity = true;         // m_vecVelocity[0] resolved
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    std::int16_t mousedx = 0;          // the wrapper's mouse-delta word
    float mouse_dx = 0.0f;             // float global 0x7D4AA0 (mousedx == 0)
};

struct StrafeStyleOutput {
    bool ran = false;                  // body result (1 = the body claimed the tick)
    bool wrote_x = false;
    bool wrote_y = false;
    float move_x = 0.0f;
    float move_y = 0.0f;
    float reference_yaw = 0.0f;        // updated shared movement reference
    bool wrote_reference = false;      // body stored the reference-yaw global
    bool delegated_style3 = false;     // RVA 2F56E0 must run the smooth body
};

// Style 1/2 use the int16 word when it is non-zero and the float global
// otherwise; the body reads both.
inline float StrafeMouseDelta(const StrafeStyleInput& in) noexcept {
    return in.mousedx != 0 ? static_cast<float>(in.mousedx) : in.mouse_dx;
}

inline StrafeStyleOutput RunStrafeStyle(const StrafeStyleInput& in,
                                        float reference_yaw) noexcept {
    StrafeStyleOutput out{};
    out.reference_yaw = reference_yaw;  // untouched on every exit that does not write

    if (in.command_number == 0) return out;
    if (in.move_type != 2) return out;

    const std::uint32_t flags = in.have_flags ? in.flags : 0u;
    if ((flags & 0x400u) != 0u) return out;          // FL_FLY
    const bool on_ground = (flags & 1u) != 0u;       // FL_ONGROUND
    if (!in.auto_strafe || !in.key_active || on_ground) return out;

    if (in.style == 1) {
        out.ran = true;
        const float dx = StrafeMouseDelta(in);
        if (dx < 0.0f) {
            out.wrote_y = true;
            out.move_y = -10000.0f;
        } else if (dx > 0.0f) {
            out.wrote_y = true;
            out.move_y = 10000.0f;
        }
        return out;
    }

    if (in.style == 2) {
        out.ran = true;
        const float dx = StrafeMouseDelta(in);
        if (dx > 1.0f) {
            out.wrote_y = true;
            out.move_y = 10000.0f;
            return out;
        }
        if (dx < -1.0f) {
            out.wrote_y = true;
            out.move_y = -10000.0f;
            return out;
        }
        out.wrote_x = true;
        out.move_x = 10000.0f;
        out.wrote_y = true;
        out.move_y = (in.command_number & 1u) != 0u ? 10000.0f : -10000.0f;
        return out;
    }

    if (in.style == 3) {
        out.ran = true;
        out.delegated_style3 = true;
        return out;
    }
    if (in.style != 0) return out;

    out.ran = true;
    const float vx = in.have_velocity ? in.vx : 0.0f;
    const float vy = in.have_velocity ? in.vy : 0.0f;
    const float vz = in.have_velocity ? in.vz : 0.0f;

    // Sequential adds, in the original instruction order: vy^2, vx^2, vz^2.
    float sum3 = vy * vy;
    sum3 += vx * vx;
    sum3 += vz * vz;
    // COMISS 10.0, speed / JA: strictly-below only, unordered (NaN) passes.
    const float speed3d = std::sqrt(sum3);
    if (10.0f > speed3d) return out;

    float sum2 = vy * vy;
    sum2 += vx * vx;
    sum2 += 0.0f;
    const float speed2d = std::sqrt(sum2);

    const float ref = FastStopReferenceFromViewYaw(in.view_yaw);
    out.reference_yaw = ref;
    // Measured store at 0x2F6252: the shared reference-yaw global is written
    // the moment the gates pass, before the speed2d branch splits.
    out.wrote_reference = true;

    // COMISS 0.5, speed2d / JB takes the kernel for speed > 0.5 and for NaN.
    if (!(speed2d <= 0.5f)) {
        const float angle = std::atan2(vy, vx) * 57.295776f;
        const float a = FastStopReferenceFromViewYaw(ref - angle);

        const float raw = 5850.0f / speed2d;
        out.wrote_x = true;
        out.move_x = (raw > 450.0f) ? 450.0f : ((raw < -450.0f) ? -450.0f : raw);

        out.wrote_y = true;
        out.move_y = (a > 0.0f) ? -450.0f : 450.0f;

        out.reference_yaw = FastStopReferenceFromViewYaw(ref - a);
    } else {
        out.wrote_x = true;
        out.move_x = 450.0f;
        out.wrote_y = true;
        out.move_y = 0.0f;
    }
    return out;
}

}  // namespace kirkware::gameplay
