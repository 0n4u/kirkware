#include "p2_7930.hpp"

#include <xmmintrin.h>

// KW_P2_7930_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_7930.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_7930_MUTANT
#define KW_P2_7930_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// One intrinsic per instruction. Operand order follows the instruction
// stream; a commutative swap of a single multiply is not a semantic change
// outside NaN payloads, and no NaN is frozen, so none is written as a mutant.
[[maybe_unused]] inline float Mul(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(destination),
                                    _mm_set_ss(source)));
}

[[maybe_unused]] inline float Add(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(destination),
                                    _mm_set_ss(source)));
}

[[maybe_unused]] inline float Sub(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(destination),
                                    _mm_set_ss(source)));
}

[[maybe_unused]] inline float Div(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(destination),
                                    _mm_set_ss(source)));
}

// andps with the 0x7FFFFFFF mask at RVA 0x684050.
[[maybe_unused]] inline float Abs(float value) noexcept {
    const __m128 mask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(value), mask));
}

// xorps with the 0x80000000 mask at RVA 0x684080: a sign flip, not 0 - value.
[[maybe_unused]] inline float Negate(float value) noexcept {
    const __m128 mask = _mm_castsi128_ps(
        _mm_set1_epi32(static_cast<int>(0x80000000u)));
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(value), mask));
}

// cvtsi2ss / movd+cvtdq2ps: both are a signed int32 to float32 conversion.
[[maybe_unused]] inline float Width(const ProjectionState& state) noexcept {
    return static_cast<float>(state.screen_width);
}

[[maybe_unused]] inline float Height(const ProjectionState& state) noexcept {
    return static_cast<float>(state.screen_height);
}

// ((y*row_w[1] + x*row_w[0]) + z*row_w[2]) + row_w[3]
float RowW(const ProjectionState& state, [[maybe_unused]] float x,
           [[maybe_unused]] float y, [[maybe_unused]] float z) noexcept {
    const float* const m = state.row_w;
#if KW_P2_7930_MUTANT == 5
    // Mutant: the row's constant term is dropped.
    return Add(Add(Mul(y, m[1]), Mul(x, m[0])), Mul(z, m[2]));
#elif KW_P2_7930_MUTANT == 6
    // Mutant: the z term is dropped.
    return Add(Add(Mul(y, m[1]), Mul(x, m[0])), m[3]);
#elif KW_P2_7930_MUTANT == 7
    // Mutant: reassociated as y + (x + z).
    return Add(Add(Mul(y, m[1]), Add(Mul(x, m[0]), Mul(z, m[2]))), m[3]);
#elif KW_P2_7930_MUTANT == 8
    // Mutant: row_w[0] and row_w[1] pair with the other component.
    return Add(Add(Add(Mul(y, m[0]), Mul(x, m[1])), Mul(z, m[2])), m[3]);
#elif KW_P2_7930_MUTANT == 9
    // Mutant: the z coefficient is read from row_w[1].
    return Add(Add(Add(Mul(y, m[1]), Mul(x, m[0])), Mul(z, m[1])), m[3]);
#elif KW_P2_7930_MUTANT == 10
    // Mutant: the constant term is taken from row_x instead.
    return Add(Add(Add(Mul(y, m[1]), Mul(x, m[0])), Mul(z, m[2])),
               state.row_x[3]);
#else
    return Add(Add(Add(Mul(y, m[1]), Mul(x, m[0])), Mul(z, m[2])), m[3]);
#endif
}

// ((y*row_x[1] + x*row_x[0]) + z*row_x[2]) + row_x[3]
float RowX(const ProjectionState& state, [[maybe_unused]] float x,
           [[maybe_unused]] float y, [[maybe_unused]] float z) noexcept {
#if KW_P2_7930_MUTANT == 15
    // Mutant: the first row is read out of row_y.
    const float* const m = state.row_y;
#else
    const float* const m = state.row_x;
#endif
#if KW_P2_7930_MUTANT == 11
    // Mutant: the row's constant term is dropped.
    return Add(Add(Mul(y, m[1]), Mul(x, m[0])), Mul(z, m[2]));
#elif KW_P2_7930_MUTANT == 12
    // Mutant: the z term is dropped.
    return Add(Add(Mul(y, m[1]), Mul(x, m[0])), m[3]);
#elif KW_P2_7930_MUTANT == 13
    // Mutant: reassociated as y + (x + z).
    return Add(Add(Mul(y, m[1]), Add(Mul(x, m[0]), Mul(z, m[2]))), m[3]);
#elif KW_P2_7930_MUTANT == 14
    // Mutant: the row_x[1] coefficient multiplies z instead of y.
    return Add(Add(Add(Mul(z, m[1]), Mul(x, m[0])), Mul(z, m[2])), m[3]);
#else
    return Add(Add(Add(Mul(y, m[1]), Mul(x, m[0])), Mul(z, m[2])), m[3]);
#endif
}

// ((row_y[0]*x + row_y[1]*y) + row_y[2]*z) + row_y[3] -- note the x term is
// the left operand of the first add here, unlike the other two rows.
float RowY(const ProjectionState& state, [[maybe_unused]] float x,
           [[maybe_unused]] float y, [[maybe_unused]] float z) noexcept {
    const float* const m = state.row_y;
#if KW_P2_7930_MUTANT == 16
    // Mutant: the row's constant term is dropped.
    return Add(Add(Mul(m[0], x), Mul(m[1], y)), Mul(m[2], z));
#elif KW_P2_7930_MUTANT == 17
    // Mutant: the z term is dropped.
    return Add(Add(Mul(m[0], x), Mul(m[1], y)), m[3]);
#elif KW_P2_7930_MUTANT == 18
    // Mutant: reassociated as x + (y + z).
    return Add(Add(Mul(m[0], x), Add(Mul(m[1], y), Mul(m[2], z))), m[3]);
#elif KW_P2_7930_MUTANT == 20
    // Mutant: the row_y[1] coefficient multiplies x instead of y.
    return Add(Add(Add(Mul(m[0], x), Mul(m[1], x)), Mul(m[2], z)), m[3]);
#else
    return Add(Add(Add(Mul(m[0], x), Mul(m[1], y)), Mul(m[2], z)), m[3]);
#endif
}

// screen[0] = ((W * screen[0]) * 0.5f) + (W * 0.5f)
// screen[1] = (H * 0.5f) - ((H * screen[1]) * 0.5f)
void Viewport(const ProjectionState& state, float* screen) noexcept {
    [[maybe_unused]] const float width = Width(state);
    [[maybe_unused]] const float height = Height(state);
#if KW_P2_7930_MUTANT == 30
    // Mutant: the half is folded into the quotient before the width scale.
    screen[0] = Add(Mul(width, Mul(screen[0], kProjectHalf)),
                    Mul(width, kProjectHalf));
#elif KW_P2_7930_MUTANT == 34
    // Mutant: the bias term loses its half.
    screen[0] = Add(Mul(Mul(width, screen[0]), kProjectHalf),
                    Mul(width, 1.0f));
#elif KW_P2_7930_MUTANT == 40
    // Mutant: the horizontal scale uses the screen height.
    screen[0] = Add(Mul(Mul(height, screen[0]), kProjectHalf),
                    Mul(height, kProjectHalf));
#else
    screen[0] = Add(Mul(Mul(width, screen[0]), kProjectHalf),
                    Mul(width, kProjectHalf));
#endif
#if KW_P2_7930_MUTANT == 31
    // Mutant: the half is folded into the quotient before the height scale.
    screen[1] = Sub(Mul(height, kProjectHalf),
                    Mul(height, Mul(screen[1], kProjectHalf)));
#elif KW_P2_7930_MUTANT == 32
    // Mutant: the vertical flip becomes an add.
    screen[1] = Add(Mul(height, kProjectHalf),
                    Mul(Mul(height, screen[1]), kProjectHalf));
#elif KW_P2_7930_MUTANT == 33
    // Mutant: the subtraction runs the other way.
    screen[1] = Sub(Mul(Mul(height, screen[1]), kProjectHalf),
                    Mul(height, kProjectHalf));
#elif KW_P2_7930_MUTANT == 35
    // Mutant: the vertical scale uses the screen width.
    screen[1] = Sub(Mul(width, kProjectHalf),
                    Mul(Mul(width, screen[1]), kProjectHalf));
#else
    screen[1] = Sub(Mul(height, kProjectHalf),
                    Mul(Mul(height, screen[1]), kProjectHalf));
#endif
}

}  // namespace

bool WorldToScreen(const ProjectionState& state, const float* world,
                   float* screen, unsigned char flag) noexcept {
    // movss xmm4, [rcx] / xmm3, [rcx+4] / xmm5, [rcx+8]
    const float x = world[0];
    const float y = world[1];
    const float z = world[2];

    const float w = RowW(state, x, y, z);

    // comiss xmm0(0.001f), xmm1(|w|) / jnbe: taken only when 0.001f is
    // strictly greater, so an unordered |w| continues into the main path.
#if KW_P2_7930_MUTANT == 1
    // Mutant: the epsilon edge becomes inclusive.
    if (kProjectEpsilon >= Abs(w)) {
#elif KW_P2_7930_MUTANT == 2
    // Mutant: the abs mask is dropped, so the test sees signed w.
    if (kProjectEpsilon > w) {
#elif KW_P2_7930_MUTANT == 3
    // Mutant: the epsilon constant is ten times too large.
    if (0.01f > Abs(w)) {
#elif KW_P2_7930_MUTANT == 4
    // Mutant: the epsilon branch is inverted.
    if (Abs(w) > kProjectEpsilon) {
#else
    if (kProjectEpsilon > Abs(w)) {
#endif
#if KW_P2_7930_MUTANT == 29
        // Mutant: the epsilon path also publishes w.
        screen[2] = w;
#endif
        Viewport(state, screen);
        return false;
    }

    const float cx = RowX(state, x, y, z);
#if KW_P2_7930_MUTANT != 27
    // movss [rdx], xmm3 -- issued before the second row is evaluated.
    screen[0] = cx;
#endif
    // Mutant 27: that store is dropped, which only an aliased row can see.

#if KW_P2_7930_MUTANT == 19
    // Mutant: the second row reuses the entry-time world vector instead of
    // re-reading it after the store above.
    const float cy = RowY(state, x, y, z);
#else
    // mulss xmm4, [rcx] / [rcx+4] / [rcx+8]: a second read of the vector.
    const float cy = RowY(state, world[0], world[1], world[2]);
#endif

#if KW_P2_7930_MUTANT == 25
    // Mutant: the w publication is dropped.
#elif KW_P2_7930_MUTANT == 26
    // Mutant: w is published one float past the slot.
    screen[3] = w;
#else
    // movss [rdx+8], xmm2
    screen[2] = w;
#endif

    // comiss xmm5(0.0f), xmm2(w) / jbe: taken when 0 <= w or unordered.
#if KW_P2_7930_MUTANT == 21
    // Mutant: the sign-of-w branch is inverted.
    if (w < 0.0f) {
#else
    if (!(w < 0.0f)) {
#endif
#if KW_P2_7930_MUTANT == 24
        // Mutant: a reciprocal multiply replaces the division.
        const float reciprocal = Div(1.0f, w);
        screen[0] = Mul(cx, reciprocal);
        screen[1] = Mul(cy, reciprocal);
#else
        screen[0] = Div(cx, w);
        screen[1] = Div(cy, w);
#endif
        Viewport(state, screen);
        const float sx = screen[0];
        const float sy = screen[1];
#if KW_P2_7930_MUTANT == 42
        // Mutant: the flag test is inverted.
        if (flag != 0) {
#else
        if (flag == 0) {
#endif
            return true;
        }
#if KW_P2_7930_MUTANT == 36
        // Mutant: the right edge becomes exclusive.
        if (sx >= Width(state)) {
#else
        if (sx > Width(state)) {
#endif
            return false;
        }
#if KW_P2_7930_MUTANT == 41
        // Mutant: the left edge test is dropped entirely.
#elif KW_P2_7930_MUTANT == 37
        // Mutant: the left edge becomes exclusive.
        if (sx <= 0.0f) {
            return false;
        }
#else
        if (sx < 0.0f) {
            return false;
        }
#endif
#if KW_P2_7930_MUTANT == 38
        // Mutant: the bottom edge becomes exclusive.
        if (sy >= Height(state)) {
#else
        if (sy > Height(state)) {
#endif
            return false;
        }
#if KW_P2_7930_MUTANT == 39
        // Mutant: the top edge becomes exclusive.
        return !(sy <= 0.0f);
#else
        // setbe after comiss xmm5(0.0f), xmm3(sy).
        return !(sy < 0.0f);
#endif
    }

#if KW_P2_7930_MUTANT == 22
    // Mutant: the negative path divides by w instead of by -w.
    const float denominator = w;
    screen[0] = Div(cx, denominator);
    screen[1] = Div(cy, denominator);
#elif KW_P2_7930_MUTANT == 23
    // Mutant: only the first component gets the negated denominator.
    screen[0] = Div(cx, Negate(w));
    screen[1] = Div(cy, w);
#elif KW_P2_7930_MUTANT == 28
    // Mutant: the second component is never published before the tail.
    const float denominator = Negate(w);
    screen[0] = Div(cx, denominator);
    static_cast<void>(cy);
#else
    // xorps xmm2, [0x684080] then divss twice.
    const float denominator = Negate(w);
    screen[0] = Div(cx, denominator);
    screen[1] = Div(cy, denominator);
#endif
    Viewport(state, screen);
    return false;
}

}  // namespace kirkware::utility_recovery
