#pragma once

// Recovered leaf for payload RVA 0x5DE0 (58 bytes, body_sha256
// 07a986cf028100afd1f2aa7ac3a389a7d9b3d0cbc9a0959d60ef32ca9b9b509a against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// Called by the CreateMove gameplay orchestration at 0x2FC560. Reads three
// consecutive floats and returns their Euclidean length.
//
// Accumulation order is part of the contract and is not the obvious one. The
// original squares y, then x, then z, and sums as (y*y + x*x) + z*z -- the
// first add has y*y as its destination and x*x as its source. That ordering is
// what the rounding follows.
//
// The dead branch is real and is recorded as dead. A `ucomiss` of 0.0 against
// the sum with `ja` would hand off to the CRT `sqrtf` at 0x5695E0, but a sum of
// three squares is never negative and an unordered compare against NaN sets CF
// so does not take it either. The harness maps the whole image, so that tail
// call would genuinely execute if a vector reached it, and hooks the target to
// watch: of 4,864 vectors, **zero** took it. The model keeps the branch for
// fidelity; no mutant is written against it, because nothing can kill a branch
// no input reaches.
//
// Vectors with two or more NaN components are excluded from the fixture
// because the adds would then see two NaN operands, where Unicorn mispicks the
// payload. A single NaN component is covered and propagates.

namespace kirkware::utility_recovery {

// `components` must point to three readable floats.
float Vec3Length(const float* components) noexcept;

}  // namespace kirkware::utility_recovery
