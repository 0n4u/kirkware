// Offline checks for A13 legit aimbot Bezier smoothing.
#include "gameplay-next/legit_bezier.hpp"
#include "gameplay-next/legit_smoothing.hpp"

#include <cmath>
#include <cstdio>

using kirkware::gameplay::BezierConfig;
using kirkware::gameplay::BezierCurve;
using kirkware::gameplay::BezierCurveStep;
using kirkware::gameplay::BezierStep;
using kirkware::gameplay::ComputeLegitSmoothing;
using kirkware::gameplay::LegitSmoothingInput;
using kirkware::gameplay::LegitSmoothingOutput;
using kirkware::gameplay::NormalizeAngle;
using kirkware::gameplay::Vec3;

namespace {
int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        std::printf("FAIL: %s\n", what);
        ++failures;
    }
}

bool Near(float a, float b, float epsilon = 0.0001f) {
    return std::fabs(a - b) <= epsilon;
}

Vec3 LinearStep(const Vec3& from, const Vec3& to, float t) {
    const float pitch = from.x + (to.x - from.x) * t;
    const float yaw = NormalizeAngle(from.y + NormalizeAngle(to.y - from.y) * t);
    return {pitch, yaw, from.z};
}
}  // namespace

int main() {
    const Vec3 from{12.0f, 170.0f, 3.0f};
    const Vec3 to{-8.0f, -170.0f, -55.0f};

    // Endpoints: both t limits reproduce their angle pair and keep source roll.
    for (int style = 0; style < 4; ++style) {
        BezierConfig cfg{};
        cfg.style = style;
        cfg.strength = 1.0f;

        const Vec3 start = BezierStep(from, to, 0.0f, cfg);
        Check(Near(start.x, from.x) && Near(start.y, from.y) && start.z == from.z,
              "t=0 returns the source angles");

        const Vec3 end = BezierStep(from, to, 1.0f, cfg);
        Check(Near(end.x, to.x) && Near(end.y, to.y) && end.z == from.z,
              "t=1 returns the target angles and preserves roll");
    }

    // strength = 0 must be indistinguishable from the plain linear step.
    const Vec3 linear_from{10.0f, 20.0f, 5.0f};
    const Vec3 linear_to{40.0f, 100.0f, 99.0f};
    const float linear_t = 0.37f;
    const Vec3 linear = LinearStep(linear_from, linear_to, linear_t);
    for (int style = 0; style < 4; ++style) {
        BezierConfig cfg{};
        cfg.style = style;
        cfg.strength = 0.0f;
        const Vec3 blended = BezierStep(linear_from, linear_to, linear_t, cfg);
        Check(Near(blended.x, linear.x) && Near(blended.y, linear.y) &&
                  blended.z == linear_from.z,
              "strength 0 collapses to linear interpolation");
    }

    // Style 2 is not linear. All four styles use symmetric controls
    // (c1 + c2 == 1), so t=0.5 lands exactly halfway; sample the quarters,
    // where the easing deviation is largest, and require a visible gap.
    const Vec3 curve_from{-20.0f, 40.0f, 0.0f};
    const Vec3 curve_to{30.0f, 200.0f, 0.0f};  // 160 degrees of yaw delta
    BezierConfig curve_cfg{};
    curve_cfg.style = 2;
    curve_cfg.strength = 1.0f;

    const Vec3 curve_quarter = BezierStep(curve_from, curve_to, 0.25f, curve_cfg);
    const Vec3 linear_quarter = LinearStep(curve_from, curve_to, 0.25f);
    Check(std::fabs(curve_quarter.y - linear_quarter.y) > 0.05f,
          "style 2 leaves the linear path before the midpoint");

    const Vec3 curve_three_quarter = BezierStep(curve_from, curve_to, 0.75f, curve_cfg);
    const Vec3 linear_three_quarter = LinearStep(curve_from, curve_to, 0.75f);
    Check(std::fabs(curve_three_quarter.y - linear_three_quarter.y) > 0.05f,
          "style 2 leaves the linear path after the midpoint");

    // 179 -> -179 is a 2 degree arc through the wrap boundary. The long way
    // would pass through 0 and take 358 degrees.
    const Vec3 wrap_from{0.0f, 179.0f, 0.0f};
    const Vec3 wrap_to{0.0f, -179.0f, 0.0f};
    BezierConfig wrap_cfg{};
    wrap_cfg.style = 2;
    const Vec3 wrap_mid = BezierStep(wrap_from, wrap_to, 0.5f, wrap_cfg);
    const float wrap_arc = std::fabs(NormalizeAngle(wrap_mid.y - wrap_from.y));
    // The symmetric midpoint lands exactly on +/-180; allow that boundary.
    Check(std::fabs(wrap_mid.y) <= 180.0f && std::fabs(wrap_mid.y) >= 179.0f,
          "short yaw midpoint lands on the wrap boundary");
    Check(wrap_arc <= 1.5f,
          "short yaw only crosses the 2 degree arc");

    // Every style advances both components toward the target without
    // overshooting, even at twenty samples.
    const Vec3 mono_from{0.0f, 0.0f, 0.0f};
    const Vec3 mono_to{45.0f, 90.0f, 0.0f};
    for (int style = 0; style < 4; ++style) {
        BezierConfig cfg{};
        cfg.style = style;
        cfg.strength = 1.0f;

        Vec3 previous = mono_from;
        bool monotonic = true;
        bool bounded = true;
        for (int i = 1; i <= 20; ++i) {
            const float step = static_cast<float>(i) / 20.0f;
            const Vec3 current = BezierStep(mono_from, mono_to, step, cfg);
            if (current.x < previous.x - 0.0001f ||
                current.y < previous.y - 0.0001f) {
                monotonic = false;
            }
            if (current.x > mono_to.x + 0.0001f ||
                current.y > mono_to.y + 0.0001f) {
                bounded = false;
            }
            previous = current;
        }
        Check(monotonic, "each style advances monotonically");
        Check(bounded, "each style stays between source and target");
    }

    // Pure math with no hidden state: identical calls give identical floats.
    for (int style = 0; style < 4; ++style) {
        BezierConfig cfg{};
        cfg.style = style;
        cfg.strength = 0.73f;
        const Vec3 first = BezierStep(from, to, 0.37f, cfg);
        const Vec3 second = BezierStep(from, to, 0.37f, cfg);
        Check(first.x == second.x && first.y == second.y && first.z == second.z,
              "identical inputs produce identical angles");
    }

    // A13 recovered control values: four floats are P1/P2 in normalized
    // delta space. All zero must reproduce the linear step exactly.
    const Vec3 cf{5.0f, 10.0f, 0.0f};
    const Vec3 ct{25.0f, 80.0f, 0.0f};
    BezierCurve off{};
    const Vec3 off_mid = BezierCurveStep(cf, ct, 0.5f, off);
    const Vec3 off_linear = LinearStep(cf, ct, 0.5f);
    Check(Near(off_mid.x, off_linear.x) && Near(off_mid.y, off_linear.y),
          "all-zero curve control values are the linear step");

    BezierCurve bend{};
    bend.x1 = 0.25f;
    bend.y1 = 0.30f;
    bend.x2 = 0.75f;
    bend.y2 = 0.10f;
    const Vec3 bend_start = BezierCurveStep(cf, ct, 0.0f, bend);
    Check(Near(bend_start.x, cf.x) && Near(bend_start.y, cf.y),
          "curve endpoint t=0 is the source");
    const Vec3 bend_mid = BezierCurveStep(cf, ct, 0.5f, bend);
    const Vec3 bend_end = BezierCurveStep(cf, ct, 1.0f, bend);
    Check(Near(bend_end.x, ct.x) && Near(bend_end.y, ct.y),
          "curve endpoint t=1 is the target");

    // Perpendicular distance from the midpoint to the direct segment.
    const float ddx = ct.x - cf.x;
    const float ddy = NormalizeAngle(ct.y - cf.y);
    const float seg_len = std::sqrt(ddx * ddx + ddy * ddy);
    const float relx = bend_mid.x - cf.x;
    const float rely = NormalizeAngle(bend_mid.y - cf.y);
    const float cross = std::fabs(relx * ddy - rely * ddx) / seg_len;
    Check(cross > 0.5f && std::isfinite(bend_mid.y),
          "nonzero lateral control bends the path off the direct segment");

    // A14 speed scales the step; normalization slows the close-angle step.
    LegitSmoothingInput base{};
    base.delta_pitch = 10.0f;
    base.delta_yaw = 20.0f;
    base.smoothing_delta = 0.2f;
    base.smoothing_multiply = 1.0f;
    base.smoothing_speed = 1.0f;
    base.fov_to_target = 45.0f;
    LegitSmoothingOutput slow_out{};
    ComputeLegitSmoothing(base, slow_out);
    base.smoothing_speed = 2.0f;
    LegitSmoothingOutput fast_out{};
    ComputeLegitSmoothing(base, fast_out);
    Check(Near(fast_out.smoothed_pitch, slow_out.smoothed_pitch * 2.0f, 0.001f) &&
              Near(fast_out.smoothed_yaw, slow_out.smoothed_yaw * 2.0f, 0.001f),
          "smoothing speed doubles the step at 2x");

    base.smoothing_speed = 1.0f;
    base.smoothing_normalization = 10.0f;
    base.fov_to_target = 90.0f;
    LegitSmoothingOutput far_out{};
    ComputeLegitSmoothing(base, far_out);
    base.fov_to_target = 5.0f;
    LegitSmoothingOutput close_out{};
    ComputeLegitSmoothing(base, close_out);
    Check(std::fabs(close_out.smoothed_pitch) < std::fabs(far_out.smoothed_pitch) &&
              std::isfinite(close_out.smoothed_pitch),
          "normalization slows the step when the view is close");

    if (failures != 0) return 1;
    std::printf("PASS legit bezier: endpoints, linear blend, curve deviation, shortest yaw, determinism\n");
    std::printf("PASS legit bezier curves: control points, bend, speed, normalization\n");
    return 0;
}
