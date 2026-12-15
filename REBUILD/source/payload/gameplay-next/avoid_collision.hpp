// Auto-strafe avoid-collision helper, reconstructed from payload RVA 0x2F4ED0
// (2,052 bytes). Called by the smooth style-3 producer (0x2F56E0) as
// AvoidCollision(pawn, speed2d, &reference_yaw): each call walks two hull
// sweeps and, when the first one hits a wall the local is sliding into,
// rotates the reference yaw toward the wall tangent and writes it back.
//
// Whole-body original-byte replay: tools/avoid_collision_oracle.py, frozen in
// tests/payload/avoid_collision_vectors.txt. Measured gates in order: config
// byte misc_auto_strafe_avoid_collision, non-null pawn, engine trace global,
// globals, then speed >= 0.5 (a NaN speed passes, matching COMISS+JA).
//
// Trace 1 sweeps the hull from GetAbsOrigin (entity vtable slot 9) along the
// AngleVectors(0, yaw, 0) forward basis by speed*interval*3, mask 0x201400B,
// CTraceFilter skipping the pawn. It exits when fraction >= 1 (NaN exits) or
// the hit plane is too vertical (|normal.z| >= 1e-4, NaN exits).
//
// The slide math runs on the speed-scaled direction components (xmm7/xmm8/
// xmm12 in the original, i.e. dir*speed), in this measured order:
//   proj = (sy*ny + sx*nx) + sz*nz
//   tx = sx - nx*proj;  ty = sy - ny*proj
//   t  = ny*ty + nx*tx + (sz - nz*proj)*nz
//   if (t < 0) { t = min(t, -0.03125); tx -= nx*t; ty -= ny*t; }
//   exit when tx^2 + ty^2 <= 1e-4 (NaN exits)
//   heading = atan2(ty, tx) * RAD2DEG
//   if |remainder(heading - *a3, 360)| > 90: heading += 180
// Trace 2 starts at trace-1 endpos + dir*max_speed*interval and rises by
// (step + 0.03125) on Z (step from m_flStepSize; <= 0 or NaN -> 18.0).
// The write *a3 = remainder(heading, 360) is skipped only when trace 2 starts
// solid without being all solid.
//
// The sv_maxspeed value arrives pre-decoded from the host: the reference reads
// its newer VEngineCvar007 slot and XOR-decodes the stored float; the live
// port reads the measured plain float through the ConVar cache instead, and
// falls back to 320 when the cvar is missing, exactly like the reference.
#pragma once

#include "gameplay_common.hpp"
#include "faststop.hpp"

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

// Raw mask bits of the reference call (bspflags.h CONTENTMASK_*).
inline constexpr unsigned kAvoidCollisionMask = 0x201400B;
inline constexpr float kAvoidCollisionMinSpeed = 0.5f;
inline constexpr float kAvoidCollisionPlaneEps = 1e-4f;
inline constexpr float kAvoidCollisionTangentEps = 1e-4f;
inline constexpr float kAvoidCollisionMinSlide = -0.03125f;
inline constexpr float kAvoidCollisionRisePad = 0.03125f;
inline constexpr float kAvoidCollisionDefaultStep = 18.0f;
inline constexpr float kAvoidCollisionDefaultMaxSpeed = 320.0f;
inline constexpr float kAvoidCollisionReachScale = 3.0f;

struct AvoidCollisionInput {
    bool enabled = false;
    bool have_pawn = false;
    bool have_trace = false;
    bool have_globals = false;
    float speed2d = 0.0f;
    float reference_yaw = 0.0f;  // *a3 at entry, written back on success
    Vec3 origin{};               // pawn GetAbsOrigin
    bool have_mins = false;
    bool have_maxs = false;
    Vec3 mins{};                 // m_vecMins (zero when unresolved)
    Vec3 maxs{};                 // m_vecMaxs (zero when unresolved)
    float step = 0.0f;           // m_flStepSize as read; <= 0 (or NaN) -> 18
    float interval = 0.0f;       // globals interval_per_tick (double -> float)
    float max_speed = kAvoidCollisionDefaultMaxSpeed;
};

struct AvoidCollisionTrace {
    Vec3 startpos{};   // ray m_Start = from + hull centre offset
    Vec3 endpos{};     // trace_t endpos
    Vec3 normal{};     // trace_t plane.normal
    float fraction = 1.0f;
    bool all_solid = false;
    bool start_solid = false;
};

struct AvoidCollisionResult {
    bool ran = false;
    bool wrote = false;
    float reference_yaw = 0.0f;
    int trace_count = 0;
    AvoidCollisionTrace traces[2]{};
};

// The tracer receives the pre-offset hull sweep exactly as the reference
// passes it to IEngineTrace::InitRay (start/end are entity-space points; the
// engine adds the hull centre offset and derives extents from mins/maxs).
// The host build supplies the CTraceFilter (skip the local pawn, type 0
// everything) and the measured mask.
using AvoidCollisionTraceFn = void (*)(
    void* context, const Vec3& from, const Vec3& to,
    const Vec3& mins, const Vec3& maxs, unsigned mask,
    AvoidCollisionTrace* out);

inline AvoidCollisionResult RunAvoidCollision(
    const AvoidCollisionInput& in,
    AvoidCollisionTraceFn trace,
    void* trace_context
) {
    AvoidCollisionResult result;
    result.reference_yaw = in.reference_yaw;

    if (!in.enabled || !in.have_pawn || !in.have_trace || !in.have_globals) {
        return result;
    }
    // COMISS 0.5, speed -> JA exit: only an ordered speed < 0.5 stops here;
    // NaN keeps running like the original.
    if (in.speed2d < kAvoidCollisionMinSpeed) {
        return result;
    }

    // AngleVectors(0, *a3, 0) through the 0x5F00 model, then the body's own
    // second normaliser: len = sqrt(x^2 + y^2) + FLT_MIN, components divided.
    const Vec3 fwd = FastStopForwardFromAngles(0.0f, in.reference_yaw);
    const float len2 = fwd.y * fwd.y + fwd.x * fwd.x;
    // COMISS eps, len2 -> JAE exit: ordered eps >= len2 leaves; NaN proceeds.
    if (kAvoidCollisionPlaneEps >= len2) {
        return result;
    }
    const float len = std::sqrt(len2) + kFastStopTrueMin;
    const float dx = fwd.x / len;  // xmm9
    const float dy = fwd.y / len;  // xmm10
    const float dz = 0.0f / len;   // xmm12

    result.ran = true;

    // Speed-scaled direction components the slide math consumes.
    const float sx = dx * in.speed2d;  // xmm7
    const float sy = dy * in.speed2d;  // xmm8
    const float sz = dz * in.speed2d;  // xmm12

    const Vec3 mins = in.have_mins ? in.mins : Vec3{};
    const Vec3 maxs = in.have_maxs ? in.maxs : Vec3{};

    // Trace 1: end = ((dir*speed) * interval) * 3.0 + origin, per 0x2F5113.
    const Vec3 from1 = in.origin;
    const Vec3 to1{
        ((sx * in.interval) * kAvoidCollisionReachScale) + in.origin.x,
        ((sy * in.interval) * kAvoidCollisionReachScale) + in.origin.y,
        ((sz * in.interval) * kAvoidCollisionReachScale) + in.origin.z,
    };

    trace(trace_context, from1, to1, mins, maxs, kAvoidCollisionMask,
          &result.traces[0]);
    result.trace_count = 1;
    const AvoidCollisionTrace& first = result.traces[0];

    // COMISS 1.0, fraction -> JBE exit: ordered 1.0 <= fraction leaves,
    // NaN also leaves.
    if (!(1.0f > first.fraction)) {
        return result;
    }
    // COMISS eps, |n.z| -> JBE exit: ordered eps <= |n.z| leaves, NaN leaves.
    if (!(kAvoidCollisionPlaneEps > std::fabs(first.normal.z))) {
        return result;
    }

    const float nx = first.normal.x;
    const float ny = first.normal.y;
    const float nz = first.normal.z;

    // proj = (sy*ny + sx*nx) + sz*nz, measured add order.
    float proj = sy * ny;
    proj += sx * nx;
    proj += sz * nz;

    float tx = sx - nx * proj;
    float ty = sy - ny * proj;
    float slide = ny * ty + nx * tx;
    const float tz = sz - nz * proj;
    slide += tz * nz;

    // COMISS 0, t -> JBE skip: only an ordered t < 0 applies the correction.
    if (slide < 0.0f) {
        slide = slide < kAvoidCollisionMinSlide ? slide : kAvoidCollisionMinSlide;
        tx -= nx * slide;
        ty -= ny * slide;
    }

    // COMISS tangent2, eps -> JBE exit: !(tangent2 > eps) leaves (NaN exits).
    const float tangent2 = ty * ty + tx * tx;
    if (!(tangent2 > kAvoidCollisionTangentEps)) {
        return result;
    }

    float heading = std::atan2(ty, tx) * RAD2DEG;
    const float delta = std::remainder(heading - in.reference_yaw, 360.0f);
    // COMISS |delta|, 90 -> JBE skip: ordered |delta| > 90 flips the heading.
    if (std::fabs(delta) > 90.0f) {
        heading += 180.0f;
    }

    float step = in.step;
    // COMISS step, 0 -> JA keep: !(step > 0) covers both <= 0 and NaN.
    if (!(step > 0.0f)) {
        step = kAvoidCollisionDefaultStep;
    }

    // Trace 2: from = trace-1 endpos + dir*max_speed*interval, one step up.
    // Add order per 0x2F5496..0x2F5515.
    const float bdx = (dx * in.max_speed) * in.interval;
    const float bdy = (dy * in.max_speed) * in.interval;
    const float bdz = (dz * in.max_speed) * in.interval;

    const Vec3 from2{
        bdx + first.endpos.x,
        bdy + first.endpos.y,
        bdz + first.endpos.z,
    };
    const Vec3 to2{
        (first.endpos.x + 0.0f) + bdx,
        (first.endpos.y + 0.0f) + bdy,
        ((step + kAvoidCollisionRisePad) + first.endpos.z) + bdz,
    };

    trace(trace_context, from2, to2, mins, maxs, kAvoidCollisionMask,
          &result.traces[1]);
    result.trace_count = 2;
    const AvoidCollisionTrace& second = result.traces[1];

    if (second.start_solid && !second.all_solid) {
        return result;
    }

    result.reference_yaw = std::remainder(heading, 360.0f);
    result.wrote = true;
    return result;
}

} // namespace kirkware::gameplay
