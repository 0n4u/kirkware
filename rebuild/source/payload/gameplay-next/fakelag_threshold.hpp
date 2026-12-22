// Fakelag threshold helper, reconstructed from RVA 0x2FDC10.
//
// This is the small arithmetic body the CreateMove scheduler calls while
// building a fakelag burst. It decides how many extra choked ticks the current
// command gets:
//
//   result = ticks
//   if span <= 0 or ticks <= 0: return result          ; no config, no random
//   budget = config("misc_fakelag_ticks") - ticks
//   high   = min(budget, span)
//   low    = -min(span, ticks)
//   result += random(low, high)                        ; 0x2FC470, inclusive
//   if result == last_choked(0x7EA8EC):
//       cfg2 = config("misc_fakelag_ticks")            ; always re-read
//       release = result >= cfg2 || (result > 2 && !random(0, 1))
//       if release: return result - 1
//       ++result
//   return result
//
// Ranges and arithmetic are 32-bit and wrap like the original's add/sub
// instructions. The host abstracts the config cache, the ranged random helper
// and the last-choked global; the oracle fixture replays the original bytes
// with the same substitutions and the checkpoint test compares call order.
#pragma once

#include <cstdint>

#ifndef KW_FAKELAG_THRESHOLD_MUTANT
#define KW_FAKELAG_THRESHOLD_MUTANT 0
#endif

namespace kirkware::gameplay_next {

struct FakelagThresholdHost {
    virtual ~FakelagThresholdHost() = default;

    // Config registry getter 0x10150 for "misc_fakelag_ticks"; the original
    // reads the int at node + 0x30 every time it is consulted.
    virtual std::int32_t config_ticks() = 0;

    // Ranged helper 0x2FC470(low, high), inclusive on both ends.
    virtual std::int32_t random_inclusive(std::int32_t low, std::int32_t high) = 0;

    // The dword at 0x7EA8EC: the tick of the last fully choked command.
    virtual std::int32_t last_choked() const = 0;
};

inline std::int32_t WrapAdd(std::int32_t value, std::int32_t delta) noexcept {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(value) +
                                     static_cast<std::uint32_t>(delta));
}

inline std::int32_t ComputeFakelagThreshold(std::int32_t span, std::int32_t ticks,
                                            FakelagThresholdHost& host) noexcept {
    std::int32_t result = ticks;
    if (span <= 0 || ticks <= 0) {
        return result;
    }

    const std::int32_t budget = WrapAdd(host.config_ticks(), -ticks);

#if KW_FAKELAG_THRESHOLD_MUTANT == 2
    // Mutant: use the whole budget even when it exceeds the span.
    const std::int32_t high = budget;
#else
    const std::int32_t high = budget < span ? budget : span;
#endif

#if KW_FAKELAG_THRESHOLD_MUTANT == 1
    // Mutant: lower bound from the span alone instead of min(span, ticks).
    const std::int32_t low = -span;
#else
    const std::int32_t low = -(span < ticks ? span : ticks);
#endif

    result = WrapAdd(result, host.random_inclusive(low, high));

#if KW_FAKELAG_THRESHOLD_MUTANT == 3
    // Mutant: never consult the last-choked collision at all.
    if (false) {
#else
    if (result == host.last_choked()) {
#endif
        const std::int32_t cfg = host.config_ticks();
        // The config re-read happens before the coin, and the coin is only
        // rolled when result > 2 (short-circuit in the original).
#if KW_FAKELAG_THRESHOLD_MUTANT == 4
        // Mutant: the cfg comparison is reversed.
        const bool release = result < cfg || (result > 2 && !host.random_inclusive(0, 1));
#else
        const bool release = result >= cfg || (result > 2 && !host.random_inclusive(0, 1));
#endif
        if (release) {
            return static_cast<std::int32_t>(static_cast<std::uint32_t>(result) - 1u);
        }
        result = WrapAdd(result, 1);
    }
    return result;
}

}  // namespace kirkware::gameplay_next
