#include "projection_binding.hpp"
#include <optional>

namespace kirkware::esp::integration {
namespace {
struct Frame {
    recovered::ProjectionMatrix4x4 matrix;
    recovered::ProjectionViewport viewport;
};
thread_local std::optional<Frame> current_frame;
} // namespace

void SetFrame(const recovered::ProjectionMatrix4x4& matrix,
              recovered::ProjectionViewport viewport) noexcept {
    // Adapter policy, not an oracle edge-behavior claim: reject invalid frames.
    if (viewport.width <= 0 || viewport.height <= 0) {
        current_frame.reset();
    } else {
        current_frame = Frame{matrix, viewport};
    }
}

void ClearFrame() noexcept { current_frame.reset(); }

bool Viewport(recovered::ProjectionViewport& viewport) noexcept {
    if (!current_frame) return false;
    viewport = current_frame->viewport;
    return true;
}

bool Project(recovered::ProjectionVector3 world,
             recovered::ProjectionVector3& screen,
             bool check_viewport) noexcept {
    if (!current_frame) return false;
    return recovered::ProjectWorldToScreen7930(world, screen, current_frame->matrix,
                                                current_frame->viewport, check_viewport);
}

} // namespace kirkware::esp::integration
