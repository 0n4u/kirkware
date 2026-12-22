#include "global_reset.hpp"

#include <cstdint>
#include <cstring>

// KW_GLOBAL_RESET_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_global_reset.py. Zero is the
// recovered behaviour.
#ifndef KW_GLOBAL_RESET_MUTANT
#define KW_GLOBAL_RESET_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// Offsets inside the block whose first byte is payload RVA 0xB69000. The names
// carry the low bits of the absolute RVA so the fixture and the disassembly can
// be cross-checked without translating twice.
[[maybe_unused]] constexpr std::size_t kRva6942A = 0x42A;
[[maybe_unused]] constexpr std::size_t kRva6970B = 0x70B;
[[maybe_unused]] constexpr std::size_t kRva69AC0 = 0xAC0;
[[maybe_unused]] constexpr std::size_t kRva69AD0 = 0xAD0;
[[maybe_unused]] constexpr std::size_t kRva69AD8 = 0xAD8;
[[maybe_unused]] constexpr std::size_t kRva69AE0 = 0xAE0;
[[maybe_unused]] constexpr std::size_t kRva69AF0 = 0xAF0;
[[maybe_unused]] constexpr std::size_t kRva69AF8 = 0xAF8;
[[maybe_unused]] constexpr std::size_t kRva69B08 = 0xB08;
[[maybe_unused]] constexpr std::size_t kRva69B10 = 0xB10;
[[maybe_unused]] constexpr std::size_t kRva69B18 = 0xB18;
[[maybe_unused]] constexpr std::size_t kRva69B28 = 0xB28;
[[maybe_unused]] constexpr std::size_t kRva69B30 = 0xB30;
[[maybe_unused]] constexpr std::size_t kRva69B40 = 0xB40;
[[maybe_unused]] constexpr std::size_t kRva69B48 = 0xB48;
[[maybe_unused]] constexpr std::size_t kRva69B58 = 0xB58;
[[maybe_unused]] constexpr std::size_t kRva69B5C = 0xB5C;
[[maybe_unused]] constexpr std::size_t kRva69BA0 = 0xBA0;
[[maybe_unused]] constexpr std::size_t kRva69BA8 = 0xBA8;
[[maybe_unused]] constexpr std::size_t kRva69BB0 = 0xBB0;
[[maybe_unused]] constexpr std::size_t kRva69BB8 = 0xBB8;
[[maybe_unused]] constexpr std::size_t kRva69BC8 = 0xBC8;
[[maybe_unused]] constexpr std::size_t kRva69BD0 = 0xBD0;
[[maybe_unused]] constexpr std::size_t kRva69BE0 = 0xBE0;
[[maybe_unused]] constexpr std::size_t kRva69BE8 = 0xBE8;
[[maybe_unused]] constexpr std::size_t kRva69BF8 = 0xBF8;
[[maybe_unused]] constexpr std::size_t kRva69C00 = 0xC00;
[[maybe_unused]] constexpr std::size_t kRva69C08 = 0xC08;
[[maybe_unused]] constexpr std::size_t kRva69C50 = 0xC50;
[[maybe_unused]] constexpr std::size_t kRva69C58 = 0xC58;
[[maybe_unused]] constexpr std::size_t kRva69C60 = 0xC60;
[[maybe_unused]] constexpr std::size_t kRva69C70 = 0xC70;
[[maybe_unused]] constexpr std::size_t kRva69C78 = 0xC78;
[[maybe_unused]] constexpr std::size_t kRva69C88 = 0xC88;
[[maybe_unused]] constexpr std::size_t kRva69C8C = 0xC8C;
[[maybe_unused]] constexpr std::size_t kRva69C90 = 0xC90;
[[maybe_unused]] constexpr std::size_t kRva69C94 = 0xC94;
[[maybe_unused]] constexpr std::size_t kRva6B5D0 = 0x25D0;
[[maybe_unused]] constexpr std::size_t kRva6B5FC = 0x25FC;

template <typename T>
T Load(const std::byte* block, std::size_t offset) noexcept {
    T value;
    std::memcpy(&value, block + offset, sizeof value);
    return value;
}

template <typename T>
void Store(std::byte* block, std::size_t offset, T value) noexcept {
    std::memcpy(block + offset, &value, sizeof value);
}

// The original compares a begin pointer with an end pointer and rewinds the
// end when they differ. Writing an equal value back would be invisible, so the
// branch is behaviourally identical to an unconditional store; the code keeps
// the compare to mirror the instruction sequence.
void Rewind(std::byte* block, std::size_t begin_offset,
            std::size_t end_offset) noexcept {
    const std::uint64_t begin = Load<std::uint64_t>(block, begin_offset);
    const std::uint64_t end = Load<std::uint64_t>(block, end_offset);
    if (begin != end) {
        Store<std::uint64_t>(block, end_offset, begin);
    }
}

}  // namespace

void ClearGlobalState(std::byte* block) noexcept {
    Rewind(block, kRva69AD8, kRva69AE0);
#if KW_GLOBAL_RESET_MUTANT != 1
    // Recovered: [0xB5C] is zeroed before the remaining extents are rewound.
    Store<std::uint8_t>(block, kRva69B5C, 0);
#endif
#if KW_GLOBAL_RESET_MUTANT == 2
    // Mutant: the second extent is rewound with its low bit flipped.
    Store<std::uint64_t>(block, kRva69B18,
                         Load<std::uint64_t>(block, kRva69B10) ^ 1u);
#else
    Rewind(block, kRva69B10, kRva69B18);
#endif
#if KW_GLOBAL_RESET_MUTANT == 4
    // Mutant: the third extent is never rewound.
#else
    Rewind(block, kRva69AF0, kRva69AF8);
#endif
    const std::uint64_t fourth = Load<std::uint64_t>(block, kRva69B28);
    const std::uint64_t fourth_end = Load<std::uint64_t>(block, kRva69B30);
#if KW_GLOBAL_RESET_MUTANT == 3
    // Mutant: the mandatory qword clear before the fourth rewind is dropped.
#else
    Store<std::uint64_t>(block, kRva69B08, 0);
#endif
    if (fourth != fourth_end) {
        Store<std::uint64_t>(block, kRva69B30, fourth);
    }
    Rewind(block, kRva69B40, kRva69B48);
    Rewind(block, kRva69BC8, kRva69BD0);
    Rewind(block, kRva69C58, kRva69C60);
    Rewind(block, kRva69BE0, kRva69BE8);
    Rewind(block, kRva69C70, kRva69C78);
    Rewind(block, kRva69C00, kRva69C08);

    Store<std::uint32_t>(block, kRva69B58, 0);
#if KW_GLOBAL_RESET_MUTANT == 5
    // Mutant: the sentinel index becomes all ones instead of -2.
    Store<std::uint32_t>(block, kRva69BF8, 0xFFFFFFFFu);
#else
    Store<std::uint32_t>(block, kRva69BF8, 0xFFFFFFFEu);
#endif

    // 0x29BF0, the global container clear, sees size == 0 in the fixture and
    // returns without writing. A non-empty container is outside this unit.

    Store<std::uint32_t>(block, kRva6B5FC, 0);
#if KW_GLOBAL_RESET_MUTANT == 8
    // Mutant: the eight-byte origin clear shrinks to four bytes, leaving the
    // high half of the previous origin in place.
    Store<std::uint32_t>(block, kRva6B5D0, 0);
#else
    Store<std::uint64_t>(block, kRva6B5D0, 0);
#endif
#if KW_GLOBAL_RESET_MUTANT == 13
    // Mutant: one of the two scattered byte clears is dropped.
#else
    Store<std::uint8_t>(block, kRva6942A, 0);
#endif
#if KW_GLOBAL_RESET_MUTANT == 7
    // Mutant: the enable byte is cleared instead of set.
    Store<std::uint8_t>(block, kRva6970B, 0);
#else
    Store<std::uint8_t>(block, kRva6970B, 1);
#endif
}

void ResetGlobalState(std::byte* block) noexcept {
    Store<std::uint8_t>(block, kRva69B5C, 0);
#if KW_GLOBAL_RESET_MUTANT == 12
    // Mutant: the second byte clear is dropped.
#else
    Store<std::uint8_t>(block, kRva69AD0, 0);
#endif
    Store<std::uint8_t>(block, kRva69AC0, 0);

#if KW_GLOBAL_RESET_MUTANT == 14
    // Mutant: the callee is never invoked, so every extent and scalar it owns
    // stays at its previous value.
#else
    ClearGlobalState(block);
#endif

    [[maybe_unused]] const std::uint64_t current =
        Load<std::uint64_t>(block, kRva69BB0);
    [[maybe_unused]] const std::uint64_t end =
        Load<std::uint64_t>(block, kRva69BB8);
    Store<std::uint64_t>(block, kRva69BA0, 0);
#if KW_GLOBAL_RESET_MUTANT == 9
    // Mutant: an eight-byte clear eats the neighbouring dword.
    Store<std::uint64_t>(block, kRva69BA8, 0);
#else
    Store<std::uint32_t>(block, kRva69BA8, 0);
#endif
#if KW_GLOBAL_RESET_MUTANT == 10
    // Mutant: the end pointer is not rewound to the current pointer.
#else
    if (current != end) {
        Store<std::uint64_t>(block, kRva69BB8, current);
    }
#endif

    Store<std::uint32_t>(block, kRva69C50, 0);
#if KW_GLOBAL_RESET_MUTANT == 6
    // Mutant: 30.0f instead of the exact 40.0f bits.
    Store<std::uint32_t>(block, kRva69C94, 0x41F00000u);
#else
    Store<std::uint32_t>(block, kRva69C94, 0x42200000u);
#endif
#if KW_GLOBAL_RESET_MUTANT == 11
    // Mutant: both trailing byte clears are dropped.
#else
    Store<std::uint8_t>(block, kRva69C88, 0);
#endif
    Store<std::uint32_t>(block, kRva69C8C, 0);
#if KW_GLOBAL_RESET_MUTANT == 11
    // Mutant: both trailing byte clears are dropped.
#else
    Store<std::uint8_t>(block, kRva69C90, 0);
#endif
}

}  // namespace kirkware::utility_recovery
