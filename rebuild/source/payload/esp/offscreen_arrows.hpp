#pragma once
// Off-screen indicator placement for target arrows.
//
// PlaceArrow converts a target's projected screen point (or a screen-space
// fallback direction when projection failed) into a clamped draw position and
// an angle for the arrow sprite. Off-screen targets are pinned to the inset
// viewport edge along the ray from the screen center. Header-only and
// allocation-free, so the geometry can be exercised entirely offline.

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace kirkware::esp {

struct ScreenPoint {
    float x = 0.0f, y = 0.0f;
};

struct ArrowPlacement {
    float x = 0.0f, y = 0.0f;   // clamped draw position on the screen edge
    float angle = 0.0f;         // radians, 0 = +x (right), grows clockwise (y down)
    bool on_screen = false;     // true when the target projected inside the rect
    bool valid = false;         // false when the input cannot be placed
};

inline bool IsFinitePoint(float x, float y) noexcept {
    return std::isfinite(x) && std::isfinite(y);
}

// Places one offscreen indicator.
// world_valid is the projection result for the target; sx/sy is that projected
// point (used only when world_valid true and the point is outside the rect).
// When projection failed (world_valid false) the caller supplies a direction
// vector dx/dy in screen space (camera space fallback; may be zero).
// margin keeps the arrow this many pixels inside the viewport.
inline ArrowPlacement PlaceArrow(bool world_valid, float sx, float sy, float dx,
                                 float dy, int screen_w, int screen_h,
                                 float margin) noexcept {
    ArrowPlacement placement{};
    if (screen_w <= 0 || screen_h <= 0 || !std::isfinite(margin) || margin < 0.0f) {
        return placement;
    }

    const float width = static_cast<float>(screen_w);
    const float height = static_cast<float>(screen_h);
    const float center_x = width * 0.5f;
    const float center_y = height * 0.5f;

    // A projected point inside the inset rect needs no edge work; its angle
    // follows the caller's hint rather than the center ray.
    if (world_valid && sx >= margin && sx <= width - margin &&
        sy >= margin && sy <= height - margin) {
        placement.x = sx;
        placement.y = sy;
        placement.on_screen = true;
        placement.valid = true;
        placement.angle = (IsFinitePoint(dx, dy) && (dx != 0.0f || dy != 0.0f))
                              ? std::atan2(dy, dx)
                              : 0.0f;
        return placement;
    }

    // Direction to project: center -> projected point when available, else
    // the camera-space fallback. Normalize by the largest component so tiny
    // or huge values cannot overflow the edge intersection below.
    float dir_x = world_valid ? sx - center_x : dx;
    float dir_y = world_valid ? sy - center_y : dy;
    if (!IsFinitePoint(dir_x, dir_y)) return placement;
    const float scale = std::max(std::fabs(dir_x), std::fabs(dir_y));
    if (!(scale > 0.0f)) return placement;
    dir_x /= scale;
    dir_y /= scale;
    placement.angle = std::atan2(dir_y, dir_x);

    // Inset rectangle. When the margin eats a whole axis the rect collapses
    // to the center line, keeping the result finite instead of inverted.
    float left = margin;
    float right = width - margin;
    float top = margin;
    float bottom = height - margin;
    if (left > right) left = right = center_x;
    if (top > bottom) top = bottom = center_y;

    // First boundary hit along center + t * dir. A zero component yields no
    // hit on that axis; at least one component is nonzero, so t is found.
    float t = -1.0f;
    if (dir_x > 0.0f) {
        t = (right - center_x) / dir_x;
    } else if (dir_x < 0.0f) {
        t = (left - center_x) / dir_x;
    }
    if (dir_y > 0.0f) {
        const float hit = (bottom - center_y) / dir_y;
        if (t < 0.0f || hit < t) t = hit;
    } else if (dir_y < 0.0f) {
        const float hit = (top - center_y) / dir_y;
        if (t < 0.0f || hit < t) t = hit;
    }
    if (!(t >= 0.0f)) t = 0.0f;

    placement.x = std::clamp(center_x + dir_x * t, left, right);
    placement.y = std::clamp(center_y + dir_y * t, top, bottom);
    placement.valid = true;
    return placement;
}

// 1.0 at <= 256 units, falls linearly to 0.0 at >= 4096, clamped.
inline float ArrowLengthForDistance(float distance_units) noexcept {
    if (!std::isfinite(distance_units)) return 0.0f;
    if (distance_units <= 256.0f) return 1.0f;
    if (distance_units >= 4096.0f) return 0.0f;
    return 1.0f - (distance_units - 256.0f) / 3840.0f;
}

} // namespace kirkware::esp
