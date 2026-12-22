// Replays the frozen original-byte vectors for payload RVA 0x2F6CF0 against the
// recovered model, bitwise. Fixture path: argv[1].
#include "randrange_2f6cf0.hpp"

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

std::uint32_t ToBits(float value) noexcept {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: randrange_2f6cf0_test <vectors.txt>\n");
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

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string low_text;
        std::string high_text;
        std::string rand_text;
        std::string bar;
        std::string result_text;
        if (!(fields >> low_text >> high_text >> rand_text >> bar >> result_text)
            || bar != "|") {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        const float low = FromBits(
            static_cast<std::uint32_t>(std::stoul(low_text, nullptr, 16)));
        const float high = FromBits(
            static_cast<std::uint32_t>(std::stoul(high_text, nullptr, 16)));
        const auto random_value =
            static_cast<std::int32_t>(std::stoul(rand_text, nullptr, 16));
        const auto expected =
            static_cast<std::uint32_t>(std::stoul(result_text, nullptr, 16));

        const std::uint32_t actual = ToBits(
            kirkware::utility_recovery::RandomInRange(low, high, random_value));

        ++checked;
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch low=%s high=%s rand=%s expected=%08x model=%08x\n",
                             low_text.c_str(), high_text.c_str(),
                             rand_text.c_str(), expected, actual);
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
    std::printf("PASS %llu original-byte vectors for RVA 0x2F6CF0 "
                "(rand substituted); one anti-aim leaf, not the feature\n", checked);
    return 0;
}
