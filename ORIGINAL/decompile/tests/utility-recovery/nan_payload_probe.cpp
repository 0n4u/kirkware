// Decides a dispute between the Unicorn oracle and the recovered model.
//
// For the 0x5D00 subtract, the oracle records that lhs=0xFFC00000 against
// rhs=0x7FC00000 yields 0x7FC00000 -- the right-hand payload. Both plain C++
// and _mm_sub_ss produce 0xFFC00000 -- the left-hand payload. One of the two
// is not x86.
//
// This probe runs the exact instruction form the payload uses,
//
//     movss xmm0, [lhs]
//     subss xmm0, [rhs]
//
// as inline assembly on this machine's own FPU, for the add and multiply
// forms too, and prints what the hardware actually does. It executes no
// payload bytes; only these three instruction pairs.
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace {

std::uint32_t SubForm(std::uint32_t lhs, std::uint32_t rhs) noexcept {
    std::uint32_t out = 0;
    asm volatile("movss (%1), %%xmm0\n\t"
                 "subss (%2), %%xmm0\n\t"
                 "movss %%xmm0, (%0)"
                 :
                 : "r"(&out), "r"(&lhs), "r"(&rhs)
                 : "xmm0", "memory");
    return out;
}

std::uint32_t AddForm(std::uint32_t lhs, std::uint32_t rhs) noexcept {
    // The original loads the right-hand side first, then adds the left.
    std::uint32_t out = 0;
    asm volatile("movss (%2), %%xmm0\n\t"
                 "addss (%1), %%xmm0\n\t"
                 "movss %%xmm0, (%0)"
                 :
                 : "r"(&out), "r"(&lhs), "r"(&rhs)
                 : "xmm0", "memory");
    return out;
}

std::uint32_t MulForm(std::uint32_t scalar, std::uint32_t lhs) noexcept {
    // movaps xmm0,xmm2 then mulss xmm0,[rcx]: scalar is the destination.
    std::uint32_t out = 0;
    asm volatile("movss (%1), %%xmm0\n\t"
                 "mulss (%2), %%xmm0\n\t"
                 "movss %%xmm0, (%0)"
                 :
                 : "r"(&out), "r"(&scalar), "r"(&lhs)
                 : "xmm0", "memory");
    return out;
}

}  // namespace

int main() {
    struct Case {
        const char* name;
        std::uint32_t first;
        std::uint32_t second;
    };
    const Case cases[] = {
        {"qNaN- vs qNaN+", 0xFFC00000u, 0x7FC00000u},
        {"qNaN+ vs qNaN-", 0x7FC00000u, 0xFFC00000u},
        {"qNaN+ vs 1.0", 0x7FC00000u, 0x3F800000u},
        {"1.0 vs qNaN+", 0x3F800000u, 0x7FC00000u},
        {"sNaN vs qNaN+", 0x7F800001u, 0x7FC00000u},
    };
    std::printf("%-16s %-10s %-10s %-10s %-10s\n",
                "case", "first", "second", "sub", "add/mul");
    for (const auto& item : cases) {
        std::printf("%-16s %08x   %08x   %08x   %08x %08x\n", item.name,
                    item.first, item.second,
                    SubForm(item.first, item.second),
                    AddForm(item.first, item.second),
                    MulForm(item.first, item.second));
    }
    return 0;
}
