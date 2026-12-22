#pragma once

#include <cstdint>

namespace kirkware::esp::recovered {

struct ProjectionVector3 {
    float x, y, z;
};

struct ProjectionMatrix4x4 {
    float m[4][4];
};

struct ProjectionViewport {
    std::int32_t width, height;
};

// Bounded extraction of original RVA 0x7930, not an engine/renderer integration.
// Matrix rows 0, 1 and 3 and a signed integer viewport are explicit inputs.
// screen MUST be initialized: abs(w) < 0.001 transforms its incoming x/y and
// leaves its z unchanged. Failure can still modify screen. Bounds are inclusive.
// Floating point contract: IEEE binary32, round-to-nearest, no fast-math/FMA.
// Input/output storage must not alias matrix storage. World is copied by value.
bool ProjectWorldToScreen7930(ProjectionVector3 world,
                              ProjectionVector3& screen,
                              const ProjectionMatrix4x4& matrix,
                              ProjectionViewport viewport,
                              bool check_viewport) noexcept;

} // namespace kirkware::esp::recovered
