#include "bitbuf_append.hpp"

#include <bit>

// KW_BITBUF_APPEND_MUTANT selects a deliberately wrong variant for the
// mutation probes driven by tests/utility-recovery/verify_bitbuf_append.py.
// Zero is the recovered behaviour.
#ifndef KW_BITBUF_APPEND_MUTANT
#define KW_BITBUF_APPEND_MUTANT 0
#endif

namespace kirkware::utility_recovery {

void AppendBitField(BitBuffer* buffer, std::uint32_t value,
                    std::uint32_t count) noexcept {
    const std::uint32_t size = buffer->size_bits;
    const std::uint32_t available = buffer->capacity_bits - size;

#if KW_BITBUF_APPEND_MUTANT == 14
    // Mutant: a zero-width append is treated as a no-op. The original still
    // runs the mask arithmetic, and with count 0 the mask aliases to 32 bits.
    if (count == 0) {
        return;
    }
#endif

#if KW_BITBUF_APPEND_MUTANT == 3
    // Mutant: an append that exactly fills the remaining capacity is refused.
    if (count >= available) {
        return;
    }
#elif KW_BITBUF_APPEND_MUTANT == 4
    // Mutant: no capacity check at all.
    (void)available;
#else
    if (count > available) {
        return;
    }
#endif

#if KW_BITBUF_APPEND_MUTANT == 5
    // Mutant: the size is not advanced.
#elif KW_BITBUF_APPEND_MUTANT == 6
    // Mutant: the size advances by a full word instead of by the count.
    buffer->size_bits = size + 32u;
#else
    buffer->size_bits = size + count;
#endif

    const std::uint32_t bit = size & 31u;

#if KW_BITBUF_APPEND_MUTANT == 1
    // Mutant: no rotation, so the bit offset is ignored.
    const std::uint32_t rotated = value;
#elif KW_BITBUF_APPEND_MUTANT == 2
    // Mutant: rotates the wrong way.
    const std::uint32_t rotated = std::rotr(value, static_cast<int>(bit));
#else
    const std::uint32_t rotated = std::rotl(value, static_cast<int>(bit));
#endif

#if KW_BITBUF_APPEND_MUTANT == 11
    // Mutant: indexes words as 16-bit units.
    const std::int64_t index = static_cast<std::int64_t>(size) >> 4;
#else
    // The original sign-extends the 32-bit size and then shifts arithmetically.
    const std::int64_t index =
        static_cast<std::int64_t>(static_cast<std::int32_t>(size)) >> 5;
#endif
    std::uint32_t* current = buffer->data + index;
    const std::uint32_t current_before = current[0];

#if KW_BITBUF_APPEND_MUTANT == 15
    // Mutant: the mask covers one bit too many.
    const std::uint32_t high = 1u << (count & 31u);
#else
    const std::uint32_t high = 1u << ((count - 1u) & 31u);
#endif

#if KW_BITBUF_APPEND_MUTANT == 10
    // Mutant: the tail mask includes one bit beyond the inserted run.
    const std::uint32_t tail_mask = high >> ((31u - bit) & 31u);
#else
    const std::uint32_t tail_mask = (high - 1u) >> ((31u - bit) & 31u);
#endif

#if KW_BITBUF_APPEND_MUTANT == 13
    // Mutant: the whole tail word is replaced, not merged.
    current[tail_mask & 1u] = rotated;
#elif KW_BITBUF_APPEND_MUTANT == 7
    // Mutant: the tail word (which is the next word when the run crosses a
    // word boundary) is not written.
    (void)tail_mask;
#else
    std::uint32_t& tail = current[tail_mask & 1u];
    tail ^= (tail ^ rotated) & tail_mask;
#endif

#if KW_BITBUF_APPEND_MUTANT == 9
    // Mutant: the head mask covers one bit too few.
    const std::uint32_t head_mask = (high - 1u) << bit;
#else
    const std::uint32_t head_mask = ((high * 2u) - 1u) << bit;
#endif

#if KW_BITBUF_APPEND_MUTANT == 8
    // Mutant: the current word is not written. A no-cross append still lands
    // through the tail write, so only crossing rows separate it.
    (void)current_before;
    (void)head_mask;
#elif KW_BITBUF_APPEND_MUTANT == 12
    // Mutant: the head write does not preserve the bits outside the run.
    (void)current_before;
    (void)head_mask;
    current[0] = rotated << bit;
#else
    current[0] = current_before ^ (head_mask & (current_before ^ rotated));
#endif
}

}  // namespace kirkware::utility_recovery
