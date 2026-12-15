// Legit aimbot Bezier smoothing.
//
// The step from the current view angles to the target is treated as a cubic
// Bezier. Every style uses the same control points placed along the angle
// delta; only their spacing changes, so the geometric path stays on the
// straight angular segment and the styles reshape the speed profile instead.
// `strength` blends that profile back toward plain linear interpolation.
//
// Angles follow the engine convention: x = pitch, y = yaw, z = roll. Yaw is
// cyclic, so the delta always takes the short way around the circle.
#pragma once

#include <algorithm>
#include <cmath>

#include "gameplay_common.hpp"

namespace kirkware::gameplay {

struct BezierConfig {
    int style = 0;
    float strength = 1.0f;
};

// Returns one smoothed step. `t` is the progress of this step (0..1), not a
// position along the whole aim path. The returned z is always from_angles.z,
// because aim smoothing never drives roll.
inline Vec3 BezierStep(const Vec3& from_angles, const Vec3& to_angles, float t,
                       const BezierConfig& cfg) noexcept {
    // A non-finite parameter would poison the control-point evaluation.
    if (!std::isfinite(t)) t = 0.0f;
    t = std::clamp(t, 0.0f, 1.0f);

    const float strength =
        std::clamp(std::isfinite(cfg.strength) ? cfg.strength : 1.0f, 0.0f, 1.0f);

    // Pitch is a linear axis. Yaw is cyclic, so normalize the delta to
    // [-180, 180] and the interpolation crosses the wrap boundary the short
    // way instead of spinning almost all the way around.
    const float delta_pitch = to_angles.x - from_angles.x;
    const float delta_yaw = NormalizeAngle(to_angles.y - from_angles.y);

    // Cubic Bezier control values along the from -> to segment. In vector form
    // the curve is P0 = from, P1 = from + c1 * delta, P2 = from + c2 * delta,
    // P3 = to. All four points are collinear by construction, so the result is
    // from + B(t) * delta; the controls only change B(t), the easing factor.
    //
    // Uniform 1/3, 2/3 controls reduce the cubic to B(t) = t (constant speed,
    // the straight-line case). Moving the controls apart slows the start or
    // the end; moving them together front-loads the turn.
    float c1 = 1.0f / 3.0f;
    float c2 = 2.0f / 3.0f;
    switch (cfg.style) {
        case 1:  // quadratic-style ease-in: most of the turn arrives late
            c1 = 0.15f;
            c2 = 0.85f;
            break;
        case 2:  // cubic curve: near-linear with softened ends
            c1 = 0.33f;
            c2 = 0.67f;
            break;
        case 3:  // aggressive fast-out: most of the turn happens up front
            c1 = 0.55f;
            c2 = 0.45f;
            break;
        default:  // tight/linear-ish: uniform controls keep the speed constant
            break;
    }

    const float u = 1.0f - t;
    const float curve = 3.0f * u * u * t * c1 +
                        3.0f * u * t * t * c2 +
                        t * t * t;

    // strength = 0 is exactly the linear step; strength = 1 is the full curve.
    // Both endpoints advance toward the target, so the blend stays monotonic.
    const float factor = t + (curve - t) * strength;

    Vec3 result;
    result.x = from_angles.x + delta_pitch * factor;
    result.y = NormalizeAngle(from_angles.y + delta_yaw * factor);
    result.z = from_angles.z;
    return result;
}

// A13 recovered control-value form: the four legit_bezier_0..3 floats are
// the normalized control points P1=(x1,y1) and P2=(x2,y2) of a cubic curve
// from P0=(0,0) to P3=(1,0). A nonzero y places the path off the straight
// line, which is what makes the view curve instead of stepping linearly.
struct BezierCurve {
    float x1 = 0.0f;
    float y1 = 0.0f;
    float x2 = 0.0f;
    float y2 = 0.0f;

    bool enabled() const noexcept {
        return x1 != 0.0f || y1 != 0.0f || x2 != 0.0f || y2 != 0.0f;
    }
};

inline Vec3 BezierCurveStep(const Vec3& from_angles, const Vec3& to_angles, float t,
                            const BezierCurve& curve) noexcept {
    if (!std::isfinite(t)) t = 0.0f;
    t = std::clamp(t, 0.0f, 1.0f);

    const float delta_pitch = NormalizePitch(to_angles.x - from_angles.x);
    const float delta_yaw = NormalizeAngle(to_angles.y - from_angles.y);

    // Disabled (all four keys zero) is exactly the linear step.
    if (!curve.enabled()) {
        Vec3 linear;
        linear.x = NormalizePitch(from_angles.x + delta_pitch * t);
        linear.y = NormalizeAngle(from_angles.y + delta_yaw * t);
        linear.z = from_angles.z;
        return linear;
    }

    const float length = std::sqrt(delta_pitch * delta_pitch + delta_yaw * delta_yaw);
    if (length < 1e-5f) return from_angles;
    const float fx = delta_pitch / length;
    const float fy = delta_yaw / length;
    // Left normal in the 2D angle plane; the lateral control offset bends the
    // path away from the direct segment and returns to the target at t=1.
    const float lx = -fy;
    const float ly = fx;

    auto cubic = [t](float c1, float c2, float end) noexcept {
        const float u = 1.0f - t;
        return 3.0f * u * u * t * c1 + 3.0f * u * t * t * c2 + t * t * t * end;
    };
    const float forward = cubic(curve.x1, curve.x2, 1.0f) * length;
    const float lateral = cubic(curve.y1, curve.y2, 0.0f) * length;

    Vec3 result;
    result.x = NormalizePitch(from_angles.x + fx * forward + lx * lateral);
    result.y = NormalizeAngle(from_angles.y + fy * forward + ly * lateral);
    result.z = from_angles.z;
    return result;
}

}  // namespace kirkware::gameplay
