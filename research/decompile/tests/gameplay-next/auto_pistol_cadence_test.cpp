#include "auto_pistol_cadence.hpp"
#include <cstdint>
#include <fstream>
#include <iostream>
#include <string>

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ifstream input(argv[1]);
    if (!input) return 3;
    std::uint32_t buttons, eligible, rearm, phase, last, tick, delay;
    std::uint32_t expected_buttons, expected_rearm, expected_phase, expected_last;
    std::size_t count = 0;
    while (input >> buttons >> eligible >> rearm >> phase >> last >> tick >> delay
                 >> expected_buttons >> expected_rearm >> expected_phase >> expected_last) {
        auto result = gameplay_next::auto_pistol_cadence(buttons, eligible != 0,
            {static_cast<std::uint8_t>(rearm), static_cast<std::uint8_t>(phase), last}, tick, delay);
        ++count;
        if (result.buttons != expected_buttons || result.state.rearm != expected_rearm ||
            result.state.phase != expected_phase || result.state.last_tick != expected_last) {
            std::cerr << "mismatch vector " << count << "\n";
            return 1;
        }
    }
    if (!input.eof() || count == 0) return 4;
    std::cout << "PASS " << count << " independent original-byte cadence vectors\n";
}
