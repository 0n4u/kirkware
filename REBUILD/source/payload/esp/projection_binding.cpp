#include "projection_binding.hpp"
#include <atomic>
#include <optional>

namespace kirkware::esp::integration {
namespace {
struct Frame {
    recovered::ProjectionMatrix4x4 matrix;
    recovered::ProjectionViewport viewport;
    bool has_basis = false;
    ProjectionBasis basis{};
};
thread_local std::optional<Frame> current_frame;

// Published copy for tick-time readers. Single writer (the draw hook) and
// possibly a different reader call site; the seqlock makes a read atomic
// without ever blocking the render thread.
std::atomic<unsigned> published_seq{0};
Frame published_frame{};
bool published_valid = false;

void Publish(const Frame* frame) noexcept {
    const unsigned seq = published_seq.load(std::memory_order_relaxed);
    published_seq.store(seq + 1, std::memory_order_release);
    published_valid = frame != nullptr;
    if (frame) published_frame = *frame;
    published_seq.store(seq + 2, std::memory_order_release);
}

bool ReadPublished(Frame& out) noexcept {
    for (;;) {
        const unsigned before = published_seq.load(std::memory_order_acquire);
        if (before & 1u) continue;  // writer mid-update
        if (!published_valid) return false;
        out = published_frame;
        const unsigned after = published_seq.load(std::memory_order_acquire);
        if (before == after) return true;
    }
}
} // namespace

void SetFrame(const recovered::ProjectionMatrix4x4& matrix,
              recovered::ProjectionViewport viewport,
              const ProjectionBasis* basis) noexcept {
    // Adapter policy, not an oracle edge-behavior claim: reject invalid frames.
    if (viewport.width <= 0 || viewport.height <= 0) {
        current_frame.reset();
        Publish(nullptr);
        return;
    }
    Frame frame{matrix, viewport, false, {}};
    if (basis) {
        frame.has_basis = true;
        frame.basis = *basis;
    }
    current_frame = frame;
    Publish(&frame);
}

void ClearFrame() noexcept {
    current_frame.reset();
    Publish(nullptr);
}

bool Viewport(recovered::ProjectionViewport& viewport) noexcept {
    if (!current_frame) return false;
    viewport = current_frame->viewport;
    return true;
}

bool Basis(ProjectionBasis& basis) noexcept {
    if (!current_frame || !current_frame->has_basis) return false;
    basis = current_frame->basis;
    return true;
}

bool Project(recovered::ProjectionVector3 world,
             recovered::ProjectionVector3& screen,
             bool check_viewport) noexcept {
    if (!current_frame) return false;
    return recovered::ProjectWorldToScreen7930(world, screen, current_frame->matrix,
                                                current_frame->viewport, check_viewport);
}

bool ViewportPublished(recovered::ProjectionViewport& viewport) noexcept {
    Frame frame{};
    if (!ReadPublished(frame)) return false;
    viewport = frame.viewport;
    return true;
}

bool BasisPublished(ProjectionBasis& basis) noexcept {
    Frame frame{};
    if (!ReadPublished(frame) || !frame.has_basis) return false;
    basis = frame.basis;
    return true;
}

bool ProjectPublished(recovered::ProjectionVector3 world,
                      recovered::ProjectionVector3& screen,
                      bool check_viewport) noexcept {
    Frame frame{};
    if (!ReadPublished(frame)) return false;
    return recovered::ProjectWorldToScreen7930(world, screen, frame.matrix,
                                               frame.viewport, check_viewport);
}

} // namespace kirkware::esp::integration
