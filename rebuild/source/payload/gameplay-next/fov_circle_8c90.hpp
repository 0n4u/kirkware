// FOV-circle candidate gate, reconstructed from payload RVA 0x8C90 (652 B,
// sub_1E5DCC08C90) and the shared tail of the rage variant RVA 0x1B2A60
// (sub_1E5DCDB2A60). Referenced as "RVA 0x8C90" by the parity builder.
//
// Whole-body replay lives in tools/fov_circle_oracle.py.
//
// Oracle semantics (every call substituted at its call site):
//
//   radius = tanf(fov * deg2rad) / tanf(view_fov * deg2rad * 0.5) * (screen_h * 0.5)
//   if (0 >= radius) return true;                 // comiss at 0x8D8F
//   if (!box(entity, &x, &y, &w, &h)) return false;
//   half_w = w / 2;  half_h = h / 2;              // integer halving, sign-preserving
//   ex = fabsf(screen_w * 0.5f - x - half_w);
//   ey = fabsf(screen_h * 0.5f - y - half_h);
//   if (ex > half_w + radius || ey > half_h + radius) return false;
//   if (half_w < ex && half_h < ey)
//       return radius*radius >= (ex-half_w)^2 + (ey-half_h)^2;  // float gaps,
//                                                               // double squares
//   return true;
//
// Constants measured in the frozen image: 0x1E5DD28317C = deg2rad float
// (0.01745329238474369), 0x1E5DD283220 = 0.5f, 0x1E5DD283368 = 2.0 (pow
// exponent). The divide is `tan(fov) / tan(view*0.5)` -- the numerator has NO
// half angle and there is no aspect term (renderer block 0x1E5DCDEBCxx uses the
// identical expression for the drawn circle).
//
// Callers measured in the oracle:
//   legit (0xAF40): `legit_bound_optimization && !Passes(fov) -> drop candidate`
//   rage  (0x1B7DD0/0x1B90D0): the same test, skipped when rage_fov == 180.
//
// The host abstracts config, the screen dimensions and the box provider; the
// checkpoint test replays the frozen vectors from tools/fov_circle_oracle.py.
// The live gate below is the host binding: the box provider is filled per tick
// from the last published projection frame.
#pragma once

#include <cmath>

#ifndef KW_FOV_CIRCLE_MUTANT
#define KW_FOV_CIRCLE_MUTANT 0
#endif

namespace gameplay_next {

inline constexpr float kFovCircleDegToRad = 0.01745329238474369f;

// Integer box in screen space, as the engine's box provider returns it
// (x, y, w, h in that order; w at +0xE8, h at +0xF0 in the oracle frame).
struct FovCircleBox {
    int x = 0;
    int y = 0;
    int w = 0;
    int h = 0;
};

// The box provider hook: returns false when the entity has no screen box this
// frame (the oracle's bbox helper returns 0 and the gate rejects the target).
using FovCircleBoxFn = bool (*)(void* entity, FovCircleBox* box) noexcept;

struct FovCircleInput {
    void* entity = nullptr;
    FovCircleBoxFn box = nullptr;
    float fov_degrees = 0.0f;      // config key legit_fov / rage_fov
    float view_fov = 90.0f;        // engine view fov global (0x1E5DD769300)
    int screen_w = 0;              // 0x1E5DD3D4A5C
    int screen_h = 0;              // 0x1E5DD3D4A60
};

struct FovCircleResult {
    bool pass = true;
    float radius = 0.0f;
    bool traced = false;  // box provider actually ran (diagnostic)
};

namespace fov_circle_detail {

inline float SqrtFreeTan(float x) noexcept {
    // The oracle calls MSVC tanf, which computes in double and returns float.
    return static_cast<float>(std::tan(static_cast<double>(x)));
}

} // namespace fov_circle_detail

// The measured radius expression, instruction for instruction. NaN (view fov
// 0) propagates; the caller's comiss semantics are applied in PassesBox.
inline float FovCircleRadius(const FovCircleInput& in) noexcept {
    const float num =
        fov_circle_detail::SqrtFreeTan(in.fov_degrees * kFovCircleDegToRad);
    const float den = fov_circle_detail::SqrtFreeTan(
        in.view_fov * kFovCircleDegToRad * 0.5f);
    const float half_h = static_cast<float>(in.screen_h) * 0.5f;
    return (num / den) * half_h;
}

// Box half of the predicate. `comiss` (0x8D8F) compares 0 >= radius: negative
// and zero jump straight to accept, while NaN does NOT (unordered clears CF/ZE)
// and falls into the box path with a NaN radius, where the corner square test
// then rejects. Mutant selectors 1,2,3,5,6,7,8 act here; 4 is provider-only.
inline bool FovCirclePassesBox(const FovCircleInput& in, float radius,
                               const FovCircleBox& box) noexcept {
#if KW_FOV_CIRCLE_MUTANT == 5
    if (!(radius > 0.0f)) return true;  // mutant: NaN also accepts
#else
    if (0.0f >= radius) return true;
#endif

#if KW_FOV_CIRCLE_MUTANT == 3
    const float half_w = static_cast<float>(box.h) / 2.0f;
    const float half_height = static_cast<float>(box.w) / 2.0f;
#else
    const float half_w = static_cast<float>(box.w) / 2.0f;
    const float half_height = static_cast<float>(box.h) / 2.0f;
#endif
    const float cx = static_cast<float>(in.screen_w) * 0.5f;
    const float cy = static_cast<float>(in.screen_h) * 0.5f;
    const float ex = std::fabs(cx - static_cast<float>(box.x) - half_w);
    const float ey = std::fabs(cy - static_cast<float>(box.y) - half_height);

    const float limit_w = half_w + radius;
    const float limit_h = half_height + radius;
#if KW_FOV_CIRCLE_MUTANT != 1
    if (ex > limit_w) return false;
#endif
#if KW_FOV_CIRCLE_MUTANT != 2
    if (ey > limit_h) return false;
#endif

    if (half_w < ex && half_height < ey) {
        const float gx = ex - half_w;
        const float gy = ey - half_height;
#if KW_FOV_CIRCLE_MUTANT == 7
        const double distance = static_cast<double>(ex) * static_cast<double>(ex) +
                                static_cast<double>(ey) * static_cast<double>(ey);
        return static_cast<double>(radius) * static_cast<double>(radius) >= distance;
#elif KW_FOV_CIRCLE_MUTANT == 8
        (void)gx;
        (void)gy;
        return true;  // mutant: never evaluate the corner
#elif KW_FOV_CIRCLE_MUTANT == 6
        return static_cast<double>(radius) * static_cast<double>(radius) >
               static_cast<double>(gx) * static_cast<double>(gx) +
                   static_cast<double>(gy) * static_cast<double>(gy);
#else
        return static_cast<double>(radius) * static_cast<double>(radius) >=
               static_cast<double>(gx) * static_cast<double>(gx) +
                   static_cast<double>(gy) * static_cast<double>(gy);
#endif
    }
    return true;
}

// Full predicate with a host-provided box (the live path).
inline FovCircleResult EvalFovCircleWithBox(const FovCircleInput& in,
                                            const FovCircleBox& box) noexcept {
    FovCircleResult out{};
    out.radius = FovCircleRadius(in);
    out.traced = true;
    out.pass = FovCirclePassesBox(in, out.radius, box);
    return out;
}

// Full predicate with the oracle's provider call (the offline replay path).
inline FovCircleResult EvalFovCircle(const FovCircleInput& in) noexcept {
    FovCircleResult out{};
    out.radius = FovCircleRadius(in);
    if (!(in.box && in.entity)) {
#if KW_FOV_CIRCLE_MUTANT == 4
        return out; // mutant: accept when the provider is missing
#else
        out.pass = false;
        return out;
#endif
    }
    FovCircleBox box{};
    if (!in.box(in.entity, &box)) {
#if KW_FOV_CIRCLE_MUTANT == 4
        return out;
#else
        out.pass = false;
        return out;
#endif
    }
    out.traced = true;
    out.pass = FovCirclePassesBox(in, out.radius, box);
    return out;
}

// Live candidate gate: the host publishes the screen size and view fov, and a
// provider maps a world-snapshot slot to the player's screen box. Semantics
// match the call sites: disabled allows; a failed box drops; rage fov 180
// skips the whole test.
struct FovCircleGate {
    bool enabled = false;
    bool rage = false;
    float fov_degrees = 0.0f;
    float view_fov = 90.0f;
    int screen_w = 0;
    int screen_h = 0;
    bool (*box)(void* context, int player_index, FovCircleBox* out) noexcept = nullptr;
    void* context = nullptr;
};

inline bool FovCircleAllowsPlayer(const FovCircleGate& gate, int index) noexcept {
    if (!gate.enabled) return true;
    if (gate.rage && gate.fov_degrees == 180.0f) return true;
    if (!gate.box) return false;
    FovCircleBox box{};
    if (!gate.box(gate.context, index, &box)) return false;
    FovCircleInput in{};
    in.fov_degrees = gate.fov_degrees;
    in.view_fov = gate.view_fov;
    in.screen_w = gate.screen_w;
    in.screen_h = gate.screen_h;
    return FovCirclePassesBox(in, FovCircleRadius(in), box);
}

// Caller policy from the oracle:
//   legit: `legit_bound_optimization && !Passes(...)` drops the candidate.
//   rage : the same, and the whole test is skipped when rage_fov == 180.
inline bool FovCircleAllowsCandidate(bool enabled, bool rage, float fov_degrees,
                                     const FovCircleInput& in) noexcept {
    if (!enabled) return true;
    if (rage && fov_degrees == 180.0f) return true;
    return EvalFovCircle(in).pass;
}

} // namespace gameplay_next
