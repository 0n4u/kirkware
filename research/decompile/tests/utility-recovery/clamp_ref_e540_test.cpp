// Replays the frozen original-byte vectors for payload RVA 0xE540 against the
// recovered model. Takes the fixture path as argv[1]. Reads only; no payload
// is loaded and nothing from the game is touched.
#include "clamp_ref_e540.hpp"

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
        std::fprintf(stderr, "usage: clamp_ref_e540_test <vectors.txt>\n");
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
    unsigned long long per_slot[3] = {0, 0, 0};

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string a_text;
        std::string b_text;
        std::string c_text;
        int expected = -1;
        if (!(fields >> a_text >> b_text >> c_text >> expected)) {
            std::fprintf(stderr, "malformed vector: %s\n", line.c_str());
            return 2;
        }
        const float a = FromBits(static_cast<std::uint32_t>(std::stoul(a_text, nullptr, 16)));
        const float b = FromBits(static_cast<std::uint32_t>(std::stoul(b_text, nullptr, 16)));
        const float c = FromBits(static_cast<std::uint32_t>(std::stoul(c_text, nullptr, 16)));

        const float* selected =
            kirkware::utility_recovery::ClampByReference(&a, &b, &c);
        int actual = -1;
        if (selected == &a) {
            actual = 0;
        } else if (selected == &b) {
            actual = 1;
        } else if (selected == &c) {
            actual = 2;
        } else {
            std::fprintf(stderr, "model returned a foreign pointer\n");
            return 2;
        }

        ++checked;
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch a=%s b=%s c=%s expected slot %d, model %d\n",
                             a_text.c_str(), b_text.c_str(), c_text.c_str(),
                             expected, actual);
            }
            ++mismatches;
        }
        if (expected >= 0 && expected < 3) {
            ++per_slot[expected];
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
    std::printf("PASS %llu original-byte vectors for RVA 0xE540 "
                "(value %llu, low %llu, high %llu); one leaf, not a feature\n",
                checked, per_slot[0], per_slot[1], per_slot[2]);
    return 0;
}
