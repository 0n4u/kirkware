// Movement/angle clamp, reconstructed from payload RVA 0x2F4550 (1740 bytes,
// [0x2F4550, 0x2F4C20)). WalkPath calls it with the new aim triplet after it
// sets cmd->forwardmove to the cl_forwardspeed value and presses IN_FORWARD.
//
// Measured flow:
//
//   fwd/right/up      = AngleVectors(target angles)      // 0x6020
//   cfwd/cright/cup   = AngleVectors(cmd->viewangles)    // 0x6020
//   The target-space forward/side magnitudes are projected onto the command's
//   normalised forward/right basis, so the world-space movement is preserved
//   when the view angles change. The vertical term collapses to
//   sign(cup.z) * sign(up.z) * upmove (the body builds the other products but
//   multiplies them by a zero register).
//   Each component is clamped to +/- the matching cl_*speed ConVar and rounded
//   half away from zero by 0x4D3330.
//
// The live body reads the three one-time ConVar caches (0xB7F2A8 /
// 0xB7F288 / 0xB7F2C8) and XOR-decodes the float from the ConVar object. The
// host supplies the already-decoded cache values: the cache fill is engine
// glue, the arithmetic above is the measured body.
//
// AngleVectors (0x6020) is the payload's own copy: sin/cos of pitch, yaw and
// roll in degrees, the three basis vectors, then each normalised by
// sqrt(sum-of-squares) + the 0x00000001 denormal addend. The trig calls
// (0x569290 / 0x566ED0) are host seams on both the oracle and the port.
//
// Whole-body original-byte replay: tools/movement_clamp_oracle.py, frozen in
// tests/payload/movement_clamp_vectors.txt.
#pragma once

#include <cmath>
#include <cstdint>
#include <cstring>

namespace kirkware::gameplay {

namespace movement_clamp_rva {

constexpr float kDeg2Rad = 0.0174532924f;   // 0x68317C
constexpr float kTrueMin = 1.40129846e-45f; // 0x00000001

// CUserCmd slots used by 0x2F4550.
constexpr std::uint32_t kViewAngles = 8;
constexpr std::uint32_t kForwardMove = 0x14;
constexpr std::uint32_t kSideMove = 0x18;
constexpr std::uint32_t kUpMove = 0x1C;

}  // namespace movement_clamp_rva

struct MovementClampHost {
    // Decoded cache values of cl_forwardspeed, cl_sidespeed and cl_upspeed.
    float forward_speed = 450.0f;
    float side_speed = 450.0f;
    float up_speed = 320.0f;

    float Sin(float value) const {
        return static_cast<float>(std::sin(static_cast<double>(value)));
    }
    float Cos(float value) const {
        return static_cast<float>(std::cos(static_cast<double>(value)));
    }
    float Sqrt(float value) const { return std::sqrt(value); }
    float Round(float value) const { return std::round(value); }
};

// 0x6020 AngleVectors. Normalisation keeps the payload's operation order and
// the denormal addend:
//   forward length uses (y^2 + x^2) + z^2, right uses (y^2 + x^2) + z^2 and
//   up uses (y^2 + x^2) + z^2 with the per-vector products in listing order.
inline void AngleVectors(const float angles[3], float forward[3],
                         float right[3], float up[3],
                         const MovementClampHost& host) {
    using namespace movement_clamp_rva;
    const float sp = host.Sin(angles[0] * kDeg2Rad);
    const float cp = host.Cos(angles[0] * kDeg2Rad);
    const float sy = host.Sin(angles[1] * kDeg2Rad);
    const float cy = host.Cos(angles[1] * kDeg2Rad);
    const float sr = host.Sin(angles[2] * kDeg2Rad);
    const float cr = host.Cos(angles[2] * kDeg2Rad);

    const float fx = cy * cp;
    const float fy = sy * cp;
    const float fz = -sp;
    float len = host.Sqrt((fy * fy + fx * fx) + fz * fz) + kTrueMin;
    float inv = 1.0f / len;
    forward[0] = inv * fx;
    forward[1] = inv * fy;
    forward[2] = inv * fz;

    float rx = cr * sy;
    rx -= sr * sp * cy;
    float ry = (-cr) * cy;
    ry -= sr * sp * sy;
    const float rz = (-sr) * cp;
    len = host.Sqrt((ry * ry + rx * rx) + rz * rz) + kTrueMin;
    inv = 1.0f / len;
    right[0] = inv * rx;
    right[1] = inv * ry;
    right[2] = inv * rz;

    float ux = cr * sp * cy;
    ux += sr * sy;
    float uy = cr * sp * sy;
    uy -= sr * cy;
    const float uz = cr * cp;
    len = host.Sqrt((uy * uy + ux * ux) + uz * uz) + kTrueMin;
    inv = 1.0f / len;
    up[0] = inv * ux;
    up[1] = inv * uy;
    up[2] = inv * uz;
}

namespace movement_clamp_internal {

inline float LoadF(const std::uint8_t* base, std::uint32_t off) {
    float value = 0.0f;
    std::memcpy(&value, base + off, 4);
    return value;
}

inline void StoreF(std::uint8_t* base, std::uint32_t off, float value) {
    std::memcpy(base + off, &value, 4);
}

// 0x4D3330: round half away from zero, float in / float out.
inline float ClampRound(float value, float limit, float negative_limit,
                        const MovementClampHost& host) {
    float chosen = value;
    if (chosen < negative_limit) chosen = negative_limit;
    if (chosen > limit) chosen = limit;
    return host.Round(chosen);
}

}  // namespace movement_clamp_internal

// 0x2F4550. `target_angles` is the triplet WalkPath stores at rsp+0x60; the
// command's current view angles are read from cmd+8. Writes cmd+0x14/0x18/0x1C.
inline void RebuildMovement(std::uint8_t* cmd, const float target_angles[3],
                            const MovementClampHost& host) {
    using namespace movement_clamp_rva;
    using namespace movement_clamp_internal;

    float tf[3], tr[3], tu[3];
    float cf[3], cr[3], cu[3];
    AngleVectors(target_angles, tf, tr, tu, host);
    AngleVectors(reinterpret_cast<const float*>(cmd + kViewAngles), cf, cr, cu,
                 host);

    const float n1 = 1.0f / host.Sqrt(tf[0] * tf[0] + tf[1] * tf[1]);
    const float n2 = 1.0f / host.Sqrt(tr[0] * tr[0] + tr[1] * tr[1]);
    const float n3 = 1.0f / host.Sqrt(cf[0] * cf[0] + cf[1] * cf[1]);
    const float f2x = n3 * cf[0];
    const float f2y = n3 * cf[1];
    const float n4 = 1.0f / host.Sqrt(cr[0] * cr[0] + cr[1] * cr[1]);
    const float r2x = n4 * cr[0];
    const float r2y = n4 * cr[1];
    const float n5 = 1.0f / host.Sqrt(cu[2] * cu[2]);
    const float sign_up_cmd = n5 * cu[2];
    const float n6 = 1.0f / host.Sqrt(tu[2] * tu[2]);
    const float sign_up_target = n6 * tu[2];

    const float fm = LoadF(cmd, kForwardMove);
    const float sm = LoadF(cmd, kSideMove);
    const float um = LoadF(cmd, kUpMove);

    const float a = n1 * tf[0] * fm;
    const float b = n1 * tf[1] * fm;
    const float c = n2 * tr[0] * sm;
    const float d = n2 * tr[1] * sm;

    const float new_forward = (c * f2x + d * f2y) + (a * f2x + b * f2y);
    const float new_side = (c * r2x + d * r2y) + (a * r2x + b * r2y);
    // 0x2F4ABC: the command sign multiplies the target sign already scaled by
    // upmove, so the vertical component keeps its raw magnitude.
    const float new_up = sign_up_cmd * (sign_up_target * um);

    StoreF(cmd, kForwardMove,
           ClampRound(new_forward, host.forward_speed, -host.forward_speed,
                      host));
    StoreF(cmd, kSideMove,
           ClampRound(new_side, host.side_speed, -host.side_speed, host));
    StoreF(cmd, kUpMove,
           ClampRound(new_up, host.up_speed, -host.up_speed, host));
}

}  // namespace kirkware::gameplay
