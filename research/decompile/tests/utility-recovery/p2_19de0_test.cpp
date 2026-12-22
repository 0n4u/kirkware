// Replays the frozen original-byte vectors for the player colour resolver at
// payload RVA 0x19DE0. Fixture path: argv[1].
//
// Each row carries, before the bars, the four flag bytes, the 16-byte fallback
// colour, the 16-byte friend entry, the 16-byte priority entry and the 16 bytes
// the destination held afterwards; after them, which arm ran, how many map
// lookups it made, how many key allocations and frees it performed, and the
// length of the key it built.
//
// The probe primes the destination with the same poison byte the oracle used,
// calls the model, and compares all 16 output bytes bitwise plus the reported
// arm, lookup count and key size. It also re-checks the fixture's own
// invariants -- a resolved arm is four allocations, four lookups and four
// frees with a 23- or 25-byte key, and a copy-through arm is none of those --
// so a fixture that drifted from the body is caught here rather than accepted
// as a model success.
#include "p2_19de0.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <string>
#include <vector>

namespace {

using kirkware::utility_recovery::kPlayerColorComponents;
using kirkware::utility_recovery::kPlayerColorSize;
using kirkware::utility_recovery::PlayerColor;
using kirkware::utility_recovery::PlayerColorArm;
using kirkware::utility_recovery::PlayerColorOutcome;
using kirkware::utility_recovery::ResolvePlayerColor;

constexpr std::size_t kFields = 13;
constexpr std::size_t kQuadHex = kPlayerColorSize * 2;
constexpr unsigned char kOutPoison = 0x5A;

std::string Trim(const std::string& text) {
    const std::size_t first = text.find_first_not_of(" \t");
    if (first == std::string::npos) {
        return {};
    }
    const std::size_t last = text.find_last_not_of(" \t");
    return text.substr(first, last - first + 1);
}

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

bool ParseDecimal(const std::string& text, std::uint64_t* value) {
    if (text.empty() || text.size() > 20) {
        return false;
    }
    std::uint64_t parsed = 0;
    for (const char character : text) {
        if (character < '0' || character > '9') {
            return false;
        }
        parsed = parsed * 10 + static_cast<unsigned>(character - '0');
    }
    *value = parsed;
    return true;
}

bool ParseQuad(const std::string& text, std::uint32_t* out) {
    if (text.size() != kQuadHex) {
        return false;
    }
    for (std::size_t index = 0; index < kPlayerColorComponents; ++index) {
        std::uint64_t word = 0;
        if (!ParseHex(text.substr(index * 8, 8), 8, &word)) {
            return false;
        }
        out[index] = static_cast<std::uint32_t>(word);
    }
    return true;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_19de0_test <vectors.txt>\n");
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

        std::vector<std::string> fields;
        {
            std::size_t start = 0;
            while (true) {
                const std::size_t bar = line.find('|', start);
                const std::string piece = line.substr(
                    start, bar == std::string::npos ? std::string::npos
                                                   : bar - start);
                fields.push_back(Trim(piece));
                if (bar == std::string::npos) {
                    break;
                }
                start = bar + 1;
            }
        }
        if (fields.size() != kFields) {
            std::fprintf(stderr, "row %llu: %zu fields\n",
                         static_cast<unsigned long long>(row_number),
                         fields.size());
            return 2;
        }

        unsigned char flags[4] = {0, 0, 0, 0};
        PlayerColor fallback{};
        PlayerColor friend_entry{};
        PlayerColor priority_entry{};
        PlayerColor expected{};

        bool parsed = true;
        for (std::size_t index = 0; index < 4; ++index) {
            std::uint64_t byte = 0;
            parsed = parsed && ParseHex(fields[index], 2, &byte);
            flags[index] = static_cast<unsigned char>(byte);
        }
        parsed = parsed && ParseQuad(fields[4], fallback.component);
        parsed = parsed && ParseQuad(fields[5], friend_entry.component);
        parsed = parsed && ParseQuad(fields[6], priority_entry.component);
        parsed = parsed && ParseQuad(fields[7], expected.component);

        std::uint64_t arm = 0;
        std::uint64_t lookups = 0;
        std::uint64_t allocs = 0;
        std::uint64_t frees = 0;
        std::uint64_t key_size = 0;
        parsed = parsed && ParseDecimal(fields[8], &arm);
        parsed = parsed && ParseDecimal(fields[9], &lookups);
        parsed = parsed && ParseDecimal(fields[10], &allocs);
        parsed = parsed && ParseDecimal(fields[11], &frees);
        parsed = parsed && ParseDecimal(fields[12], &key_size);
        if (!parsed || arm > 2) {
            std::fprintf(stderr, "row %llu: bad field\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        // Fixture invariants: the key lifecycle is a function of the arm alone.
        if (arm == 0) {
            if (lookups || allocs || frees || key_size) {
                std::fprintf(stderr, "row %llu: copy-through did work\n",
                             static_cast<unsigned long long>(row_number));
                return 2;
            }
            for (std::size_t index = 0; index < kPlayerColorComponents;
                 ++index) {
                if (expected.component[index] != fallback.component[index]) {
                    std::fprintf(stderr, "row %llu: copy-through changed the "
                                 "fallback\n",
                                 static_cast<unsigned long long>(row_number));
                    return 2;
                }
            }
        } else {
            const std::uint64_t want_key = arm == 1 ? 23 : 25;
            if (lookups != 4 || allocs != 4 || frees != 4
                || key_size != want_key) {
                std::fprintf(stderr, "row %llu: arm %llu lifecycle %llu %llu "
                             "%llu key %llu\n",
                             static_cast<unsigned long long>(row_number),
                             static_cast<unsigned long long>(arm),
                             static_cast<unsigned long long>(lookups),
                             static_cast<unsigned long long>(allocs),
                             static_cast<unsigned long long>(frees),
                             static_cast<unsigned long long>(key_size));
                return 2;
            }
        }

        std::uint32_t buffer[kPlayerColorComponents];
        std::memset(buffer, kOutPoison, kPlayerColorSize);
        const PlayerColorOutcome outcome = ResolvePlayerColor(
            buffer, fallback, friend_entry, priority_entry, flags[0], flags[1],
            flags[2], flags[3]);

        bool bad = std::memcmp(buffer, expected.component, kPlayerColorSize)
                   != 0;
        if (static_cast<std::uint64_t>(outcome.arm) != arm) {
            bad = true;
        }
        if (outcome.lookups != lookups) {
            bad = true;
        }
        if (std::memcmp(outcome.color.component, expected.component,
                        kPlayerColorSize)
            != 0) {
            bad = true;
        }
        if (bad) {
            ++mismatches;
            if (mismatches <= 8) {
                std::fprintf(stderr, "mismatch row %llu: flags %02x %02x %02x "
                             "%02x arm %u want %llu lookups %u want %llu",
                             static_cast<unsigned long long>(row_number),
                             flags[0], flags[1], flags[2], flags[3],
                             static_cast<unsigned>(outcome.arm),
                             static_cast<unsigned long long>(arm),
                             outcome.lookups,
                             static_cast<unsigned long long>(lookups));
                const unsigned char* bytes =
                    reinterpret_cast<const unsigned char*>(buffer);
                const unsigned char* want =
                    reinterpret_cast<const unsigned char*>(expected.component);
                for (std::size_t offset = 0; offset < kPlayerColorSize;
                     ++offset) {
                    if (bytes[offset] != want[offset]) {
                        std::fprintf(stderr, " %02zx:%02x want %02x", offset,
                                     bytes[offset], want[offset]);
                    }
                }
                std::fprintf(stderr, "\n");
            }
        }
        ++checked;
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors in %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "%llu of %llu vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("p2_19de0: %llu vectors matched bitwise\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
