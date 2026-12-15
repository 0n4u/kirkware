#pragma once
#include "projection_7930.hpp"

namespace kirkware::esp::integration {

// A validated per-frame source adapter. This is not the original matrix producer.
// The engine-side caller must supply a fresh frame ON THE DRAW THREAD each frame;
// otherwise no projection or screen size is exposed. In particular, there is no
// identity transform or 1920x1080 fallback.
//
// `basis` is the camera triple the matrix was built from (origin plus the
// Source AngleVectors right/up/forward). Projection only needs the matrix, but
// world-space decoration (the Tung Sahur model) needs the axes, and deriving
// them by inverting the matrix would lose the eye height convention. It is
// optional: a caller that only fills the matrix simply omits it.
struct ProjectionBasis {
    recovered::ProjectionVector3 origin;
    recovered::ProjectionVector3 right;
    recovered::ProjectionVector3 up;
    recovered::ProjectionVector3 forward;
};

void SetFrame(const recovered::ProjectionMatrix4x4& matrix,
              recovered::ProjectionViewport viewport,
              const ProjectionBasis* basis = nullptr) noexcept;
void ClearFrame() noexcept;
[[nodiscard]] bool Viewport(recovered::ProjectionViewport& viewport) noexcept;
[[nodiscard]] bool Basis(ProjectionBasis& basis) noexcept;
[[nodiscard]] bool Project(recovered::ProjectionVector3 world,
                           recovered::ProjectionVector3& screen,
                           bool check_viewport = true) noexcept;

// The same frame, published for consumers that run on another call site than
// the draw hook (the tick-time candidate gate). The writer publishes under a
// seqlock; readers never see a torn matrix. This mirrors the oracle's box
// provider, which reads the renderer's view-matrix globals at tick time.
[[nodiscard]] bool ViewportPublished(recovered::ProjectionViewport& viewport) noexcept;
[[nodiscard]] bool BasisPublished(ProjectionBasis& basis) noexcept;
[[nodiscard]] bool ProjectPublished(recovered::ProjectionVector3 world,
                                    recovered::ProjectionVector3& screen,
                                    bool check_viewport = true) noexcept;

} // namespace kirkware::esp::integration
