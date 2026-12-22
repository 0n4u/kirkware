#pragma once
#include <cstdint>

namespace recovered::utility {
// Input is a full 32-bit register value; caller byte promotion is significant.
std::uint8_t base64url_digit_454ff0(std::uint32_t input) noexcept;
}
