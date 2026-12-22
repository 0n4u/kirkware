#include "../../recovered-cpp/gameplay-recovery/bhop_mode0_2f9181.hpp"
#include <cstdint>
#include <fstream>
#include <iostream>
#include <limits>

using kirkware::recovered::gameplay::BhopModeZeroButtons;

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ifstream fixture(argv[1]);
    if (!fixture) return 3;
    std::uint64_t buttons, flags, expected;
    std::int64_t chance, random_word;
    std::size_t count = 0;
    while (fixture >> buttons >> flags >> chance >> random_word >> expected) {
        if (buttons > UINT32_MAX || flags > UINT32_MAX || expected > UINT32_MAX ||
            chance < INT32_MIN || chance > INT32_MAX ||
            random_word < INT32_MIN || random_word > INT32_MAX) return 4;
        const auto actual = BhopModeZeroButtons(static_cast<std::uint32_t>(buttons),
            static_cast<std::uint32_t>(flags), static_cast<std::int32_t>(chance),
            static_cast<std::int32_t>(random_word));
        if (actual != expected) {
            std::cerr << "Mismatch at row " << count << ": " << buttons << ' '
                      << flags << ' ' << chance << ' ' << random_word << " -> "
                      << actual << " expected " << expected << '\n';
            return 5;
        }
        ++count;
    }
    if (!fixture.eof() || count == 0) return 6;
    std::cout << count << " frozen emulated-fragment vectors PASS\n";
}
