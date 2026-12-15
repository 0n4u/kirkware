#include "find_strided.hpp"

#include <cstring>

// KW_FIND_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_find_strided.py. Zero is the
// recovered behaviour. Each mutant changes both functions the same way, so one
// probe is run against both fixtures.
#ifndef KW_FIND_MUTANT
#define KW_FIND_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

std::uint32_t LoadDword(const unsigned char* element, std::size_t offset) noexcept {
    std::uint32_t value = 0;
    std::memcpy(&value, element + offset, sizeof(value));
    return value;
}

std::uint64_t LoadQword(const unsigned char* element, std::size_t offset) noexcept {
    std::uint64_t value = 0;
    std::memcpy(&value, element + offset, sizeof(value));
    return value;
}

#if KW_FIND_MUTANT == 2
// Mutant: wrong element size. The loop bound becomes `<` rather than `!=`
// only here, because a 0x28 step never lands on a `last` that sits on a 0x30
// boundary and the probe would run off the buffer and crash instead of
// reporting a wrong index. A mutant has to fail the comparison to count.
constexpr std::size_t kStride = 0x28;
#define KW_FIND_BOUND(first, last) ((first) < (last))
#else
constexpr std::size_t kStride = kFindStride;
#define KW_FIND_BOUND(first, last) ((first) != (last))
#endif

}  // namespace

unsigned char** FindByDword(unsigned char** destination, unsigned char* first,
                            unsigned char* last, std::uint32_t needle) noexcept {
#if KW_FIND_MUTANT == 3
    constexpr std::size_t offset = kFindQwordOffset;  // Mutant: wrong field.
#else
    constexpr std::size_t offset = kFindDwordOffset;
#endif

#if KW_FIND_MUTANT == 1
    // Mutant: the increment check precedes the compare, so the last element is
    // never examined.
    while (first != last) {
        first += kStride;
        if (first != last && LoadDword(first, offset) == needle) {
            break;
        }
    }
#elif KW_FIND_MUTANT == 4
    // Mutant: no match rewinds to the begin pointer.
    unsigned char* const begin = first;
    bool matched = false;
    for (; first != last; first += kStride) {
        if (LoadDword(first, offset) == needle) {
            matched = true;
            break;
        }
    }
    if (!matched) {
        first = begin;
    }
#elif KW_FIND_MUTANT == 5
    // Mutant: finds the last match rather than the first.
    unsigned char* candidate = last;
    for (unsigned char* it = first; it != last; it += kStride) {
        if (LoadDword(it, offset) == needle) {
            candidate = it;
        }
    }
    first = candidate;
#elif KW_FIND_MUTANT == 6
    // Mutant: matches on inequality.
    for (; first != last; first += kStride) {
        if (LoadDword(first, offset) != needle) {
            break;
        }
    }
#else
    // cmp rdx,r8 / je before the loop, then compare, then advance, then check.
    for (; KW_FIND_BOUND(first, last); first += kStride) {
        if (LoadDword(first, offset) == needle) {
            break;
        }
    }
    if (first > last) {
        first = last;
    }
#endif
    *destination = first;
    return destination;
}

unsigned char** FindByQword(unsigned char** destination, unsigned char* first,
                            unsigned char* last, std::uint64_t needle) noexcept {
#if KW_FIND_MUTANT == 3
    constexpr std::size_t offset = kFindDwordOffset;  // Mutant: wrong field.
#else
    constexpr std::size_t offset = kFindQwordOffset;
#endif

#if KW_FIND_MUTANT == 1
    while (first != last) {
        first += kStride;
        if (first != last && LoadQword(first, offset) == needle) {
            break;
        }
    }
#elif KW_FIND_MUTANT == 4
    unsigned char* const begin = first;
    bool matched = false;
    for (; first != last; first += kStride) {
        if (LoadQword(first, offset) == needle) {
            matched = true;
            break;
        }
    }
    if (!matched) {
        first = begin;
    }
#elif KW_FIND_MUTANT == 5
    unsigned char* candidate = last;
    for (unsigned char* it = first; it != last; it += kStride) {
        if (LoadQword(it, offset) == needle) {
            candidate = it;
        }
    }
    first = candidate;
#elif KW_FIND_MUTANT == 6
    for (; first != last; first += kStride) {
        if (LoadQword(first, offset) != needle) {
            break;
        }
    }
#else
    for (; KW_FIND_BOUND(first, last); first += kStride) {
        if (LoadQword(first, offset) == needle) {
            break;
        }
    }
    if (first > last) {
        first = last;
    }
#endif
    *destination = first;
    return destination;
}

}  // namespace kirkware::utility_recovery
