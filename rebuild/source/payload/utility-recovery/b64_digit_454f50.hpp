#pragma once

#include <cstdint>

namespace recovered::utility {

// Reconstructs payload RVA 0x454f50 with explicit 32-bit wrapping arithmetic.
// Zero-extended bytes: standard Base64 alphabet -> 0..63; all others -> 0xff.
// The observed caller SIGN-extends bytes: 0xffffff80..0xffffffff instead -> 63.
// Padding '=' is not a digit. No full decoder/padding validation is provided.
[[nodiscard]] std::uint8_t base64_digit_454f50(std::uint32_t input) noexcept;

}  // namespace recovered::utility
