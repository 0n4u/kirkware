// Replays the frozen original-byte vectors for payload RVA 0x58280 against the
// recovered transition model. Takes the fixture path as argv[1].
#include "counter_58280.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: counter_58280_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;
    unsigned long long unchanged = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string flag_text;
        std::string before_text;
        std::string after_text;
        if (!(fields >> flag_text >> before_text >> after_text)) {
            std::fprintf(stderr, "malformed vector: %s\n", line.c_str());
            return 2;
        }
        const auto flag = static_cast<std::uint8_t>(std::stoul(flag_text, nullptr, 16));
        const auto before = static_cast<std::uint32_t>(std::stoul(before_text, nullptr, 16));
        const auto expected = static_cast<std::uint32_t>(std::stoul(after_text, nullptr, 16));

        const std::uint32_t actual =
            kirkware::utility_recovery::NestingCounterStep(flag, before);

        ++checked;
        if (expected == before) {
            ++unchanged;
        }
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch flag=%02x before=%08x expected=%08x model=%08x\n",
                             flag, before, expected, actual);
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for RVA 0x58280 "
                "(%llu left the global unchanged); one leaf, not a feature\n",
                checked, unchanged);
    return 0;
}
