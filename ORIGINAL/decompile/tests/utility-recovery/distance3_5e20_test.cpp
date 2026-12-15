// Replays the frozen original-byte vectors for payload RVA 0x5E20 against the
// recovered model, bitwise. Fixture path: argv[1].
//
// The fixture also records whether each vector took the out-of-line sqrtf path
// at 0x5695E0. None does, and this test asserts that stays true: if a
// regenerated fixture ever shows one, the model's dead branch is no longer
// dead and the header's claim needs revisiting.
#include "distance3_5e20.hpp"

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
        std::fprintf(stderr, "usage: distance3_5e20_test <vectors.txt>\n");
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
    unsigned long long tails = 0;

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
        std::string text[6];
        std::string result_text;
        std::string tail_text;
        if (!(head >> text[0] >> text[1] >> text[2] >> text[3] >> text[4]
              >> text[5])
            || !(tail >> result_text >> tail_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        if (tail_text != "no") {
            ++tails;
        }

        float points[6];
        for (int index = 0; index < 6; ++index) {
            points[index] =
                FromBits(static_cast<std::uint32_t>(std::stoul(text[index], nullptr, 16)));
        }
        const auto expected =
            static_cast<std::uint32_t>(std::stoul(result_text, nullptr, 16));
        const std::uint32_t actual =
            ToBits(kirkware::utility_recovery::Distance3(points, points + 3));

        ++checked;
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch %s %s %s %s %s %s expected=%08x model=%08x\n",
                             text[0].c_str(), text[1].c_str(), text[2].c_str(),
                             text[3].c_str(), text[4].c_str(), text[5].c_str(),
                             expected, actual);
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (tails != 0) {
        std::fprintf(stderr,
                     "FAIL %llu vectors took the out-of-line path; the header "
                     "claims it is unreachable\n", tails);
        return 1;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for RVA 0x5E20 "
                "(none reached the out-of-line sqrtf); one leaf, not a feature\n",
                checked);
    return 0;
}
