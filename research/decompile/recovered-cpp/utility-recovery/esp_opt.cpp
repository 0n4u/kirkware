#include "esp_opt.hpp"

#include <cstring>

// KW_ESP_OPT_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_esp_opt.py. Zero is the
// recovered behaviour. Each mutant changes both functions the same way -- a
// mutant that only shows on one fixture still counts -- except mutant 3, which
// is precisely the sibling swap and so shows on both.
#ifndef KW_ESP_OPT_MUTANT
#define KW_ESP_OPT_MUTANT 0
#endif

namespace kirkware::utility_recovery {

EspOptKeyList g_esp_opt_list_a{nullptr, nullptr};
EspOptKeyList g_esp_opt_list_b{nullptr, nullptr};

namespace {

// std::find over 8-byte elements. The original calls MSVC's vendored
// __std_find_trivial_8 (0x49F6C0 -> 0x49E960), which picks an AVX2, an SSE4.2
// or a scalar loop off __isa_enabled; all three answer the same question, and
// the scalar form is the whole of what the caller can observe.
[[maybe_unused]] const std::uint64_t* FindQword(const std::uint64_t* first,
                                                const std::uint64_t* last,
                                                std::uint64_t key) noexcept {
    for (; first != last; ++first) {
        if (*first == key) {
            break;
        }
    }
    return first;
}

// mov r8, qword [rcx] -- the full 64 bits at *arg0.
[[maybe_unused]] std::uint64_t LoadKey(const std::uint64_t* key) noexcept {
#if KW_ESP_OPT_MUTANT == 4
    // Mutant: a 4-byte key load, zero extended. Visible because the vector
    // domain holds two values sharing their low 32 bits.
    std::uint32_t narrow = 0;
    std::memcpy(&narrow, key, sizeof(narrow));
    return narrow;
#else
    std::uint64_t value = 0;
    std::memcpy(&value, key, sizeof(value));
    return value;
#endif
}

void Probe([[maybe_unused]] const EspOptKeyList& list,
           [[maybe_unused]] const std::uint64_t* key,
           [[maybe_unused]] unsigned char* out) noexcept {
    [[maybe_unused]] const std::uint64_t needle = LoadKey(key);

#if KW_ESP_OPT_MUTANT == 1
    // Mutant: the post-call compare is against the BEGIN pointer instead of
    // the re-loaded END pointer.
    const bool found = FindQword(list.first, list.last, needle) != list.first;
#elif KW_ESP_OPT_MUTANT == 2
    // Mutant: inverted guard, SETE where the original has SETNE.
    const bool found = FindQword(list.first, list.last, needle) == list.last;
#elif KW_ESP_OPT_MUTANT == 7
    // Mutant: off-by-one upper bound, the last element is never examined. The
    // end stays `list.last` so an empty range cannot step a null pointer back
    // and crash -- a crash is not a kill, it has to report a wrong byte.
    const std::uint64_t* const stop =
        (list.first != list.last) ? list.last - 1 : list.last;
    const bool found = FindQword(list.first, stop, needle) != list.last;
#else
    const bool found = FindQword(list.first, list.last, needle) != list.last;
#endif

#if KW_ESP_OPT_MUTANT == 5
    // Mutant: the store is dropped entirely, so the caller's window keeps its
    // filler.
    (void)found;
#elif KW_ESP_OPT_MUTANT == 6
    // Mutant: wrong write width, a 4-byte store where the original writes one
    // byte with MOV byte [rbx], AL.
    const std::uint32_t wide = found ? 1u : 0u;
    std::memcpy(out, &wide, sizeof(wide));
#elif KW_ESP_OPT_MUTANT == 8
    // Mutant: right value, wrong offset -- one byte past the destination.
    out[1] = static_cast<unsigned char>(found ? 1 : 0);
#else
    *out = static_cast<unsigned char>(found ? 1 : 0);
#endif
}

}  // namespace

void EspOptFlagFromListA(const std::uint64_t* key, unsigned char* out) noexcept {
#if KW_ESP_OPT_MUTANT == 3
    Probe(g_esp_opt_list_b, key, out);  // Mutant: the sibling's globals.
#else
    Probe(g_esp_opt_list_a, key, out);
#endif
}

void EspOptFlagFromListB(const std::uint64_t* key, unsigned char* out) noexcept {
#if KW_ESP_OPT_MUTANT == 3
    Probe(g_esp_opt_list_a, key, out);  // Mutant: the sibling's globals.
#else
    Probe(g_esp_opt_list_b, key, out);
#endif
}

}  // namespace kirkware::utility_recovery
