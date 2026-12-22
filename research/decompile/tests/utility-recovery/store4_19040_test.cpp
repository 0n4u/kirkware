// Replays the frozen original-byte vectors for payload RVA 0x19040 against the
// recovered model, comparing bit patterns rather than float values so NaN
// payloads and non-float encodings are checked verbatim. Fixture path: argv[1].
#include "store4_19040.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

constexpr std::uint32_t kFiller = 0xCDCDCDCDu;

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
        std::fprintf(stderr, "usage: store4_19040_test <vectors.txt>\n");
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
        std::string text[8];
        for (auto& field : text) {
            if (!(fields >> field)) {
                std::fprintf(stderr, "malformed vector: %s\n", line.c_str());
                return 2;
            }
        }
        std::uint32_t bits[8];
        for (int index = 0; index < 8; ++index) {
            bits[index] = static_cast<std::uint32_t>(std::stoul(text[index], nullptr, 16));
        }

        float destination[4] = {FromBits(kFiller), FromBits(kFiller),
                                FromBits(kFiller), FromBits(kFiller)};
        float* returned = kirkware::utility_recovery::Store4(
            destination, FromBits(bits[0]), FromBits(bits[1]),
            FromBits(bits[2]), FromBits(bits[3]));

        if (returned != destination) {
            std::fprintf(stderr, "model did not return its destination\n");
            return 2;
        }

        bool bad = false;
        for (int slot = 0; slot < 4; ++slot) {
            if (ToBits(destination[slot]) != bits[4 + slot]) {
                bad = true;
            }
        }
        ++checked;
        if (bad) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch args %s %s %s %s expected %s %s %s %s "
                             "model %08x %08x %08x %08x\n",
                             text[0].c_str(), text[1].c_str(), text[2].c_str(),
                             text[3].c_str(), text[4].c_str(), text[5].c_str(),
                             text[6].c_str(), text[7].c_str(),
                             ToBits(destination[0]), ToBits(destination[1]),
                             ToBits(destination[2]), ToBits(destination[3]));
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
    std::printf("PASS %llu original-byte vectors for RVA 0x19040 "
                "(bitwise, all four slots); one leaf, not a feature\n", checked);
    return 0;
}
