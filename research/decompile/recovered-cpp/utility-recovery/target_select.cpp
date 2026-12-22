#include "target_select.hpp"

#include <bit>
#include <cstring>

// KW_TARGET_SELECT_MUTANT selects a deliberately wrong variant for the
// mutation probes driven by tests/utility-recovery/verify_target_select.py.
// Zero is the recovered behaviour.
#ifndef KW_TARGET_SELECT_MUTANT
#define KW_TARGET_SELECT_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// Offsets inside the block whose first byte is payload RVA 0xB69000.
constexpr std::size_t kEnable = 0x67B;
constexpr std::size_t kSelected = 0x42B;
constexpr std::size_t kTargetId = 0x12F8;
constexpr std::size_t kVectorBegin = 0x2590;
constexpr std::size_t kVectorEnd = 0x2598;

[[maybe_unused]] constexpr std::uint64_t kInverseOfThirteen =
    0x4EC4EC4EC4EC4EC5ull;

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

}  // namespace

bool SelectRequestedTarget(TargetSelectMemory memory) noexcept {
    std::byte* block = memory.globals;

#if KW_TARGET_SELECT_MUTANT == 1
    // Mutant: the enable test is inverted, so an enabled selector bails out
    // and a disabled one proceeds.
    if (Load<std::uint8_t>(block, kEnable) != 0) {
        return false;
    }
#else
    if (Load<std::uint8_t>(block, kEnable) == 0) {
        return false;
    }
#endif

    const std::uint64_t begin = Load<std::uint64_t>(block, kVectorBegin);
    const std::uint64_t end = Load<std::uint64_t>(block, kVectorEnd);
#if KW_TARGET_SELECT_MUTANT == 2
    // Mutant: the empty-vector guard is inverted, so only an empty vector
    // reaches the selection logic.
    if (begin != end) {
        return false;
    }
#else
    if (begin == end) {
        return false;
    }
#endif

    const std::int32_t request = *memory.request;
#if KW_TARGET_SELECT_MUTANT == 3
    // Mutant: negative requests are accepted.
#else
    if (request < 0) {
        return false;
    }
#endif

#if KW_TARGET_SELECT_MUTANT == 12
    // Mutant: the span is subtracted in the wrong order, so the computed count
    // is negated.
    const std::uint64_t span = begin - end;
#else
    const std::uint64_t span = end - begin;
#endif
#if KW_TARGET_SELECT_MUTANT == 5
    // Mutant: the element size is 0x1B0 instead of 0x1A0, so the count is the
    // span divided by 0x1B0 directly.
    const std::int64_t scaled = std::bit_cast<std::int64_t>(span) / 0x1B0;
    const std::int32_t count = static_cast<std::int32_t>(scaled);
#else
#if KW_TARGET_SELECT_MUTANT == 7
    // Mutant: division instead of an arithmetic shift. They differ for
    // end-before-begin spans, where division truncates toward zero.
    const std::int64_t scaled = std::bit_cast<std::int64_t>(span) / 32;
#else
    const std::int64_t scaled = std::bit_cast<std::int64_t>(span) >> 5;
#endif
#if KW_TARGET_SELECT_MUTANT == 6
    // Mutant: the reciprocal constant loses its low bit.
    const std::uint64_t product =
        static_cast<std::uint64_t>(scaled) * (kInverseOfThirteen ^ 1ull);
#else
    const std::uint64_t product =
        static_cast<std::uint64_t>(scaled) * kInverseOfThirteen;
#endif
    const std::int32_t count = std::bit_cast<std::int32_t>(
        static_cast<std::uint32_t>(product));
#endif

#if KW_TARGET_SELECT_MUTANT == 4
    // Mutant: the bound check accepts request == count.
    if (request > count) {
        return false;
    }
#else
    if (request >= count) {
        return false;
    }
#endif

#if KW_TARGET_SELECT_MUTANT == 8
    // Mutant: the selection flag is cleared instead of set.
    Store<std::uint8_t>(block, kSelected, 0);
#else
    Store<std::uint8_t>(block, kSelected, 1);
#endif
#if KW_TARGET_SELECT_MUTANT == 9
    // Mutant: the target id lands one dword late.
    Store<std::uint32_t>(block, kTargetId + 4,
                         static_cast<std::uint32_t>(request));
#else
    Store<std::uint32_t>(block, kTargetId,
                         static_cast<std::uint32_t>(request));
#endif
#if KW_TARGET_SELECT_MUTANT == 10
    // Mutant: the pending request is not consumed.
#else
    *memory.request = -1;
#endif

#if KW_TARGET_SELECT_MUTANT == 11
    // Mutant: the selection is recorded but control returns instead of
    // transferring to 0x192C60.
    return false;
#else
    return true;
#endif
}

}  // namespace kirkware::utility_recovery
