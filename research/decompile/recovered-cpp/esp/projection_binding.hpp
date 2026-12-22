#pragma once
#include "projection_7930.hpp"

namespace kirkware::esp::integration {

// A validated per-frame source adapter. This is not the original matrix producer.
// The engine-side caller must supply a fresh frame ON THE DRAW THREAD each frame;
// otherwise no projection or screen size is exposed. In particular, there is no
// identity transform or 1920x1080 fallback.
void SetFrame(const recovered::ProjectionMatrix4x4& matrix,
              recovered::ProjectionViewport viewport) noexcept;
void ClearFrame() noexcept;
[[nodiscard]] bool Viewport(recovered::ProjectionViewport& viewport) noexcept;
[[nodiscard]] bool Project(recovered::ProjectionVector3 world,
                           recovered::ProjectionVector3& screen,
                           bool check_viewport = true) noexcept;

} // namespace kirkware::esp::integration
