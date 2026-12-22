// Replays the frozen original-byte vectors for the 0x5D00 / 0x5D70 / 0x5D40
// vector family against the recovered models, bitwise. Usage:
//   vec3_ops_test <sub|add|scale> <vectors.txt>
#include "vec3_ops.hpp"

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
    if (argc < 3) {
        std::fprintf(stderr, "usage: vec3_ops_test <sub|add|scale> <vectors.txt>\n");
        return 2;
    }
    const std::string operation = argv[1];
    if (operation != "sub" && operation != "add" && operation != "scale") {
        std::fprintf(stderr, "unknown operation %s\n", operation.c_str());
        return 2;
    }
    std::ifstream input(argv[2]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[2]);
        return 2;
    }

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;
    unsigned long long aliased = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string lhs_text[3];
        std::string rhs_text[3];
        std::string scalar_text;
        std::string alias;
        std::string out_text[3];
        if (!(fields >> lhs_text[0] >> lhs_text[1] >> lhs_text[2]
                     >> rhs_text[0] >> rhs_text[1] >> rhs_text[2]
                     >> scalar_text >> alias
                     >> out_text[0] >> out_text[1] >> out_text[2])) {
            std::fprintf(stderr, "malformed vector: %s\n", line.c_str());
            return 2;
        }

        float lhs[3];
        float rhs[3];
        float own[3] = {FromBits(kFiller), FromBits(kFiller), FromBits(kFiller)};
        std::uint32_t expected[3];
        for (int index = 0; index < 3; ++index) {
            lhs[index] = FromBits(
                static_cast<std::uint32_t>(std::stoul(lhs_text[index], nullptr, 16)));
            rhs[index] = FromBits(
                static_cast<std::uint32_t>(std::stoul(rhs_text[index], nullptr, 16)));
            expected[index] =
                static_cast<std::uint32_t>(std::stoul(out_text[index], nullptr, 16));
        }
        const float scalar =
            FromBits(static_cast<std::uint32_t>(std::stoul(scalar_text, nullptr, 16)));

        float* destination = own;
        if (alias == "lhs") {
            destination = lhs;
            ++aliased;
        } else if (alias == "rhs") {
            destination = rhs;
            ++aliased;
        }

        float* returned = nullptr;
        if (operation == "sub") {
            returned = kirkware::utility_recovery::Vec3Subtract(lhs, destination, rhs);
        } else if (operation == "add") {
            returned = kirkware::utility_recovery::Vec3Add(lhs, destination, rhs);
        } else {
            returned = kirkware::utility_recovery::Vec3Scale(lhs, destination, scalar);
        }
        if (returned != destination) {
            std::fprintf(stderr, "model did not return its destination\n");
            return 2;
        }

        bool bad = false;
        for (int index = 0; index < 3; ++index) {
            if (ToBits(destination[index]) != expected[index]) {
                bad = true;
            }
        }
        ++checked;
        if (bad) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch %s lhs %s %s %s rhs %s %s %s scalar %s "
                             "alias %s expected %s %s %s model %08x %08x %08x\n",
                             operation.c_str(),
                             lhs_text[0].c_str(), lhs_text[1].c_str(), lhs_text[2].c_str(),
                             rhs_text[0].c_str(), rhs_text[1].c_str(), rhs_text[2].c_str(),
                             scalar_text.c_str(), alias.c_str(),
                             out_text[0].c_str(), out_text[1].c_str(), out_text[2].c_str(),
                             ToBits(destination[0]), ToBits(destination[1]),
                             ToBits(destination[2]));
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[2]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for vec3 %s "
                "(%llu with an aliased destination); primitives, not a feature\n",
                checked, operation.c_str(), aliased);
    return 0;
}
