#include "b64_digit_454f50.hpp"

namespace recovered::utility {
namespace {

// Logical shifts and modulo-2^32 subtraction deliberately reproduce x86 registers.
// These are NOT conventional Boolean range/equality masks for arbitrary inputs.
constexpr std::uint32_t nonzero_mask(std::uint32_t value) noexcept {
    return (0U - value) >> 8U;
}

constexpr std::uint32_t interval_mask(std::uint32_t input,
                                      std::uint32_t first,
                                      std::uint32_t last) noexcept {
    const std::uint32_t bounds = (input - first) | (last - input);
    return ~(bounds >> 8U);
}

}  // namespace

std::uint8_t base64_digit_454f50(std::uint32_t input) noexcept {
    const std::uint32_t punctuation =
        ((~nonzero_mask(input ^ 0x2bU) & 0xfffffffeU) |
         ~nonzero_mask(input ^ 0x2fU)) & 0x3fU;
    const std::uint32_t lower = interval_mask(input, 0x61U, 0x7aU) & (input - 0x47U);
    const std::uint32_t digit = interval_mask(input, 0x30U, 0x39U) & (input + 4U);
    const std::uint32_t upper = interval_mask(input, 0x41U, 0x5aU) & (input - 0x41U);
    const std::uint32_t value = (punctuation | lower | digit | upper) & 0xffU;
    const std::uint32_t invalid =
        nonzero_mask(input ^ 0x41U) & ~nonzero_mask(value) & 0xffU;
    return static_cast<std::uint8_t>(invalid | value);
}

}  // namespace recovered::utility
