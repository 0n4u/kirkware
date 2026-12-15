#include "projection_7930.hpp"

#include <cmath>

namespace kirkware::esp::recovered {
namespace {

void MapToViewport(ProjectionVector3& screen, float width, float height) noexcept {
    // Preserve the original scalar SSE operation order (no fused operations).
    screen.x = (width * screen.x) * 0.5f + width * 0.5f;
    screen.y = height * 0.5f - (height * screen.y) * 0.5f;
}

} // namespace

bool ProjectWorldToScreen7930(ProjectionVector3 world,
                              ProjectionVector3& screen,
                              const ProjectionMatrix4x4& matrix,
                              ProjectionViewport viewport,
                              bool check_viewport) noexcept {
    const auto& m = matrix.m;
    const float w = ((world.y * m[3][1] + world.x * m[3][0]) + world.z * m[3][2]) + m[3][3];
    const float width = static_cast<float>(viewport.width);
    const float height = static_cast<float>(viewport.height);

    // RVA 0x7984 jumps directly to viewport mapping of incoming screen x/y.
    // In particular, the original does NOT clear screen.z on this path.
    if (std::fabs(w) < 0.001f) {
        MapToViewport(screen, width, height);
        return false;
    }

    const float clip_x = ((world.y * m[0][1] + world.x * m[0][0]) + world.z * m[0][2]) + m[0][3];
    const float clip_y = ((m[1][0] * world.x + m[1][1] * world.y) + m[1][2] * world.z) + m[1][3];
    screen.z = w;
    float divisor = w;
    bool in_front = true;
    if (w < 0.0f) {
        divisor = -w;
        in_front = false;
    }
    screen.x = clip_x / divisor;
    screen.y = clip_y / divisor;
    MapToViewport(screen, width, height);
    if (!in_front) return false;
    if (!check_viewport) return true;
    if (screen.x > width) return false;
    if (screen.x < 0.0f) return false;
    if (screen.y > height) return false;
    // setbe AL after comiss 0,y accepts an unordered comparison, too.
    return !(screen.y < 0.0f);
}

} // namespace kirkware::esp::recovered
