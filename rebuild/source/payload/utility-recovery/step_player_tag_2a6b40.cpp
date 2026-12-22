#include "step_player_tag_2a6b40.hpp"

#include <cstring>

// KW_P2_2A6B40_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_2a6b40.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_2A6B40_MUTANT
#define KW_P2_2A6B40_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// __std_find_trivial_8 at 0x49E960: the FIRST slot holding `value`, or `size`
// when there is none.
[[maybe_unused]] std::size_t Find(const unsigned char* buffer,
                                 std::size_t size,
                 std::uint64_t value) noexcept {
    for (std::size_t index = 0; index < size; ++index) {
        std::uint64_t slot = 0;
        std::memcpy(&slot, buffer + index * 8, sizeof slot);
        if (slot == value) {
            return index;
        }
    }
    return size;
}

[[maybe_unused]] bool Contains(const unsigned char* buffer,
                               std::size_t size,
                               std::uint64_t value) noexcept {
    return Find(buffer, size, value) != size;
}

// The LAST slot holding `value`, or `size` when there is none. Only the
// duplicate-erase mutant uses it: __std_find_trivial_8 returns the first.
[[maybe_unused]] std::size_t FindLast(const unsigned char* buffer,
                                     std::size_t size,
                                     std::uint64_t value) noexcept {
    for (std::size_t index = size; index > 0; --index) {
        std::uint64_t slot = 0;
        std::memcpy(&slot, buffer + (index - 1) * 8, sizeof slot);
        if (slot == value) {
            return index - 1;
        }
    }
    return size;
}

// The inlined erase: memmove the tail down over the found slot, then
// `sub qword [last], 8`.
[[maybe_unused]] void EraseOne(unsigned char* buffer, std::size_t* size,
                              [[maybe_unused]] std::size_t index,
                              [[maybe_unused]] std::uint64_t value) noexcept {
#if KW_P2_2A6B40_MUTANT == 6
    // Every occurrence removed, not just the found one.
    std::size_t cursor = 0;
    while (cursor < *size) {
        std::uint64_t slot = 0;
        std::memcpy(&slot, buffer + cursor * 8, sizeof slot);
        if (slot == value) {
            std::memmove(buffer + cursor * 8, buffer + cursor * 8 + 8,
                         (*size - cursor - 1) * 8);
            --*size;
        } else {
            ++cursor;
        }
    }
    return;
#elif KW_P2_2A6B40_MUTANT == 13
    // Shifted the wrong way: the tail moved up over the head.
    const std::size_t tail = *size - index - 1;
    std::memmove(buffer + index * 8 + 8, buffer + index * 8, tail * 8);
#elif KW_P2_2A6B40_MUTANT == 8
    // Off by one slot: sixteen bytes removed per erase.
    const std::size_t tail = *size - index - 1;
    std::memmove(buffer + index * 8, buffer + index * 8 + 16,
                 tail > 1 ? (tail - 1) * 8 : 0);
#else
    const std::size_t tail = *size - index - 1;
    std::memmove(buffer + index * 8, buffer + index * 8 + 8, tail * 8);
#endif
#if KW_P2_2A6B40_MUTANT == 7
    // last never decremented.
#else
    --*size;
#endif
}

[[maybe_unused]] void Append(PlayerTagState& state, bool to_a,
                            std::uint64_t value) noexcept {
    unsigned char* buffer = to_a ? state.a : state.b;
    std::size_t* size = to_a ? &state.a_size : &state.b_size;
    if (*size >= kPlayerTagWindowSlots) {
        state.overflow = true;
        return;
    }
    std::memcpy(buffer + *size * 8, &value, sizeof value);
    ++*size;
}

// The append-helper test at 0x2A6940 and 0x2A6A40: both lists, always.
[[maybe_unused]] bool InNeither(PlayerTagState& state,
                               std::uint64_t value) noexcept {
#if KW_P2_2A6B40_MUTANT == 10
    return !Contains(state.a, state.a_size, value);   // B check dropped
#elif KW_P2_2A6B40_MUTANT == 11
    return !Contains(state.b, state.b_size, value);   // A check dropped
#else
    return !Contains(state.a, state.a_size, value)
        && !Contains(state.b, state.b_size, value);
#endif
}

}  // namespace

PlayerTagOutcome StepPlayerTag(PlayerTagState& state,
                               const std::uint64_t* key) noexcept {
#if KW_P2_2A6B40_MUTANT == 4
    // The key cached at entry, as a compiler that ignored the aliasing would.
    const std::uint64_t entry_key = *key;
    const std::uint64_t branch_key = entry_key;
#else
    const std::uint64_t branch_key = *key;
#endif

#if KW_P2_2A6B40_MUTANT == 1
    const std::size_t in_a_first = Find(state.a, state.a_size, branch_key);
    const bool a_first = in_a_first != state.a_size;
#else
    const std::size_t in_b = Find(state.b, state.b_size, branch_key);
    const bool b_first = in_b != state.b_size;
#endif

#if KW_P2_2A6B40_MUTANT == 1
    if (a_first) {
        EraseOne(state.a, &state.a_size, in_a_first, branch_key);
#if KW_P2_2A6B40_MUTANT == 14
        return PlayerTagOutcome::Priority;
#else
        return PlayerTagOutcome::Natural;
#endif
    }
#else
    if (b_first) {
#if KW_P2_2A6B40_MUTANT == 2
        // Erasing from the wrong list.
        const std::size_t wrong = Find(state.a, state.a_size, branch_key);
        if (wrong != state.a_size) {
            EraseOne(state.a, &state.a_size, wrong, branch_key);
        }
#else
#if KW_P2_2A6B40_MUTANT == 5
        const std::size_t again = FindLast(state.b, state.b_size, branch_key);
#else
        const std::size_t again = Find(state.b, state.b_size, branch_key);
#endif
        EraseOne(state.b, &state.b_size, again, branch_key);
#endif
#if KW_P2_2A6B40_MUTANT == 4
        const std::uint64_t append_key = entry_key;
#else
        // `mov rcx, rbx; call 0x2A6940` -- the helper re-loads [rcx].
        const std::uint64_t append_key = *key;
#endif
        if (InNeither(state, append_key)) {
#if KW_P2_2A6B40_MUTANT == 3
            Append(state, false, append_key);   // appended to B
#else
            Append(state, true, append_key);
#endif
        }
#if KW_P2_2A6B40_MUTANT == 9
        return PlayerTagOutcome::Priority;
#else
        return PlayerTagOutcome::Friend;
#endif
    }
#endif

    {
#if KW_P2_2A6B40_MUTANT == 5
        const std::size_t again = FindLast(state.a, state.a_size, *key);
#else
        const std::size_t again = Find(state.a, state.a_size, *key);
#endif
        if (again != state.a_size) {
            EraseOne(state.a, &state.a_size, again, *key);
#if KW_P2_2A6B40_MUTANT == 14
            return PlayerTagOutcome::Priority;
#else
            return PlayerTagOutcome::Natural;
#endif
        }
    }

    const std::uint64_t append_key = *key;
    if (InNeither(state, append_key)) {
#if KW_P2_2A6B40_MUTANT == 12
        Append(state, true, append_key);    // pushed onto A
#else
        Append(state, false, append_key);
#endif
    }
#if KW_P2_2A6B40_MUTANT == 9
    return PlayerTagOutcome::Friend;
#else
    return PlayerTagOutcome::Priority;
#endif
}

}  // namespace kirkware::utility_recovery
