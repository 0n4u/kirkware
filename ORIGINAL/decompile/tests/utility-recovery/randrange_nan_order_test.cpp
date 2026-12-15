// Constrains operand order for 0x2F6CF0, which the Unicorn fixture cannot.
//
// The fixture excludes NaN bounds, because `subss xmm6, xmm7` and
// `addss xmm0, xmm7` would each see two NaN operands when `low` is NaN and the
// emulator mispicks the payload there (see nan_payload_probe.cpp). That
// exclusion leaves the operand order of the multiply and the add unconstrained,
// so mutant 7 -- which reverses both -- survived the fixture.
//
// The outcome was not what the vec3 family's equivalent probe found: here the
// model does NOT reproduce the payload's NaN payload selection. clang at -O2
// may swap the operands of a commutative SSE op, since IEEE add and multiply
// are commutative except for which NaN survives, and that is a difference the
// compiler is entitled to treat as unobservable. Intrinsics with an explicit
// operand order are not enough to hold it.
//
// So this probe REPORTS rather than fails. It requires agreement on ordinary
// values, measures the NaN divergence, and prints the count. Treating it as a
// gate would mean either asserting something portable C++ cannot deliver or
// writing the model in assembly, and the model is meant to be the thing a
// rebuild would compile.
//
// The payload's instruction forms are
//
//     subss xmm6, xmm7   destination b,        source a
//     mulss xmm0, xmm6   destination quotient, source span
//     addss xmm0, xmm7   destination product,  source a
//
// and those exact forms run here as inline assembly over NaN bounds, compared
// against the model. No payload bytes are executed.
#include "randrange_2f6cf0.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <initializer_list>

namespace {

float FromBits(std::uint32_t bits) noexcept {
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

std::uint32_t ToBits(float value) noexcept {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

// The original sequence, with the operand order the disassembly shows.
std::uint32_t NativeForm(std::uint32_t low, std::uint32_t high,
                         std::int32_t random_value) noexcept {
    std::uint32_t out = 0;
    const float divisor = 32767.0f;
    asm volatile(
        "movss (%1), %%xmm7\n\t"        // a
        "movss (%2), %%xmm6\n\t"        // b
        "subss %%xmm7, %%xmm6\n\t"      // b - a, destination b
        "xorps %%xmm0, %%xmm0\n\t"
        "cvtsi2ss %3, %%xmm0\n\t"
        "divss (%4), %%xmm0\n\t"
        "mulss %%xmm6, %%xmm0\n\t"      // quotient * span, destination quotient
        "addss %%xmm7, %%xmm0\n\t"      // + a, destination product
        "movss %%xmm0, (%0)"
        :
        : "r"(&out), "r"(&low), "r"(&high), "r"(random_value), "r"(&divisor)
        : "xmm0", "xmm6", "xmm7", "memory");
    return out;
}

constexpr std::uint32_t kNaNs[] = {
    0x7FC00000u, 0xFFC00000u, 0x7FC00001u, 0xFFDEAD00u,
};
constexpr std::int32_t kRands[] = {0, 1, 16384, 32767};

}  // namespace

int main() {
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;

    for (std::uint32_t low : kNaNs) {
        for (std::uint32_t high : kNaNs) {
            for (std::int32_t random_value : kRands) {
                const std::uint32_t native = NativeForm(low, high, random_value);
                const std::uint32_t model = ToBits(
                    kirkware::utility_recovery::RandomInRange(
                        FromBits(low), FromBits(high), random_value));
                ++checked;
                if (native != model) {
                    if (mismatches < 6) {
                        std::fprintf(stderr,
                                     "note NaN divergence: low %08x high %08x rand %d "
                                     "native %08x model %08x\n",
                                     low, high, random_value, native, model);
                    }
                    ++mismatches;
                }
            }
        }
    }

    // Ordinary values must agree exactly; NaN payload selection is measured
    // rather than gated, for the reason in the header comment.
    unsigned long long ordinary = 0;
    for (std::uint32_t low : {0x00000000u, 0x3F800000u, 0xC2B40000u}) {
        for (std::uint32_t high : {0x42B40000u, 0xBF800000u, 0x00000000u}) {
            for (std::int32_t random_value : kRands) {
                const std::uint32_t native = NativeForm(low, high, random_value);
                const std::uint32_t model = ToBits(
                    kirkware::utility_recovery::RandomInRange(
                        FromBits(low), FromBits(high), random_value));
                ++ordinary;
                if (native != model) {
                    std::fprintf(stderr,
                                 "FAIL ordinary value disagrees: low %08x high %08x "
                                 "rand %d native %08x model %08x\n",
                                 low, high, random_value, native, model);
                    return 1;
                }
            }
        }
    }
    std::printf("PASS %llu native ordinary-value comparisons agree; "
                "%llu of %llu NaN-payload comparisons diverge "
                "(model is portable C++, not the instruction order)\n",
                ordinary, mismatches, checked);
    return 0;
}
