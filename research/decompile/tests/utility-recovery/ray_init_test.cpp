// Replays the frozen original-byte vectors for the four-point ray initialiser
// at payload RVA 0x1BF6E0. Fixture path: argv[1].
//
// Each row carries start, end, mins and maxs as twelve raw float words, then
// the twelve output lane words and the two flag bytes. The probe builds the
// 0x50-byte record out of 0xCD-filled storage, calls the model and compares the
// complete record byte for byte, plus both guard banks and the four inputs.
#include "ray_init.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <new>
#include <sstream>
#include <string>

namespace {

using kirkware::utility_recovery::Ray;
using kirkware::utility_recovery::Vector3;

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

constexpr std::size_t kRecordSize = 0x50;
constexpr std::size_t kGuard = 0x20;
constexpr std::size_t kInputSize = 12;

Vector3 MakeVector(const std::uint32_t* words) {
    Vector3 vector{};
    std::memcpy(&vector, words, kInputSize);
    return vector;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: ray_init_test <vectors.txt>\n");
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
        std::string in_text[12];
        std::string out_text[14];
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
        std::uint32_t in[12];
        std::uint32_t out[14];
        for (int index = 0; index < 12; ++index) {
            if (!ParseHex32(in_text[index], &in[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        for (int index = 0; index < 14; ++index) {
            if (!ParseHex32(out_text[index], &out[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }

        unsigned char input_copy[4][kInputSize];
        std::memcpy(input_copy[0], &in[0], kInputSize);
        std::memcpy(input_copy[1], &in[3], kInputSize);
        std::memcpy(input_copy[2], &in[6], kInputSize);
        std::memcpy(input_copy[3], &in[9], kInputSize);

        const Vector3 start = MakeVector(&in[0]);
        const Vector3 end = MakeVector(&in[3]);
        const Vector3 mins = MakeVector(&in[6]);
        const Vector3 maxs = MakeVector(&in[9]);

        alignas(16) unsigned char storage[kGuard + kRecordSize + kGuard];
        std::memset(storage, 0xCD, sizeof storage);
        unsigned char* record = storage + kGuard;
        auto* ray = ::new (static_cast<void*>(record)) Ray;
        kirkware::utility_recovery::InitRay(ray, start, end, mins, maxs);

        unsigned char expected[kRecordSize];
        std::memset(expected, 0xCD, sizeof expected);
        for (int lane = 0; lane < 4; ++lane) {
            std::memcpy(expected + lane * 0x10, &out[lane * 3], kInputSize);
        }
        expected[0x48] = static_cast<unsigned char>(out[12]);
        expected[0x49] = static_cast<unsigned char>(out[13]);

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
        const unsigned char* inputs[4] = {
            reinterpret_cast<const unsigned char*>(&start),
            reinterpret_cast<const unsigned char*>(&end),
            reinterpret_cast<const unsigned char*>(&mins),
            reinterpret_cast<const unsigned char*>(&maxs),
        };
        for (int index = 0; index < 4; ++index) {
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

    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("ray_init probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
