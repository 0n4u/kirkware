// Replays the frozen original-byte vectors for payload RVA 0x153E0 against the
// recovered address computation. Fixture path: argv[1].
//
// Each row names a load base and four argument-register values; the original
// reads none of the registers, so all rows at a base must produce the same
// address. The model takes only the base.
#include "globalget_153e0.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: globalget_153e0_test <vectors.txt>\n");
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
    unsigned long long unstable = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 1));
        std::string base_text;
        std::string registers[4];
        std::string expected_text;
        if (!(head >> base_text >> registers[0] >> registers[1] >> registers[2]
              >> registers[3])
            || !(tail >> expected_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        const auto base = static_cast<std::uintptr_t>(
            std::stoull(base_text, nullptr, 16));
        const auto expected = static_cast<std::uintptr_t>(
            std::stoull(expected_text, nullptr, 16));
        const std::uintptr_t actual =
            kirkware::utility_recovery::GlobalB6BC68(base);

        ++checked;
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch base=%s expected=%016llx model=%016llx\n",
                             base_text.c_str(),
                             static_cast<unsigned long long>(expected),
                             static_cast<unsigned long long>(actual));
            }
            ++mismatches;
        }
        if (actual - base != 0xB6BC68) {
            if (unstable < 5) {
                std::fprintf(stderr,
                             "offset mismatch base=%s: model offset %llx\n",
                             base_text.c_str(),
                             static_cast<unsigned long long>(actual - base));
            }
            ++unstable;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (unstable != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu rows did not return base+0xB6BC68\n",
                     unstable, checked);
        return 1;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for RVA 0x153E0 "
                "(load base + 0xB6BC68, argument registers ignored); fragment, "
                "not a complete function replacement\n",
                checked);
    return 0;
}
