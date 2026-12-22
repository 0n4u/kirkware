// Replays the frozen original-byte vectors for payload RVA 0x5DB0 against the
// recovered predicate. Fixture path: argv[1].
#include "iszero3_5db0.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

float FromBits(std::uint32_t bits) noexcept {
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: iszero3_5db0_test <vectors.txt>\n");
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
    unsigned long long trues = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string text[3];
        int expected = -1;
        if (!(fields >> text[0] >> text[1] >> text[2] >> expected)) {
            std::fprintf(stderr, "malformed vector: %s\n", line.c_str());
            return 2;
        }
        float components[3];
        for (int index = 0; index < 3; ++index) {
            components[index] =
                FromBits(static_cast<std::uint32_t>(std::stoul(text[index], nullptr, 16)));
        }

        const bool actual =
            kirkware::utility_recovery::AllThreeAreZero(components);
        ++checked;
        trues += (expected == 1) ? 1 : 0;
        if (actual != (expected == 1)) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch %s %s %s expected %d model %d\n",
                             text[0].c_str(), text[1].c_str(), text[2].c_str(),
                             expected, actual ? 1 : 0);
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
    std::printf("PASS %llu original-byte vectors for RVA 0x5DB0 "
                "(%llu true); one leaf, not a feature\n", checked, trues);
    return 0;
}
