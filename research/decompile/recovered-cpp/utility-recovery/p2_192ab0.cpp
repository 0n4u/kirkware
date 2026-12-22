#include "p2_192ab0.hpp"

#include <cstdint>
#include <cstring>

// KW_P2_192AB0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_192ab0.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_192AB0_MUTANT
#define KW_P2_192AB0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// The body's reciprocal constant for the 0x1A0-byte stride: the span is
// shifted right by five (0x1A0 == 32 * 13) and multiplied by the modular
// inverse of thirteen.
constexpr std::uint64_t kMagic = 0x4EC4EC4EC4EC4EC5ull;

constexpr std::size_t kRecordSize = 0x1A0;
constexpr std::size_t kRecordType = 0x000;
constexpr std::size_t kRecordNext = 0x110;
constexpr std::size_t kRecordPresence = 0x14C;

std::uint32_t Load32(const unsigned char* at) noexcept {
    std::uint32_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

std::uint64_t Load64(const unsigned char* at) noexcept {
    std::uint64_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

std::int32_t LoadSigned32(const unsigned char* at) noexcept {
    return static_cast<std::int32_t>(Load32(at));
}

[[maybe_unused]] void Store32(unsigned char* at, std::int32_t value) noexcept {
    const std::uint32_t raw = static_cast<std::uint32_t>(value);
    std::memcpy(at, &raw, sizeof raw);
}

// cursor + 1 with the body's 32-bit wrap, never signed overflow.
std::int32_t Increment(std::int32_t value) noexcept {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(value) + 1u);
}

const unsigned char* AsPointer(std::uint64_t value) noexcept {
    return reinterpret_cast<const unsigned char*>(
        static_cast<std::uintptr_t>(value));
}

std::int32_t CountFromSpan(std::uint64_t span) noexcept {
#if KW_P2_192AB0_MUTANT == 1
    // Mutant: the span is shifted by four instead of five.
    const std::uint64_t shifted =
        static_cast<std::uint64_t>(static_cast<std::int64_t>(span) >> 4);
#else
    const std::uint64_t shifted =
        static_cast<std::uint64_t>(static_cast<std::int64_t>(span) >> 5);
#endif
#if KW_P2_192AB0_MUTANT == 2
    // Mutant: the reciprocal constant is one low.
    const std::uint64_t product = shifted * (kMagic - 1u);
#else
    const std::uint64_t product = shifted * kMagic;
#endif
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(product));
}

struct Records {
    const unsigned char* base;

    std::int32_t Type(std::int32_t index) const noexcept {
#if KW_P2_192AB0_MUTANT == 9
        // Mutant: the type is read one dword past the record's first field.
        constexpr std::size_t offset = kRecordType + 4;
#else
        constexpr std::size_t offset = kRecordType;
#endif
        return LoadSigned32(base + static_cast<std::ptrdiff_t>(index)
                                       * static_cast<std::ptrdiff_t>(
                                             kRecordSize)
                            + offset);
    }

    std::int32_t Next(std::int32_t index) const noexcept {
        return LoadSigned32(base + static_cast<std::ptrdiff_t>(index)
                                       * static_cast<std::ptrdiff_t>(
                                             kRecordSize)
                            + kRecordNext);
    }

    std::int32_t Presence(std::int32_t index) const noexcept {
#if KW_P2_192AB0_MUTANT == 17
        // Mutant: the presence dword is read one dword early.
        constexpr std::size_t offset = kRecordPresence - 4;
#else
        constexpr std::size_t offset = kRecordPresence;
#endif
        return LoadSigned32(base + static_cast<std::ptrdiff_t>(index)
                                       * static_cast<std::ptrdiff_t>(
                                             kRecordSize)
                            + offset);
    }
};

// The forward scan: the first k >= start whose presence dword is negative, or
// start itself when start is already at or past the count.
std::int32_t Scan(const Records& records, std::int32_t count,
                  std::int32_t start) noexcept {
    std::int32_t current = start;
    for (;;) {
#if KW_P2_192AB0_MUTANT == 15
        // Mutant: the array bound is off by one.
        if (current > count) {
            return current;
        }
#elif KW_P2_192AB0_MUTANT == 16
        // Mutant: the array bound is compared without sign.
        if (static_cast<std::uint32_t>(current)
            >= static_cast<std::uint32_t>(count)) {
            return current;
        }
#else
        if (current >= count) {
            return current;
        }
#endif
        const std::int32_t presence = records.Presence(current);
#if KW_P2_192AB0_MUTANT == 13
        // Mutant: a zero presence also stops the scan.
        if (presence <= 0) {
            return current;
        }
#elif KW_P2_192AB0_MUTANT == 14
        // Mutant: the presence comparison runs the other way.
        if (presence > 0) {
            return current;
        }
#else
        if (presence < 0) {
            return current;
        }
#endif
        current = Increment(current);
    }
}

bool TypeAccepted(std::int32_t type) noexcept {
#if KW_P2_192AB0_MUTANT == 5
    // Mutant: type 0x0B is accepted instead of rejected.
    return type == 0x1A || type <= 0x0B || type >= 0x1D;
#elif KW_P2_192AB0_MUTANT == 6
    // Mutant: the upper accepted window starts one lower, so 0x1C is
    // accepted.
    return type != 0x0B && (type == 0x1A || type <= 0x0B || type >= 0x1C);
#elif KW_P2_192AB0_MUTANT == 7
    // Mutant: the upper accepted window starts one higher, so 0x1D is
    // rejected.
    return type != 0x0B && (type == 0x1A || type <= 0x0B || type >= 0x1E);
#elif KW_P2_192AB0_MUTANT == 8
    // Mutant: the 0x1A exception is dropped.
    return type != 0x0B && (type <= 0x0B || type >= 0x1D);
#else
    return type != 0x0B && (type == 0x1A || type <= 0x0B || type >= 0x1D);
#endif
}

}  // namespace

bool AdvancePathCursor(PathAdvanceMemory memory) noexcept {
    auto* block = reinterpret_cast<unsigned char*>(memory.globals);

    const std::uint64_t begin = Load64(block + kPathAdvanceBegin);
    const std::uint64_t end = Load64(block + kPathAdvanceEnd);
    const std::int32_t count = CountFromSpan(end - begin);
    const Records records{AsPointer(begin)};

    const std::int32_t cursor = LoadSigned32(block + kPathAdvanceCursor);

    unsigned char* const selected = block + kPathAdvanceSelected;
#if KW_P2_192AB0_MUTANT == 33
    // Mutant: the cursor is stored one dword past its field.
    unsigned char* const cursor_slot = block + kPathAdvanceCursor + 4;
#else
    unsigned char* const cursor_slot = block + kPathAdvanceCursor;
#endif

    const auto store_cursor = [cursor_slot](std::int32_t value) noexcept {
#if KW_P2_192AB0_MUTANT == 32
        // Mutant: the cursor is stored as a word, leaving the high half.
        const std::uint16_t narrow =
            static_cast<std::uint16_t>(static_cast<std::uint32_t>(value));
        std::memcpy(cursor_slot, &narrow, sizeof narrow);
#else
        Store32(cursor_slot, value);
#endif
    };

    const auto clear_selected = [selected]() noexcept {
#if KW_P2_192AB0_MUTANT == 34
        // Mutant: the selected byte is cleared one byte high.
        selected[1] = 0;
#else
        selected[0] = 0;
#endif
    };

    // A negative cursor bypasses both the fast path and the bitfield.
#if KW_P2_192AB0_MUTANT == 18
    // Mutant: a zero cursor is treated as negative.
    if (cursor <= 0) {
#else
    if (cursor < 0) {
#endif
#if KW_P2_192AB0_MUTANT == 19
        // Mutant: the increment before the scan is dropped.
        store_cursor(Scan(records, count, cursor));
#else
        store_cursor(Scan(records, count, Increment(cursor)));
#endif
        return true;
    }

    // Fast path: an in-range cursor whose record is accepted and whose next
    // index is in range jumps straight to the scan and writes nothing else.
#if KW_P2_192AB0_MUTANT == 3
    // Mutant: the cursor range bound is off by one.
    if (cursor <= count) {
#elif KW_P2_192AB0_MUTANT == 4
    // Mutant: a zero cursor is excluded from the fast path.
    if (cursor > 0 && cursor < count) {
#else
    if (cursor < count) {
#endif
        if (TypeAccepted(records.Type(cursor))) {
            const std::int32_t next = records.Next(cursor);
#if KW_P2_192AB0_MUTANT == 10
            // Mutant: the next-index bound is off by one.
            if (next >= 0 && next <= count) {
#elif KW_P2_192AB0_MUTANT == 11
            // Mutant: a zero next index is rejected.
            if (next > 0 && next < count) {
#else
            if (next >= 0 && next < count) {
#endif
#if KW_P2_192AB0_MUTANT == 12
                // Mutant: the scan starts one past the next index.
                store_cursor(Scan(records, count, Increment(next)));
#else
                store_cursor(Scan(records, count, next));
#endif
                return true;
            }
        }
    }

    const std::int32_t limit = LoadSigned32(block + kPathAdvanceBitLimit);

    // At or above the bitfield limit the increment path runs and no state
    // byte is touched.
#if KW_P2_192AB0_MUTANT == 20
    // Mutant: the limit bound is off by one.
    if (cursor > limit) {
#elif KW_P2_192AB0_MUTANT == 21
    // Mutant: the fast/slow bitfield condition is swapped.
    if (cursor < limit) {
#elif KW_P2_192AB0_MUTANT == 22
    // Mutant: the limit is compared without sign.
    if (static_cast<std::uint32_t>(cursor)
        >= static_cast<std::uint32_t>(limit)) {
#else
    if (cursor >= limit) {
#endif
        store_cursor(Scan(records, count, Increment(cursor)));
        return true;
    }

    const std::uint64_t bits = Load64(block + kPathAdvanceBits);
#if KW_P2_192AB0_MUTANT == 23
    // Mutant: the bitfield word index uses the wrong shift.
    const std::uint32_t word_index =
        static_cast<std::uint32_t>(cursor) >> 4;
#else
    const std::uint32_t word_index =
        static_cast<std::uint32_t>(cursor) >> 5;
#endif
    const std::uint32_t word =
        Load32(AsPointer(bits) + static_cast<std::size_t>(word_index) * 4u);
#if KW_P2_192AB0_MUTANT == 24
    // Mutant: the bit index inside the word is masked to four bits.
    const std::uint32_t bit =
        (word >> (static_cast<std::uint32_t>(cursor) & 0x0Fu)) & 1u;
#else
    const std::uint32_t bit =
        (word >> (static_cast<std::uint32_t>(cursor) & 0x1Fu)) & 1u;
#endif

#if KW_P2_192AB0_MUTANT == 25
    // Mutant: the bit polarity is inverted.
    if (bit == 0u) {
#else
    if (bit != 0u) {
#endif
#if KW_P2_192AB0_MUTANT == 26
        // Mutant: the set-bit path leaves the selected byte alone.
#else
        clear_selected();
#endif
        store_cursor(Scan(records, count, Increment(cursor)));
        return true;
    }

    const unsigned char was_selected = selected[0];
#if KW_P2_192AB0_MUTANT == 27
    // Mutant: the clear-bit path leaves the selected byte alone.
#else
    clear_selected();
#endif

#if KW_P2_192AB0_MUTANT == 28
    // Mutant: the room check for the next index is off by one.
    if (was_selected != 0 && Increment(cursor) <= count) {
#elif KW_P2_192AB0_MUTANT == 29
    // Mutant: the selected test runs the other way.
    if (was_selected == 0 && Increment(cursor) < count) {
#else
    if (was_selected != 0 && Increment(cursor) < count) {
#endif
        store_cursor(Scan(records, count, Increment(cursor)));
        return true;
    }

    // The only false return: both state bytes are cleared and the cursor
    // dword is left untouched.
#if KW_P2_192AB0_MUTANT == 30
    // Mutant: the enabled byte is not cleared on the false path.
#else
    block[kPathAdvanceEnabled] = 0;
#endif
#if KW_P2_192AB0_MUTANT == 31
    // Mutant: the false path still advances the cursor.
    store_cursor(Increment(cursor));
#endif
    return false;
}

}  // namespace kirkware::utility_recovery
