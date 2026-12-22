#include "color_hsv.hpp"

#include <cmath>
#include <limits>

// KW_HSV_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_color_hsv.py. Zero is the recovered
// behaviour.
#ifndef KW_HSV_MUTANT
#define KW_HSV_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// The exact float in the image at 0x6831BC: 0.16666667163372039794921875.
#if KW_HSV_MUTANT == 3
// Mutant: the next float up from 1/6, shifting every sextant boundary.
constexpr float kSixth = 0.1666667f;
#else
constexpr float kSixth = 0.16666667f;
#endif

// cvttss2si truncates toward zero and yields INT_MIN for NaN and for values
// outside the int range. The original feeds the result straight into an
// unsigned compare against 5, so every such value takes the default branch.
int Truncate(float scaled) noexcept {
    if (scaled != scaled) {
        return std::numeric_limits<int>::min();
    }
    return static_cast<int>(scaled);
}

}  // namespace

void HsvToRgb(float h, float s, float v, float* r, float* g,
              float* b) noexcept {
    if (s == 0.0f) {
#if KW_HSV_MUTANT == 1
        // Mutant: grey path fills only red and zeroes the other channels.
        *r = v;
        *g = 0.0f;
        *b = 0.0f;
#else
        // The original stores blue, then green, then red on this path. The
        // order is visible when the output pointers alias, so it is kept.
        *b = v;
        *g = v;
        *r = v;
#endif
        return;
    }

#if KW_HSV_MUTANT == 2
    // Mutant: no reduction modulo one.
    const float wrapped = h;
#else
    const float wrapped = std::fmod(h, 1.0f);
#endif

    const float scaled = wrapped / kSixth;
    const int index = Truncate(scaled);

#if KW_HSV_MUTANT == 10
    // Mutant: the integer part is never removed from the fraction.
    const float frac = scaled;
#else
    const float frac = scaled - static_cast<float>(index);
#endif

#if KW_HSV_MUTANT == 11
    // Mutant: the depression term forgets the value scale.
    const float p = 1.0f - s;
#else
    const float p = (1.0f - s) * v;
#endif
    const float q1 = (1.0f - frac * s) * v;
    const float q2 = (1.0f - (1.0f - frac) * s) * v;

    switch (index) {
        case 0:
#if KW_HSV_MUTANT == 4
            // Mutant: case 0 swaps green and blue.
            *r = v;
            *g = p;
            *b = q2;
#else
            *r = v;
            *g = q2;
            *b = p;
#endif
            break;
        case 1:
#if KW_HSV_MUTANT == 5
            // Mutant: case 1 uses the rising term instead of the falling one.
            *r = q2;
#else
            *r = q1;
#endif
            *g = v;
            *b = p;
            break;
        case 2:
#if KW_HSV_MUTANT == 6
            // Mutant: case 2 swaps green and blue.
            *r = p;
            *g = q2;
            *b = v;
#else
            *r = p;
            *g = v;
            *b = q2;
#endif
            break;
        case 3:
#if KW_HSV_MUTANT == 7
            // Mutant: case 3 swaps red and green.
            *r = q1;
            *g = p;
            *b = v;
#else
            *r = p;
            *g = q1;
            *b = v;
#endif
            break;
        case 4:
#if KW_HSV_MUTANT == 8
            // Mutant: case 4 uses the depression term instead of the rising one.
            *r = p;
#else
            *r = q2;
#endif
            *g = p;
            *b = v;
            break;
        default:
#if KW_HSV_MUTANT == 9
            // Mutant: default uses the rising term instead of the falling one.
            *r = v;
            *g = p;
            *b = q2;
#else
            *r = v;
            *g = p;
            *b = q1;
#endif
            break;
    }
}

Rgba* HueToRgba(float hue_scale, float hue, Rgba* out) noexcept {
#if KW_HSV_MUTANT == 13
    // Mutant: the two hue factors are added instead of multiplied.
    const float h = hue_scale + hue;
#else
    const float h = hue_scale * hue;
#endif
    HsvToRgb(h, 1.0f, 1.0f, &out->r, &out->g, &out->b);
#if KW_HSV_MUTANT == 12
    // Mutant: opaque alpha is lost.
    out->a = 0.0f;
#else
    out->a = 1.0f;
#endif
#if KW_HSV_MUTANT == 14
    // Mutant: return four bytes into the output object.
    return reinterpret_cast<Rgba*>(reinterpret_cast<unsigned char*>(out) + 4);
#else
    return out;
#endif
}

}  // namespace kirkware::utility_recovery
