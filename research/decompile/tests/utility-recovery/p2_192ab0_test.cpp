// Replays the frozen original-byte vectors for the path-cursor advance at
// payload RVA 0x192AB0. Fixture path: argv[1].
//
// Each row carries the cursor, both state bytes, the bitfield limit, the raw
// end-begin span, four bitfield words and eight records as type/next/presence,
// then the oracle's return byte, cursor dword, both state bytes and the
// complete list of changed block offsets. The probe rebuilds the oracle's
// memory exactly -- a 0xCD-filled 0x2760-byte block between 0x100 guard banks,
// a 0xCD-filled 0x4000-byte record array with the eight records at +0x400, and
// a 0xCD-filled 0x1000-byte bitfield with the four words at +0x100 -- calls
// the model, and compares the whole block byte for byte against the frozen
// changed set, both block guards, the untouched record array and bitfield with
// their guards, the return byte, the cursor dword and both state bytes.
#include "p2_192ab0.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

namespace {

using kirkware::utility_recovery::AdvancePathCursor;
using kirkware::utility_recovery::PathAdvanceMemory;
using kirkware::utility_recovery::kPathAdvanceBegin;
using kirkware::utility_recovery::kPathAdvanceBitLimit;
using kirkware::utility_recovery::kPathAdvanceBits;
using kirkware::utility_recovery::kPathAdvanceBlockSpan;
using kirkware::utility_recovery::kPathAdvanceCursor;
using kirkware::utility_recovery::kPathAdvanceEnabled;
using kirkware::utility_recovery::kPathAdvanceEnd;
using kirkware::utility_recovery::kPathAdvanceSelected;

constexpr std::size_t kGuard = 0x100;
constexpr std::size_t kArraySpan = 0x4000;
constexpr std::size_t kArrayOffset = 0x400;
constexpr std::size_t kBitSpan = 0x1000;
constexpr std::size_t kBitOffset = 0x100;
constexpr std::size_t kRecordSize = 0x1A0;
constexpr std::size_t kRecordCount = 8;
constexpr std::size_t kHeadFields = 9 + 24;  // 5 scalars, 4 words, 8 records

alignas(16) unsigned char g_block[kGuard + kPathAdvanceBlockSpan + kGuard];
alignas(16) unsigned char g_array[kGuard + kArraySpan + kGuard];
alignas(16) unsigned char g_bits[kGuard + kBitSpan + kGuard];
unsigned char g_expected[kPathAdvanceBlockSpan];
unsigned char g_before[kPathAdvanceBlockSpan];
unsigned char g_array_before[kGuard + kArraySpan + kGuard];
unsigned char g_bits_before[kGuard + kBitSpan + kGuard];

bool ParseHex(const std::string& text, std::size_t digits,
              std::uint64_t* value) {
    if (text.size() != digits) {
        return false;
    }
    std::uint64_t parsed = 0;
    for (const char character : text) {
        unsigned digit = 0;
        if (character >= '0' && character <= '9') {
            digit = static_cast<unsigned>(character - '0');
        } else if (character >= 'a' && character <= 'f') {
            digit = static_cast<unsigned>(character - 'a') + 10u;
        } else if (character >= 'A' && character <= 'F') {
            digit = static_cast<unsigned>(character - 'A') + 10u;
        } else {
            return false;
        }
        parsed = (parsed << 4) | digit;
    }
    *value = parsed;
    return true;
}

void Store32(unsigned char* at, std::uint32_t value) {
    std::memcpy(at, &value, sizeof value);
}

void Store64(unsigned char* at, std::uint64_t value) {
    std::memcpy(at, &value, sizeof value);
}

std::uint32_t Load32(const unsigned char* at) {
    std::uint32_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_192ab0_test <vectors.txt>\n");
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
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (line.empty() || line[0] == '#') {
            continue;
        }
        ++row_number;

        const std::size_t first_bar = line.find('|');
        if (first_bar == std::string::npos) {
            std::fprintf(stderr, "malformed row %llu\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        const std::size_t second_bar = line.find('|', first_bar + 1);
        if (second_bar == std::string::npos) {
            std::fprintf(stderr, "malformed row %llu\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::istringstream head(line.substr(0, first_bar));
        std::istringstream result(
            line.substr(first_bar + 1, second_bar - first_bar - 1));
        std::istringstream tail(line.substr(second_bar + 1));

        std::string tokens[kHeadFields];
        for (auto& token : tokens) {
            if (!(head >> token)) {
                std::fprintf(stderr, "malformed row %llu\n",
                             static_cast<unsigned long long>(row_number));
                return 2;
            }
        }
        std::string extra;
        if (head >> extra) {
            std::fprintf(stderr, "extra head field in row %llu\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::uint64_t cursor_in = 0;
        std::uint64_t selected_in = 0;
        std::uint64_t enabled_in = 0;
        std::uint64_t limit_in = 0;
        std::uint64_t span_in = 0;
        std::uint64_t words[4] = {0, 0, 0, 0};
        std::uint64_t records[kRecordCount][3] = {};
        bool ok = ParseHex(tokens[0], 8, &cursor_in)
                  && ParseHex(tokens[1], 2, &selected_in)
                  && ParseHex(tokens[2], 2, &enabled_in)
                  && ParseHex(tokens[3], 8, &limit_in)
                  && ParseHex(tokens[4], 16, &span_in);
        for (std::size_t index = 0; index < 4 && ok; ++index) {
            ok = ParseHex(tokens[5 + index], 8, &words[index]);
        }
        for (std::size_t index = 0; index < kRecordCount && ok; ++index) {
            for (std::size_t field = 0; field < 3 && ok; ++field) {
                ok = ParseHex(tokens[9 + index * 3 + field], 8,
                              &records[index][field]);
            }
        }
        if (!ok) {
            std::fprintf(stderr, "bad head hex in row %llu\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::string result_tokens[4];
        for (auto& token : result_tokens) {
            if (!(result >> token)) {
                std::fprintf(stderr, "malformed result in row %llu\n",
                             static_cast<unsigned long long>(row_number));
                return 2;
            }
        }
        if (result >> extra) {
            std::fprintf(stderr, "extra result field in row %llu\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        std::uint64_t frozen_return = 0;
        std::uint64_t frozen_cursor = 0;
        std::uint64_t frozen_selected = 0;
        std::uint64_t frozen_enabled = 0;
        if (!ParseHex(result_tokens[0], 1, &frozen_return)
            || frozen_return > 1
            || !ParseHex(result_tokens[1], 8, &frozen_cursor)
            || !ParseHex(result_tokens[2], 2, &frozen_selected)
            || !ParseHex(result_tokens[3], 2, &frozen_enabled)) {
            std::fprintf(stderr, "bad result hex in row %llu\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::vector<std::pair<std::size_t, unsigned char>> changed;
        std::string change;
        while (tail >> change) {
            const std::size_t colon = change.find(':');
            if (colon == std::string::npos) {
                std::fprintf(stderr, "bad change in row %llu\n",
                             static_cast<unsigned long long>(row_number));
                return 2;
            }
            std::uint64_t offset = 0;
            std::uint64_t value = 0;
            if (!ParseHex(change.substr(0, colon), 4, &offset)
                || !ParseHex(change.substr(colon + 1), 2, &value)
                || offset >= kPathAdvanceBlockSpan) {
                std::fprintf(stderr, "bad change in row %llu\n",
                             static_cast<unsigned long long>(row_number));
                return 2;
            }
            changed.emplace_back(static_cast<std::size_t>(offset),
                                 static_cast<unsigned char>(value));
        }

        // Record array and bitfield, inside 0xCD banks exactly as the oracle
        // lays them out.
        std::memset(g_array, 0xCD, sizeof g_array);
        unsigned char* array = g_array + kGuard;
        for (std::size_t index = 0; index < kRecordCount; ++index) {
            unsigned char* record = array + kArrayOffset + index * kRecordSize;
            Store32(record + 0x000,
                    static_cast<std::uint32_t>(records[index][0]));
            Store32(record + 0x110,
                    static_cast<std::uint32_t>(records[index][1]));
            Store32(record + 0x14C,
                    static_cast<std::uint32_t>(records[index][2]));
        }
        std::memset(g_bits, 0xCD, sizeof g_bits);
        unsigned char* bits = g_bits + kGuard;
        for (std::size_t index = 0; index < 4; ++index) {
            Store32(bits + kBitOffset + index * 4,
                    static_cast<std::uint32_t>(words[index]));
        }
        std::memcpy(g_array_before, g_array, sizeof g_array);
        std::memcpy(g_bits_before, g_bits, sizeof g_bits);

        const std::uint64_t array_address =
            static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(
                array + kArrayOffset));
        const std::uint64_t bit_address =
            static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(
                bits + kBitOffset));

        std::memset(g_block, 0xCD, sizeof g_block);
        unsigned char* block = g_block + kGuard;
        Store32(block + kPathAdvanceCursor,
                static_cast<std::uint32_t>(cursor_in));
        block[kPathAdvanceSelected] =
            static_cast<unsigned char>(selected_in);
        block[kPathAdvanceEnabled] = static_cast<unsigned char>(enabled_in);
        Store64(block + kPathAdvanceBegin, array_address);
        Store64(block + kPathAdvanceEnd, array_address + span_in);
        Store64(block + kPathAdvanceBits, bit_address);
        Store32(block + kPathAdvanceBitLimit,
                static_cast<std::uint32_t>(limit_in));
        std::memcpy(g_before, block, kPathAdvanceBlockSpan);

        PathAdvanceMemory memory{reinterpret_cast<std::byte*>(block)};
        const bool returned = AdvancePathCursor(memory);

        std::memcpy(g_expected, g_before, kPathAdvanceBlockSpan);
        for (const auto& pair : changed) {
            g_expected[pair.first] = pair.second;
        }

        bool bad = false;
        const auto complain = [&](const char* what, std::size_t where,
                                  unsigned got, unsigned want) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu %s at=%04zx got=%02x "
                             "want=%02x\n",
                             static_cast<unsigned long long>(row_number),
                             what, where, got, want);
            }
            bad = true;
        };

        if (std::memcmp(block, g_expected, kPathAdvanceBlockSpan) != 0) {
            std::size_t offset = 0;
            while (offset < kPathAdvanceBlockSpan
                   && block[offset] == g_expected[offset]) {
                ++offset;
            }
            complain("block", offset, block[offset], g_expected[offset]);
        }
        if (static_cast<unsigned>(returned ? 1 : 0)
            != static_cast<unsigned>(frozen_return)) {
            complain("return", 0, returned ? 1u : 0u,
                     static_cast<unsigned>(frozen_return));
        }
        if (Load32(block + kPathAdvanceCursor)
            != static_cast<std::uint32_t>(frozen_cursor)) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu cursor got=%08x want=%08x\n",
                             static_cast<unsigned long long>(row_number),
                             Load32(block + kPathAdvanceCursor),
                             static_cast<std::uint32_t>(frozen_cursor));
            }
            bad = true;
        }
        if (block[kPathAdvanceSelected]
            != static_cast<unsigned char>(frozen_selected)) {
            complain("selected", kPathAdvanceSelected,
                     block[kPathAdvanceSelected],
                     static_cast<unsigned>(frozen_selected));
        }
        if (block[kPathAdvanceEnabled]
            != static_cast<unsigned char>(frozen_enabled)) {
            complain("enabled", kPathAdvanceEnabled,
                     block[kPathAdvanceEnabled],
                     static_cast<unsigned>(frozen_enabled));
        }
        for (std::size_t offset = 0; offset < kGuard; ++offset) {
            if (g_block[offset] != 0xCD) {
                complain("guard_before", offset, g_block[offset], 0xCD);
                break;
            }
            if (block[kPathAdvanceBlockSpan + offset] != 0xCD) {
                complain("guard_after", offset,
                         block[kPathAdvanceBlockSpan + offset], 0xCD);
                break;
            }
        }
        if (std::memcmp(g_array, g_array_before, sizeof g_array) != 0) {
            complain("record_array", 0, 0, 0);
        }
        if (std::memcmp(g_bits, g_bits_before, sizeof g_bits) != 0) {
            complain("bitfield", 0, 0, 0);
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
    std::printf("p2_192ab0 probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
