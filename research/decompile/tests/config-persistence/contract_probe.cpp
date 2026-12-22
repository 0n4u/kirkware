#include "storage_contract.hpp"
#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

static std::vector<std::uint8_t> unhex(const std::string& value) {
    std::vector<std::uint8_t> bytes;
    if (value.size() % 2 != 0) throw std::runtime_error("odd hex input");
    for (std::size_t i = 0; i < value.size(); i += 2) {
        bytes.push_back(static_cast<std::uint8_t>(std::stoul(value.substr(i, 2), nullptr, 16)));
    }
    return bytes;
}

static void hex(const std::vector<std::uint8_t>& value) {
    constexpr char digits[] = "0123456789abcdef";
    for (auto byte : value) std::cout << digits[byte >> 4] << digits[byte & 15];
    std::cout << '\n';
}

int main() {
    std::string line;
    while (std::getline(std::cin, line)) {
        if (line.starts_with("X ")) {
            hex(config_persistence::xor_bytes(unhex(line.substr(2))));
        } else if (line.starts_with("N ")) {
            auto bytes = unhex(line.substr(2));
            std::string input(bytes.begin(), bytes.end());
            auto name = config_persistence::with_storage_suffix(input);
            hex(std::vector<std::uint8_t>(name.begin(), name.end()));
        } else {
            return 2;
        }
    }
}
