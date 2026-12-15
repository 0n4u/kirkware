// Replays the frozen original-byte vectors for the quantized scaled-delta leaf
// at payload RVA 0x2F4450. Fixture path: argv[1].
//
// Each row carries a.xy, b.xy, scale_a and scale_b as six raw float words,
// then out_x, out_y and the oracle's returned-pointer verdict. The probe
// places the two int16 results 0x20 bytes apart inside a 0xCD-filled record,
// calls the model, and compares the complete span byte for byte, both guard
// banks, the returned pointer and the two immutable input vectors.
#include "utility-recovery/quantized_scaled_delta_2f4450.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

using kirkware::utility_recovery::ComputeQuantizedScaledDelta;
using kirkware::utility_recovery::Vector2;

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

constexpr std::size_t kGuard = 0x20;
constexpr std::size_t kInputSize = 8;
// out_x at offset 0x00, out_y at offset 0x20, matching the oracle's
// OUTPUT_BASE + 0x100 / + 0x120 placement. The span covers both outputs plus
// the untouched 0xCD gap and the two bytes after out_y.
constexpr std::size_t kOutXOffset = 0x00;
constexpr std::size_t kOutYOffset = 0x20;
constexpr std::size_t kRecordSize = 0x22;

Vector2 MakeVector(const std::uint32_t* words) {
    Vector2 vector{};
    std::memcpy(&vector, words, kInputSize);
    return vector;
}

float MakeFloat(std::uint32_t word) {
    float value = 0.0f;
    std::memcpy(&value, &word, sizeof value);
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_2f4450_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    std::uint64_t row_number = 0;
    std::uint64_t checked = 0;
    std::uint64_t mismatches = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        ++row_number;
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 1));
        std::string in_text[6];
        std::string out_text[3];
        for (auto& text : in_text) {
            if (!(head >> text)) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        for (auto& text : out_text) {
            if (!(tail >> text)) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        std::uint32_t in[6];
        std::uint32_t frozen[3];
        for (int index = 0; index < 6; ++index) {
            if (!ParseHex32(in_text[index], &in[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        for (int index = 0; index < 3; ++index) {
            if (!ParseHex32(out_text[index], &frozen[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        if (frozen[0] > 0xFFFFu || frozen[1] > 0xFFFFu
            || frozen[2] > 1u) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        unsigned char input_copy[2][kInputSize];
        std::memcpy(input_copy[0], &in[0], kInputSize);
        std::memcpy(input_copy[1], &in[2], kInputSize);

        const Vector2 a = MakeVector(&in[0]);
        const Vector2 b = MakeVector(&in[2]);
        const float scale_a = MakeFloat(in[4]);
        const float scale_b = MakeFloat(in[5]);

        alignas(16) unsigned char storage[kGuard + kRecordSize + kGuard];
        std::memset(storage, 0xCD, sizeof storage);
        unsigned char* record = storage + kGuard;
        auto* out_x = reinterpret_cast<std::int16_t*>(
            record + kOutXOffset);
        auto* out_y = reinterpret_cast<std::int16_t*>(
            record + kOutYOffset);
        std::int16_t* returned = ComputeQuantizedScaledDelta(
            a, b, scale_a, scale_b, out_x, out_y);

        unsigned char expected[kRecordSize];
        std::memset(expected, 0xCD, sizeof expected);
        const std::uint16_t expected_x =
            static_cast<std::uint16_t>(frozen[0]);
        const std::uint16_t expected_y =
            static_cast<std::uint16_t>(frozen[1]);
        std::memcpy(expected + kOutXOffset, &expected_x, 2);
        std::memcpy(expected + kOutYOffset, &expected_y, 2);

        bool bad = false;
        if (std::memcmp(record, expected, kRecordSize) != 0) {
            std::size_t offset = 0;
            while (offset < kRecordSize && record[offset] == expected[offset]) {
                ++offset;
            }
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu offset=%02zx got=%02x want=%02x\n",
                             static_cast<unsigned long long>(row_number),
                             offset, record[offset], expected[offset]);
            }
            bad = true;
        }
        if (returned != out_y || frozen[2] != 1u) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu returned_pointer or flag\n",
                             static_cast<unsigned long long>(row_number));
            }
            bad = true;
        }
        for (std::size_t offset = 0; offset < kGuard; ++offset) {
            if (storage[offset] != 0xCD) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch row=%llu guard_before=%02zx\n",
                                 static_cast<unsigned long long>(row_number),
                                 offset);
                }
                bad = true;
                break;
            }
        }
        for (std::size_t offset = 0; offset < kGuard; ++offset) {
            if (record[kRecordSize + offset] != 0xCD) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch row=%llu guard_after=%02zx\n",
                                 static_cast<unsigned long long>(row_number),
                                 offset);
                }
                bad = true;
                break;
            }
        }
        const unsigned char* inputs[2] = {
            reinterpret_cast<const unsigned char*>(&a),
            reinterpret_cast<const unsigned char*>(&b),
        };
        for (int index = 0; index < 2; ++index) {
            if (std::memcmp(inputs[index], input_copy[index], kInputSize)
                != 0) {
                if (mismatches < 8) {
                    std::fprintf(stderr, "mismatch row=%llu input=%d\n",
                                 static_cast<unsigned long long>(row_number),
                                 index);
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
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("p2_2f4450 probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
