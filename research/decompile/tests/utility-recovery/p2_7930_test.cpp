// Replays the frozen original-byte vectors for the world-to-screen
// projection leaf at payload RVA 0x7930. Fixture path: argv[1].
//
// Each row carries the world vector, the three matrix rows the body reads,
// the two int32 screen dimensions, the byte flag, an alias marker and the
// three floats the screen slot is seeded with, then the oracle's return byte
// and all three output floats as bit patterns.
//
// The probe rebuilds the oracle's memory: a 0xCD-filled 0x200-byte buffer
// with the world vector at +0x40 and the three-float screen slot at +0x80,
// or, when the row is aliased, a single slot used as both arguments. It calls
// the model and then compares the return byte, all three output floats
// BITWISE -- never with a tolerance -- and the entire buffer, so a write past
// the slot or into the world vector is a mismatch too.
#include "p2_7930.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::utility_recovery::ProjectionState;
using kirkware::utility_recovery::WorldToScreen;

constexpr std::size_t kBufferSpan = 0x200;
constexpr std::size_t kWorldOffset = 0x40;
constexpr std::size_t kSlotOffset = 0x80;
constexpr std::size_t kHeadFields = 22;
constexpr std::size_t kTailFields = 4;

alignas(16) unsigned char g_buffer[kBufferSpan];
alignas(16) unsigned char g_before[kBufferSpan];
alignas(16) unsigned char g_expected[kBufferSpan];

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

std::uint32_t Load32(const unsigned char* at) {
    std::uint32_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

float AsFloat(std::uint32_t word) {
    float value = 0.0f;
    std::memcpy(&value, &word, sizeof value);
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_7930_test <vectors.txt>\n");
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

        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "row %llu: no separator\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::vector<std::string> head;
        std::vector<std::string> tail;
        {
            std::istringstream stream(line.substr(0, bar));
            std::string token;
            while (stream >> token) {
                head.push_back(token);
            }
            std::istringstream rest(line.substr(bar + 1));
            while (rest >> token) {
                tail.push_back(token);
            }
        }
        if (head.size() != kHeadFields || tail.size() != kTailFields) {
            std::fprintf(stderr,
                         "row %llu: %zu head fields and %zu tail fields\n",
                         static_cast<unsigned long long>(row_number),
                         head.size(), tail.size());
            return 2;
        }

        std::uint32_t world[3] = {0, 0, 0};
        ProjectionState state{};
        std::uint64_t scratch = 0;
        std::size_t field = 0;
        bool parsed = true;

        for (std::size_t index = 0; index < 3; ++index) {
            parsed = parsed && ParseHex(head[field++], 8, &scratch);
            world[index] = static_cast<std::uint32_t>(scratch);
        }
        for (std::size_t index = 0; index < 4; ++index) {
            parsed = parsed && ParseHex(head[field++], 8, &scratch);
            state.row_x[index] =
                AsFloat(static_cast<std::uint32_t>(scratch));
        }
        for (std::size_t index = 0; index < 4; ++index) {
            parsed = parsed && ParseHex(head[field++], 8, &scratch);
            state.row_y[index] =
                AsFloat(static_cast<std::uint32_t>(scratch));
        }
        for (std::size_t index = 0; index < 4; ++index) {
            parsed = parsed && ParseHex(head[field++], 8, &scratch);
            state.row_w[index] =
                AsFloat(static_cast<std::uint32_t>(scratch));
        }
        parsed = parsed && ParseHex(head[field++], 8, &scratch);
        state.screen_width =
            static_cast<std::int32_t>(static_cast<std::uint32_t>(scratch));
        parsed = parsed && ParseHex(head[field++], 8, &scratch);
        state.screen_height =
            static_cast<std::int32_t>(static_cast<std::uint32_t>(scratch));
        parsed = parsed && ParseHex(head[field++], 2, &scratch);
        const unsigned char flag = static_cast<unsigned char>(scratch);
        parsed = parsed && ParseHex(head[field++], 2, &scratch);
        const bool alias = scratch != 0;
        std::uint32_t seed[3] = {0, 0, 0};
        for (std::size_t index = 0; index < 3; ++index) {
            parsed = parsed && ParseHex(head[field++], 8, &scratch);
            seed[index] = static_cast<std::uint32_t>(scratch);
        }

        std::uint64_t expected_return = 0;
        std::uint32_t expected_slot[3] = {0, 0, 0};
        parsed = parsed && ParseHex(tail[0], 1, &expected_return);
        for (std::size_t index = 0; index < 3; ++index) {
            parsed = parsed && ParseHex(tail[1 + index], 8, &scratch);
            expected_slot[index] = static_cast<std::uint32_t>(scratch);
        }
        if (!parsed) {
            std::fprintf(stderr, "row %llu: bad field\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::memset(g_buffer, 0xCD, kBufferSpan);
        for (std::size_t index = 0; index < 3; ++index) {
            Store32(g_buffer + kSlotOffset + 4 * index, seed[index]);
        }
        if (!alias) {
            for (std::size_t index = 0; index < 3; ++index) {
                Store32(g_buffer + kWorldOffset + 4 * index, world[index]);
            }
        }
        std::memcpy(g_before, g_buffer, kBufferSpan);
        std::memcpy(g_expected, g_buffer, kBufferSpan);
        for (std::size_t index = 0; index < 3; ++index) {
            Store32(g_expected + kSlotOffset + 4 * index,
                    expected_slot[index]);
        }

        float* const slot = reinterpret_cast<float*>(g_buffer + kSlotOffset);
        const float* const source = alias
            ? slot
            : reinterpret_cast<const float*>(g_buffer + kWorldOffset);
        const bool returned = WorldToScreen(state, source, slot, flag);

        bool bad = (returned ? 1u : 0u)
            != static_cast<unsigned>(expected_return);
        if (std::memcmp(g_buffer, g_expected, kBufferSpan) != 0) {
            bad = true;
        }
        if (bad) {
            ++mismatches;
            if (mismatches <= 8) {
                std::fprintf(stderr,
                             "mismatch row %llu: ret %u want %u, "
                             "slot %08x %08x %08x want %08x %08x %08x",
                             static_cast<unsigned long long>(row_number),
                             returned ? 1u : 0u,
                             static_cast<unsigned>(expected_return),
                             Load32(g_buffer + kSlotOffset),
                             Load32(g_buffer + kSlotOffset + 4),
                             Load32(g_buffer + kSlotOffset + 8),
                             expected_slot[0], expected_slot[1],
                             expected_slot[2]);
                for (std::size_t offset = 0; offset < kBufferSpan; ++offset) {
                    const bool inside = offset >= kSlotOffset
                        && offset < kSlotOffset + 12;
                    if (!inside && g_buffer[offset] != g_before[offset]) {
                        std::fprintf(stderr, " stray %03zx:%02x", offset,
                                     g_buffer[offset]);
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
    std::printf("p2_7930: %llu vectors matched bitwise\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
