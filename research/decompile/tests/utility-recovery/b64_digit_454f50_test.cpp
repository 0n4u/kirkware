#include "../../recovered-cpp/utility-recovery/b64_digit_454f50.hpp"
#include "b64_digit_454f50_oracle.hpp"

#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <string_view>

namespace {
unsigned checks = 0;
void check(bool condition, const char* description, unsigned input) {
    ++checks;
    if (!condition) {
        std::cerr << "FAIL " << description << " input=" << input << '\n';
        std::exit(1);
    }
}
}

int main(int argc, char** argv) {
    using recovered::utility::base64_digit_454f50;
    constexpr auto sign_extend_byte = [](unsigned input) -> std::uint32_t {
        return input < 128 ? input : input | 0xffffff00U;
    };
    if (argc == 2 && std::string_view(argv[1]) == "--dump") {
        for (unsigned input = 0; input < 256; ++input) {
            std::cout << static_cast<unsigned>(base64_digit_454f50(input)) << '\n';
        }
        for (unsigned input = 0; input < 256; ++input) {
            std::cout << static_cast<unsigned>(base64_digit_454f50(sign_extend_byte(input))) << '\n';
        }
        return 0;
    }
    constexpr std::string_view alphabet =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::array<bool, 256> accepted{};
    for (std::size_t index = 0; index < alphabet.size(); ++index) {
        const auto input = static_cast<std::uint8_t>(alphabet[index]);
        accepted[input] = true;
        check(base64_digit_454f50(input) == index, "alphabet mapping", input);
    }
    unsigned valid = 0;
    unsigned invalid = 0;
    for (unsigned input = 0; input < 256; ++input) {
        const auto result = base64_digit_454f50(static_cast<std::uint8_t>(input));
        check(result == b64_digit_454f50_oracle[input], "original instruction oracle", input);
        if (accepted[input]) {
            ++valid;
            check(result < 64, "valid sextet range", input);
        } else {
            ++invalid;
            check(result == 0xff, "invalid byte sentinel", input);
        }
        // Repeat in reversed order: the API has no previous-input state.
        const auto reverse = static_cast<std::uint8_t>(255 - input);
        check(base64_digit_454f50(reverse) == b64_digit_454f50_oracle[reverse],
              "reverse-order repeat", reverse);
        const auto signed_result = base64_digit_454f50(sign_extend_byte(input));
        check(signed_result == b64_digit_454f50_signed_oracle[input],
              "caller signed-promotion oracle", input);
        check(signed_result == (input >= 128 ? 63 : result),
              "original caller high-byte alias preserved", input);
    }
    check(valid == 64 && invalid == 192, "domain partition", 0);
    for (const unsigned input : {0U, 9U, 10U, 13U, 32U, 45U, 61U, 95U, 127U, 128U, 255U}) {
        check(base64_digit_454f50(static_cast<std::uint8_t>(input)) == 0xff,
              "padding URL alphabet whitespace NUL and high bytes rejected", input);
    }
    std::cout << "PASS " << checks
              << " checks; all 256 bytes under both promotions; unsigned domain: 64 valid, 192 invalid; signed high bytes: 63\n";
}
