// Constrains operand order for the commutative members of the 0x5D00 family.
//
// The Unicorn fixtures deliberately exclude operand pairs where both sides of
// a component are NaN, because the emulator disagrees with x86 there (see
// nan_payload_probe.cpp). That exclusion leaves add and scale unconstrained in
// operand order, since both are commutative for every finite value -- their
// mutants 6 and 9 survived the Unicorn gate.
//
// So this test uses a second oracle for that one property: the host CPU. The
// payload's instruction forms are known from the disassembly,
//
//     0x5D00  movss xmm0,[rcx] / subss xmm0,[r8]    src1 = lhs,    src2 = rhs
//     0x5D70  movss xmm0,[r8]  / addss xmm0,[rcx]   src1 = rhs,    src2 = lhs
//     0x5D40  movaps xmm0,xmm2 / mulss xmm0,[rcx]   src1 = scalar, src2 = lhs
//
// and those exact forms are executed here as inline assembly on real hardware
// and compared against the recovered models over two-NaN inputs. No payload
// bytes are executed; only these three instruction pairs.
#include "vec3_ops.hpp"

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

// movss xmm0,(first) / <op>ss xmm0,(second): `first` is the destination
// operand, matching the payload's own instruction order per function.
#define DEFINE_FORM(name, mnemonic)                                           \
    std::uint32_t name(std::uint32_t first, std::uint32_t second) noexcept {  \
        std::uint32_t out = 0;                                                \
        asm volatile("movss (%1), %%xmm0\n\t" mnemonic " (%2), %%xmm0\n\t"    \
                     "movss %%xmm0, (%0)"                                     \
                     :                                                        \
                     : "r"(&out), "r"(&first), "r"(&second)                   \
                     : "xmm0", "memory");                                     \
        return out;                                                           \
    }

DEFINE_FORM(SubForm, "subss")
DEFINE_FORM(AddForm, "addss")
DEFINE_FORM(MulForm, "mulss")

#undef DEFINE_FORM

constexpr std::uint32_t kNaNs[] = {
    0x7FC00000u,  // quiet NaN, positive
    0xFFC00000u,  // quiet NaN, negative
    0x7FC00001u,  // quiet NaN, distinct payload
    0xFFDEAD00u,  // quiet NaN, negative, distinct payload
    0x7FFFFFFFu,  // quiet NaN, all mantissa bits
};

}  // namespace

int main() {
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;

    for (std::uint32_t left : kNaNs) {
        for (std::uint32_t right : kNaNs) {
            const float lhs[3] = {FromBits(left), FromBits(left), FromBits(left)};
            const float rhs[3] = {FromBits(right), FromBits(right), FromBits(right)};
            float dest[3] = {0.0f, 0.0f, 0.0f};

            struct Expectation {
                const char* name;
                std::uint32_t native;
                std::uint32_t model;
            };

            kirkware::utility_recovery::Vec3Subtract(lhs, dest, rhs);
            const Expectation subtract{"sub", SubForm(left, right), ToBits(dest[0])};

            kirkware::utility_recovery::Vec3Add(lhs, dest, rhs);
            // The original loads the right-hand side into the destination.
            const Expectation add{"add", AddForm(right, left), ToBits(dest[0])};

            kirkware::utility_recovery::Vec3Scale(lhs, dest, FromBits(right));
            // The original loads the scalar into the destination.
            const Expectation scale{"scale", MulForm(right, left), ToBits(dest[0])};

            for (const Expectation& item : {subtract, add, scale}) {
                ++checked;
                if (item.native != item.model) {
                    if (mismatches < 6) {
                        std::fprintf(stderr,
                                     "mismatch %s lhs %08x rhs %08x native %08x model %08x\n",
                                     item.name, left, right, item.native, item.model);
                    }
                    ++mismatches;
                }
            }
        }
    }

    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu native comparisons mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu native two-NaN comparisons pin operand order "
                "for sub, add and scale\n", checked);
    return 0;
}
