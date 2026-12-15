// Native execution of recovered C++ ONLY; never loads the oracle DLL.
#include "../../../recovered-cpp/decoder-recovery/base64_decoder_455090.hpp"
#include <array>
#include <cerrno>
#include <cstdint>
#include <iostream>
#include <string>

static std::string unhex(const std::string& text) {
    if (text == "-") return {};
    std::string out;
    for (std::size_t i = 0; i < text.size(); i += 2)
        out.push_back(static_cast<char>(std::stoul(text.substr(i, 2), nullptr, 16)));
    return out;
}

int main() {
    std::string id, input_hex, ignored_hex;
    unsigned mode, capacity, end_enabled, len_enabled, ignored_enabled;
    while (std::cin >> id >> mode >> capacity >> end_enabled >> len_enabled
                    >> ignored_enabled >> input_hex >> ignored_hex) {
        if ((mode & 0xfffffff9u) != 1u) return 9; // Never execute native abort.
        const std::string input = unhex(input_hex);
        const std::string ignored = unhex(ignored_hex);
        std::array<char, 64> output{};
        output.fill(static_cast<char>(0xa5));
        std::size_t length = 0xcccc;
        const char* end = nullptr;
        errno = 0x1357;
        const int rc = kirkware::recovered::base64::decode(
            output.data(), capacity, input.c_str(), input.size(),
            ignored_enabled ? ignored.c_str() : nullptr,
            len_enabled ? &length : nullptr, end_enabled ? &end : nullptr, mode);
        const int observed_errno = errno;
        std::cout << id << ' ' << rc << ' '
                  << (len_enabled ? std::to_string(length) : "null") << ' '
                  << (end_enabled ? std::to_string(end - input.c_str()) : "null")
                  << ' ' << observed_errno << ' ';
        const char* hex = "0123456789abcdef";
        for (char c : output) {
            const unsigned v = static_cast<unsigned char>(c);
            std::cout << hex[v >> 4] << hex[v & 15];
        }
        std::cout << '\n';
    }
    return 0;
}
