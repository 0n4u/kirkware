// Replays the frozen original-byte vectors for payload RVA 0xCC40 against the
// recovered model, bitwise. Fixture path: argv[1].
//
// The fixture also records, per vector, whether the emulator entered the real
// CRT remainderf at 0x4C2070. Every vector did, and this test asserts that
// stays true in the fixture: a regenerated fixture showing otherwise would mean
// the composite replay had stopped covering what the header claims it covers.
#include "anglestep_cc40.hpp"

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
        std::fprintf(stderr, "usage: anglestep_cc40_test <vectors.txt>\n");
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
    unsigned long long skipped_remainder = 0;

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
        std::string current_text;
        std::string target_text;
        std::string factor_text;
        std::string result_text;
        std::string entered_text;
        if (!(head >> current_text >> target_text >> factor_text)
            || !(tail >> result_text >> entered_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        if (entered_text != "yes") {
            ++skipped_remainder;
        }

        const float current = FromBits(
            static_cast<std::uint32_t>(std::stoul(current_text, nullptr, 16)));
        const float target = FromBits(
            static_cast<std::uint32_t>(std::stoul(target_text, nullptr, 16)));
        const float factor = FromBits(
            static_cast<std::uint32_t>(std::stoul(factor_text, nullptr, 16)));
        const auto expected =
            static_cast<std::uint32_t>(std::stoul(result_text, nullptr, 16));

        const std::uint32_t actual = ToBits(
            kirkware::utility_recovery::AngleStepToward(current, target, factor));

        ++checked;
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch current=%s target=%s factor=%s "
                             "expected=%08x model=%08x\n",
                             current_text.c_str(), target_text.c_str(),
                             factor_text.c_str(), expected, actual);
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (skipped_remainder != 0) {
        std::fprintf(stderr,
                     "FAIL %llu vectors did not enter the real remainderf; the "
                     "header claims every one does\n", skipped_remainder);
        return 1;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for RVA 0xCC40 "
                "(real remainderf executed, nothing substituted); "
                "one legitbot leaf, not the feature\n", checked);
    return 0;
}
