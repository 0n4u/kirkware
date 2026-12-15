// Replays the frozen original-byte vectors for the divided 3-float vector
// normaliser at payload RVA 0x1B1800. Fixture path: argv[1].
//
// Each row carries three input bit patterns, three output bit patterns and the
// returned length bits. The probe places the vector at offset 16 of a 32-byte
// 0xCD-filled buffer, calls the recovered model, and compares all 12 output
// bytes, the returned length and the guard bytes on both sides.
#include "normalize3_div.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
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
        std::fprintf(stderr, "usage: normalize3_div_test <vectors.txt>\n");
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
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 1));
        std::string in_text[3];
        std::string out_text[4];
        if (!(head >> in_text[0] >> in_text[1] >> in_text[2])
            || !(tail >> out_text[0] >> out_text[1] >> out_text[2]
                 >> out_text[3])) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint32_t in[3];
        std::uint32_t expected[3];
        std::uint32_t expected_length = 0;
        for (int index = 0; index < 3; ++index) {
            if (!ParseHex32(in_text[index], &in[index])
                || !ParseHex32(out_text[index], &expected[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        if (!ParseHex32(out_text[3], &expected_length)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        alignas(16) unsigned char storage[32];
        std::memset(storage, 0xCD, sizeof storage);
        std::memcpy(storage + 16, in, sizeof in);
        float* vector = reinterpret_cast<float*>(storage + 16);
        const float returned =
            kirkware::utility_recovery::NormalizeVector3Div(vector);

        std::uint32_t got[3];
        std::uint32_t got_length = 0;
        std::memcpy(got, storage + 16, sizeof got);
        std::memcpy(&got_length, &returned, sizeof got_length);

        bool bad = false;
        for (int index = 0; index < 3; ++index) {
            if (got[index] != expected[index]) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch in=%08x,%08x,%08x component=%d "
                                 "got=%08x want=%08x\n",
                                 in[0], in[1], in[2], index, got[index],
                                 expected[index]);
                }
                bad = true;
            }
        }
        if (got_length != expected_length) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch in=%08x,%08x,%08x length got=%08x "
                             "want=%08x\n",
                             in[0], in[1], in[2], got_length,
                             expected_length);
            }
            bad = true;
        }
        for (std::size_t index = 0; index < sizeof storage; ++index) {
            const bool guard = index < 16 || index >= 28;
            if (guard && storage[index] != 0xCD) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch in=%08x,%08x,%08x guard[%zu]=%02x\n",
                                 in[0], in[1], in[2], index, storage[index]);
                }
                bad = true;
            }
        }

        ++checked;
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr,
                     "FAIL %llu of %llu divided-normaliser vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for the divided 3-float "
                "normaliser (0x1B1800, sqrtf path unentered)\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
