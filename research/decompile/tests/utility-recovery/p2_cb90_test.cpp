// Replays the frozen original-byte vectors for the camera angle-to-ray leaf at
// payload RVA 0xCB90. Fixture path: argv[1].
//
// Each row carries a.xyz, b.xyz, scale_a and scale_b as eight raw float words,
// then out.xyz and the oracle's returned-pointer verdict. The probe builds a
// 0x10-byte record inside 0xCD-filled storage, calls the model, and compares
// the complete record byte for byte, both guard banks, the returned pointer
// and both immutable input vectors.
#include "p2_cb90.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <new>
#include <sstream>
#include <string>

namespace {

using kirkware::utility_recovery::ComputeScaledDelta;
using kirkware::utility_recovery::Vec3f;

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
constexpr std::size_t kRecordSize = 0x10;
constexpr std::size_t kInputSize = 12;

Vec3f MakeVector(const std::uint32_t* words) {
    Vec3f vector{};
    std::memcpy(&vector, words, kInputSize);
    return vector;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_cb90_test <vectors.txt>\n");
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
        std::string in_text[8];
        std::string out_text[4];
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
        std::uint32_t in[8];
        std::uint32_t frozen[4];
        for (int index = 0; index < 8; ++index) {
            if (!ParseHex32(in_text[index], &in[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        for (int index = 0; index < 4; ++index) {
            if (!ParseHex32(out_text[index], &frozen[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }

        unsigned char input_copy[2][kInputSize];
        std::memcpy(input_copy[0], &in[0], kInputSize);
        std::memcpy(input_copy[1], &in[3], kInputSize);

        const Vec3f a = MakeVector(&in[0]);
        const Vec3f b = MakeVector(&in[3]);
        const float scale_a = [&in] {
            float value = 0.0f;
            std::memcpy(&value, &in[6], sizeof value);
            return value;
        }();
        const float scale_b = [&in] {
            float value = 0.0f;
            std::memcpy(&value, &in[7], sizeof value);
            return value;
        }();

        alignas(16) unsigned char storage[kGuard + kRecordSize + kGuard];
        std::memset(storage, 0xCD, sizeof storage);
        unsigned char* record = storage + kGuard;
        auto* out = ::new (static_cast<void*>(record)) Vec3f;
        Vec3f* returned =
            ComputeScaledDelta(out, a, b, scale_a, scale_b);

        unsigned char expected[kRecordSize];
        std::memset(expected, 0xCD, sizeof expected);
        for (int index = 0; index < 3; ++index) {
            std::memcpy(expected + index * 4, &frozen[index], 4);
        }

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
        if (returned != out || frozen[3] != 1u) {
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
    std::printf("p2_cb90 probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
