// Replays the frozen original-byte vectors for the pathfinder coordinate
// quantiser at payload RVA 0x1A5520. Fixture path: argv[1].
//
// Each row carries one input bit pattern and the expected output bit pattern.
// The probe calls the recovered model with the input float and compares the
// returned bits exactly.
#include "utility-recovery/path_quantize.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <string>

namespace {

bool ParseHex32(const std::string& text, std::uint32_t* value) {
    if (text.empty() || text[0] == '-' || text[0] == '+') {
        return false;
    }
    std::uint64_t parsed = 0;
    std::size_t used = 0;
    try {
        parsed = std::stoull(text, &used, 16);
    } catch (...) {
        return false;
    }
    if (used != text.size() || parsed > 0xFFFFFFFFu) {
        return false;
    }
    *value = static_cast<std::uint32_t>(parsed);
    return true;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: path_quantize_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    std::uint64_t checked = 0;
    std::uint64_t mismatches = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::string in_text = line.substr(0, bar);
        std::string out_text = line.substr(bar + 1);
        while (!in_text.empty() && (in_text.back() == ' '
                                    || in_text.back() == '\t')) {
            in_text.pop_back();
        }
        const std::size_t first = out_text.find_first_not_of(" \t");
        if (first == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        out_text = out_text.substr(first);

        std::uint32_t in_bits = 0;
        std::uint32_t expected = 0;
        if (!ParseHex32(in_text, &in_bits)
            || !ParseHex32(out_text, &expected)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        float value = 0.0f;
        std::memcpy(&value, &in_bits, sizeof value);
        const float returned =
            kirkware::utility_recovery::QuantizePathfinderCoordinate(value);
        std::uint32_t got = 0;
        std::memcpy(&got, &returned, sizeof got);

        ++checked;
        if (got != expected) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch in=%08x got=%08x want=%08x\n",
                             in_bits, got, expected);
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr,
                     "FAIL %llu of %llu pathfinder-quantiser vectors "
                     "mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for the pathfinder "
                "coordinate quantiser (0x1A5520, leaf)\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
