// Replays the frozen original-byte vectors for the angle-vector basis builder
// at payload RVA 0x1B18A0. Fixture path: argv[1].
//
// Each row carries the three raw float degree words, then the twelve raw float
// words of the 0x30-byte basis the original wrote. The probe places the output
// inside a 0xCD-filled record with a guard bank on each side, calls the model,
// and compares the complete 0x30 span byte for byte -- all twelve floats
// bitwise, the three zeroed lanes included -- plus both guard banks and the
// immutable 0x10-byte input record with its four trailing filler bytes.
//
// Bitwise is the only admissible comparison here: the fixture is the original
// body's exact binary32 output, and a tolerance would accept a different
// association or a contracted multiply-add. The register, frame-slot and RSP
// evidence is asserted oracle-side, where the real registers exist; the
// fixture freezes the input and output words, which is what this probe reads.
#include "p2_1b18a0.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

using kirkware::utility_recovery::BuildAngleBasis;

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
// The oracle's OUTPUT_SIZE: twelve floats of the 3x4 basis.
constexpr std::size_t kRecordSize = 0x30;
// The oracle's INPUT_STRIDE: three floats plus four bytes of filler that the
// body must leave alone.
constexpr std::size_t kInputStride = 0x10;
constexpr std::size_t kInputUsed = 12;

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_1b18a0_test <vectors.txt>\n");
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
        std::string in_text[3];
        std::string out_text[12];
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
        std::string extra;
        if (head >> extra || tail >> extra) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint32_t in[3];
        std::uint32_t frozen[12];
        for (int index = 0; index < 3; ++index) {
            if (!ParseHex32(in_text[index], &in[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }
        for (int index = 0; index < 12; ++index) {
            if (!ParseHex32(out_text[index], &frozen[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }

        alignas(16) unsigned char input_storage[kInputStride];
        std::memset(input_storage, 0xCD, sizeof input_storage);
        std::memcpy(input_storage, in, kInputUsed);
        unsigned char input_copy[kInputStride];
        std::memcpy(input_copy, input_storage, kInputStride);

        alignas(16) unsigned char storage[kGuard + kRecordSize + kGuard];
        std::memset(storage, 0xCD, sizeof storage);
        unsigned char* record = storage + kGuard;

        BuildAngleBasis(reinterpret_cast<const float*>(input_storage),
                        reinterpret_cast<float*>(record));

        unsigned char expected[kRecordSize];
        std::memcpy(expected, frozen, kRecordSize);

        bool bad = false;
        if (std::memcmp(record, expected, kRecordSize) != 0) {
            std::size_t offset = 0;
            while (offset < kRecordSize
                   && record[offset] == expected[offset]) {
                ++offset;
            }
            if (mismatches < 8) {
                std::uint32_t got = 0;
                std::uint32_t want = 0;
                const std::size_t slot = offset / 4;
                std::memcpy(&got, record + slot * 4, 4);
                std::memcpy(&want, expected + slot * 4, 4);
                std::fprintf(stderr,
                             "mismatch row=%llu slot=%zu got=%08x want=%08x "
                             "angles=%08x %08x %08x\n",
                             static_cast<unsigned long long>(row_number),
                             slot, got, want, in[0], in[1], in[2]);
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
        if (std::memcmp(input_storage, input_copy, kInputStride) != 0) {
            if (mismatches < 8) {
                std::fprintf(stderr, "mismatch row=%llu input_modified\n",
                             static_cast<unsigned long long>(row_number));
            }
            bad = true;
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
    std::printf("p2_1b18a0 probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
