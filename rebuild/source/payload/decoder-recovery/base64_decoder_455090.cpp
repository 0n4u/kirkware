#include "base64_decoder_455090.hpp"

#include "../utility-recovery/b64_digit_454f50.hpp"
#include "../utility-recovery/b64url_digit_454ff0.hpp"

#include <cerrno>
#include <cstdlib>
#include <cstring>

namespace kirkware::recovered::base64 {

namespace {

bool is_ignored(const char* ignored, char value) noexcept {
    // Original 0x4bdd7c behaves like strchr, including its NUL terminator.
    return ignored && std::strchr(ignored, static_cast<unsigned char>(value)) != nullptr;
}

} // namespace

int decode(char* output, std::size_t output_capacity,
           const char* input, std::size_t input_length,
           const char* ignored_characters,
           std::size_t* output_length,
           const char** consumed_input,
           std::uint32_t mode) noexcept {
    if ((mode & 0xfffffff9u) != 1u) {
        std::abort();
    }

    std::size_t consumed_count = 0;
    std::size_t out_count = 0;
    std::uint32_t accumulator = 0;
    std::size_t bit_count = 0;
    int result = 0;

    if (input_length != 0) {
        do {
            const char byte = input[consumed_count];
            const std::uint32_t promoted = static_cast<std::uint32_t>(
                static_cast<std::int32_t>(static_cast<std::int8_t>(byte)));
            const int digit = (mode & 4u) != 0u
                ? ::recovered::utility::base64url_digit_454ff0(promoted)
                : ::recovered::utility::base64_digit_454f50(promoted);

            if (digit == 0xff) {
                if (is_ignored(ignored_characters, byte)) {
                    ++consumed_count;
                    if (consumed_count < input_length) {
                        continue;
                    }
                    break;
                }
                break;
            }

            accumulator = (accumulator << 6) | static_cast<std::uint32_t>(digit);
            bit_count += 6;

            while (bit_count >= 8) {
                bit_count -= 8;
                if (output_capacity <= out_count) {
                    errno = ERANGE;
                    result = -1;
                    break;
                }
                output[out_count] =
                    static_cast<char>((accumulator >> bit_count) & 0xffu);
                ++out_count;
            }

            if (result == -1) {
                break;  // the failing input byte is not consumed
            }
            ++consumed_count;
            if (consumed_count < input_length) {
                continue;
            }
            break;
        } while (true);

        const bool residual_invalid = bit_count > 4 ||
            (accumulator & ((1u << bit_count) - 1u)) != 0u;
        if (residual_invalid) {
            result = -1;
            out_count = 0;
        } else if (result != 0) {
            out_count = 0;  // capacity failure; prior buffer writes remain
        }

        if (result == 0 && (mode & 2u) == 0u) {
            const std::size_t padding_count = bit_count >> 1;
            std::size_t padding_seen = 0;

            while (consumed_count < input_length && padding_seen < padding_count) {
                if (input[consumed_count] == '=') {
                    ++padding_seen;
                    ++consumed_count;
                } else if (is_ignored(ignored_characters, input[consumed_count])) {
                    ++consumed_count;
                } else {
                    errno = EINVAL;
                    result = -1;
                    out_count = 0;
                    break;
                }
            }

            if (result == 0 && padding_seen < padding_count) {
                errno = ERANGE;
                result = -1;
                out_count = 0;
            }
        }
        if (result == 0 && ignored_characters != nullptr) {
            while (consumed_count < input_length &&
                   is_ignored(ignored_characters, input[consumed_count])) {
                ++consumed_count;
            }
        }
        // Finalization checks complete input even after residual-bit rejection.
        if (consumed_input == nullptr && consumed_count != input_length) {
            errno = EINVAL;
            result = -1;
        }
    }

    if (consumed_input) {
        *consumed_input = input + consumed_count;
    }
    if (output_length) {
        *output_length = out_count;
    }
    return result;
}

} // namespace kirkware::recovered::base64
