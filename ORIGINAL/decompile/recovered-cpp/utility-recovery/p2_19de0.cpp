#include "p2_19de0.hpp"

#include <cstring>

// KW_P2_19DE0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_19de0.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_19DE0_MUTANT
#define KW_P2_19DE0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// `cmp byte ptr [rbp + 0x7f], 0` / `je` -- the whole byte against zero.
[[maybe_unused]] bool FriendFlagSet(unsigned char flag) noexcept {
#if KW_P2_19DE0_MUTANT == 7
    return (flag & 0x01u) != 0;           // bit 0 instead of the byte
#else
    return flag != 0;
#endif
}

[[maybe_unused]] bool PriorityFlagSet(unsigned char flag) noexcept {
#if KW_P2_19DE0_MUTANT == 6
    return (flag & 0x01u) != 0;           // bit 0 instead of the byte
#else
    return flag != 0;
#endif
}

// The precedence the bytes order: the R9b / [rsp+0x30] pair is tested at
// 0x19E03, before the R8b / [rsp+0x28] pair at 0x1A0CE.
PlayerColorArm SelectArm([[maybe_unused]] unsigned char friend_primary,
                         [[maybe_unused]] unsigned char priority_primary,
                         [[maybe_unused]] unsigned char friend_secondary,
                         [[maybe_unused]] unsigned char priority_secondary)
    noexcept {
#if KW_P2_19DE0_MUTANT == 1
    return PlayerColorArm::Priority;      // the flags ignored
#elif KW_P2_19DE0_MUTANT == 2
    return PlayerColorArm::Friend;
#else
#  if KW_P2_19DE0_MUTANT == 5
    if (FriendFlagSet(friend_primary) && FriendFlagSet(friend_secondary)) {
        return PlayerColorArm::Friend;
    }
#  endif
#  if KW_P2_19DE0_MUTANT == 3
    if (PriorityFlagSet(priority_primary) || PriorityFlagSet(priority_secondary)) {
#  else
    if (PriorityFlagSet(priority_primary) && PriorityFlagSet(priority_secondary)) {
#  endif
        return PlayerColorArm::Priority;
    }
#  if KW_P2_19DE0_MUTANT == 4
    if (FriendFlagSet(friend_primary) || FriendFlagSet(friend_secondary)) {
#  else
    if (FriendFlagSet(friend_primary) && FriendFlagSet(friend_secondary)) {
#  endif
        return PlayerColorArm::Friend;
    }
    return PlayerColorArm::CopyThrough;
#endif
}

void CopyThrough(std::uint32_t* out, const PlayerColor& fallback) noexcept {
#if KW_P2_19DE0_MUTANT == 8
    // The fallback ignored: the destination is zeroed instead.
    std::memset(out, 0, kPlayerColorSize);
    (void)fallback;
#elif KW_P2_19DE0_MUTANT == 9
    // Only the low 8 bytes copied, as if the move were a qword.
    std::memcpy(out, fallback.component, 8);
#else
    // `movaps xmm0, [rdx]` / `movups [rcx], xmm0` -- all 16 bytes.
    std::memcpy(out, fallback.component, kPlayerColorSize);
#endif
}

void Assemble(std::uint32_t* out, const PlayerColor& entry) noexcept {
#if KW_P2_19DE0_MUTANT == 10
    // Written in descending offset order, so the components land reversed.
    for (std::size_t index = 0; index < kPlayerColorComponents; ++index) {
        out[index] =
            entry.component[kPlayerColorComponents - 1 - index];
    }
#elif KW_P2_19DE0_MUTANT == 12
    // A 16-bit component width: the upper half of each dword is left alone.
    for (std::size_t index = 0; index < kPlayerColorComponents; ++index) {
        const std::uint16_t low =
            static_cast<std::uint16_t>(entry.component[index]);
        std::memcpy(reinterpret_cast<unsigned char*>(out + index), &low,
                    sizeof low);
    }
#else
    out[0] = entry.component[0];
    out[1] = entry.component[1];
    out[2] = entry.component[2];
#  if KW_P2_19DE0_MUTANT == 11
    // The fourth component is never written, so the caller's bytes survive.
#  else
    out[3] = entry.component[3];
#  endif
#endif
}

}  // namespace

PlayerColorOutcome ResolvePlayerColor(
    std::uint32_t* out, const PlayerColor& fallback,
    [[maybe_unused]] const PlayerColor& friend_entry,
    [[maybe_unused]] const PlayerColor& priority_entry,
    unsigned char friend_primary, unsigned char priority_primary,
    unsigned char friend_secondary,
    unsigned char priority_secondary) noexcept {
    PlayerColorOutcome outcome{};
    outcome.arm = SelectArm(friend_primary, priority_primary, friend_secondary,
                            priority_secondary);

    if (outcome.arm == PlayerColorArm::CopyThrough) {
        CopyThrough(out, fallback);
        outcome.color = fallback;
        outcome.lookups = 0;
        std::memcpy(outcome.color.component, out, kPlayerColorSize);
        return outcome;
    }

#if KW_P2_19DE0_MUTANT == 13
    // The friend entry feeds the priority arm.
    const PlayerColor& entry = friend_entry;
#elif KW_P2_19DE0_MUTANT == 14
    // The priority entry feeds the friend arm.
    const PlayerColor& entry = priority_entry;
#else
    const PlayerColor& entry = outcome.arm == PlayerColorArm::Friend
                                   ? friend_entry
                                   : priority_entry;
#endif

    Assemble(out, entry);
    outcome.lookups = kPlayerColorLookupsPerArm;
    std::memcpy(outcome.color.component, out, kPlayerColorSize);
    return outcome;
}

}  // namespace kirkware::utility_recovery
