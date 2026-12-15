// Replays the frozen original-byte vectors for the global-state reset pair
// (payload RVAs 0x1A6DD0 and 0x1A4D20). Fixture path: argv[1].
//
// The fixture records the changed bytes of the 0x3000-byte block at RVA
// 0xB69000. The probe rebuilds the documented initial pattern from the seed
// and mask, applies the recovered model, and compares the whole block against
// the original's changed-byte list. A stored value that happens to equal the
// initial byte is not listed; the model may still write it.
#include "global_reset.hpp"

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

constexpr std::size_t kMask = 0x7FF;
constexpr std::uint64_t kTwist = 0x9E3779B97F4A7C15ull;
constexpr std::size_t kContainerSize = 0xA90;

constexpr std::array<std::pair<std::size_t, std::size_t>, 10> kPairs = {{
    {0xAD8, 0xAE0}, {0xB10, 0xB18}, {0xAF0, 0xAF8}, {0xB28, 0xB30},
    {0xB40, 0xB48}, {0xBC8, 0xBD0}, {0xC58, 0xC60}, {0xBE0, 0xBE8},
    {0xC70, 0xC78}, {0xC00, 0xC08},
}};

std::uint64_t Load64(const std::array<unsigned char, 0x3000>& buffer,
                     std::size_t offset) {
    std::uint64_t value;
    std::memcpy(&value, buffer.data() + offset, sizeof value);
    return value;
}

void Store64(std::array<unsigned char, 0x3000>* buffer, std::size_t offset,
             std::uint64_t value) {
    std::memcpy(buffer->data() + offset, &value, sizeof value);
}

std::array<unsigned char, 0x3000> Initial(std::uint32_t seed,
                                          std::uint32_t mask,
                                          bool include_current) {
    std::array<unsigned char, 0x3000> buffer{};
    if (seed == 0xFFFFFFFFu) {
        buffer.fill(0xFF);
    } else if (seed != 0) {
        std::uint32_t state = seed;
        for (std::size_t index = 0; index < buffer.size(); ++index) {
            state = 1664525u * state + 1013904223u;
            buffer[index] = static_cast<unsigned char>(state >> 24);
        }
    }
    for (std::size_t index = 0; index < kPairs.size(); ++index) {
        std::uint64_t value = Load64(buffer, kPairs[index].first);
        if (((mask >> index) & 1u) == 0) {
            value ^= kTwist;
        }
        Store64(&buffer, kPairs[index].second, value);
    }
    if (include_current) {
        std::uint64_t value = Load64(buffer, 0xBB0);
        if (((mask >> 10) & 1u) == 0) {
            value ^= kTwist;
        }
        Store64(&buffer, 0xBB8, value);
    }
    Store64(&buffer, kContainerSize, 0);
    return buffer;
}

bool ParseHex(const std::string& text, std::uint64_t* value) {
    try {
        std::size_t used = 0;
        *value = std::stoull(text, &used, 16);
        return used == text.size();
    } catch (...) {
        return false;
    }
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: global_reset_test <vectors.txt>\n");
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
        std::string rva_text;
        std::string seed_text;
        std::string mask_text;
        if (!(head >> rva_text >> seed_text >> mask_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint64_t rva = 0;
        std::uint64_t seed = 0;
        std::uint64_t mask = 0;
        if (!ParseHex(rva_text, &rva) || !ParseHex(seed_text, &seed)
            || !ParseHex(mask_text, &mask) || mask > kMask
            || (rva != 0x1A6DD0 && rva != 0x1A4D20)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        const bool include_current = rva == 0x1A6DD0;
        const auto initial = Initial(static_cast<std::uint32_t>(seed),
                                     static_cast<std::uint32_t>(mask),
                                     include_current);
        auto actual = initial;
        if (rva == 0x1A6DD0) {
            kirkware::utility_recovery::ResetGlobalState(
                reinterpret_cast<std::byte*>(actual.data()));
        } else {
            kirkware::utility_recovery::ClearGlobalState(
                reinterpret_cast<std::byte*>(actual.data()));
        }

        auto expected = initial;
        std::string token;
        while (tail >> token) {
            const std::size_t colon = token.find(':');
            if (colon == std::string::npos) {
                std::fprintf(stderr, "malformed change: %s\n", line.c_str());
                return 2;
            }
            std::uint64_t offset = 0;
            std::uint64_t value = 0;
            if (!ParseHex(token.substr(0, colon), &offset)
                || !ParseHex(token.substr(colon + 1), &value)
                || offset >= expected.size() || value > 0xFF) {
                std::fprintf(stderr, "malformed change: %s\n", line.c_str());
                return 2;
            }
            expected[static_cast<std::size_t>(offset)] =
                static_cast<unsigned char>(value);
        }

        bool bad = false;
        for (std::size_t index = 0; index < actual.size(); ++index) {
            if (actual[index] != expected[index]) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch rva=0x%llx seed=%llx mask=%llx "
                                 "offset=%04llx got=%02x want=%02x\n",
                                 static_cast<unsigned long long>(rva),
                                 static_cast<unsigned long long>(seed),
                                 static_cast<unsigned long long>(mask),
                                 static_cast<unsigned long long>(index),
                                 actual[index], expected[index]);
                }
                bad = true;
                break;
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
                     "FAIL %llu of %llu global-reset vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors over the global-state reset "
                "pair (12 KB block, 10 extent rewinds, empty-container fast "
                "path)\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
