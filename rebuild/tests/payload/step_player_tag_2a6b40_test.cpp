// Replays the frozen original-byte vectors for the three-state player-tag
// transition at payload RVA 0x2A6B40. Fixture path: argv[1].
//
// Each row carries, before the bar, both lists' contents as they stood at
// entry, the key pointer's target (either the oracle's own 32-byte key buffer
// or a slot inside list A or B, which ALIASES the list) and the 64-bit key;
// after the bar, the returned literal's RVA, both element counts after the
// call, and a 12-slot (96-byte) window of each list buffer.
//
// The probe rebuilds the two 96-byte buffers with the oracle's 0x3C filler,
// writes the row's elements, resolves the key pointer against the rebuilt
// buffers -- so an aliased pointer moves with the memmove exactly as the bytes
// do -- calls the model, then compares the returned state, both counts and
// both windows whole, byte for byte.
#include "utility-recovery/step_player_tag_2a6b40.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::utility_recovery::kPlayerTagFiller;
using kirkware::utility_recovery::kPlayerTagWindowBytes;
using kirkware::utility_recovery::kPlayerTagWindowSlots;
using kirkware::utility_recovery::PlayerTagOutcome;
using kirkware::utility_recovery::PlayerTagState;
using kirkware::utility_recovery::StepPlayerTag;

constexpr std::uint64_t kRetFriend = 0x65FFF4;
constexpr std::uint64_t kRetNatural = 0x67ACC8;
constexpr std::uint64_t kRetPriority = 0x65FFE8;

constexpr std::size_t kHeadFields = 4;
constexpr std::size_t kTailFields = 5;
constexpr std::size_t kWindowHex = kPlayerTagWindowBytes * 2;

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

// '-' is the empty list; otherwise a comma-separated run of 16-hex values.
bool ParseList(const std::string& text, std::vector<std::uint64_t>* out) {
    out->clear();
    if (text == "-") {
        return true;
    }
    std::istringstream stream(text);
    std::string token;
    while (std::getline(stream, token, ',')) {
        std::uint64_t value = 0;
        if (!ParseHex(token, 16, &value)) {
            return false;
        }
        out->push_back(value);
    }
    return !out->empty();
}

bool ParseWindow(const std::string& text, unsigned char* out) {
    if (text.size() != kWindowHex) {
        return false;
    }
    for (std::size_t index = 0; index < kPlayerTagWindowBytes; ++index) {
        std::uint64_t byte = 0;
        if (!ParseHex(text.substr(index * 2, 2), 2, &byte)) {
            return false;
        }
        out[index] = static_cast<unsigned char>(byte);
    }
    return true;
}

void WriteList(unsigned char* buffer, const std::vector<std::uint64_t>& values) {
    std::memset(buffer, kPlayerTagFiller, kPlayerTagWindowBytes);
    for (std::size_t index = 0; index < values.size(); ++index) {
        std::memcpy(buffer + index * 8, &values[index], sizeof values[index]);
    }
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_2a6b40_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    alignas(8) static unsigned char a_window[kPlayerTagWindowBytes];
    alignas(8) static unsigned char b_window[kPlayerTagWindowBytes];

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
            std::fprintf(stderr, "row %llu: %zu head and %zu tail fields\n",
                         static_cast<unsigned long long>(row_number),
                         head.size(), tail.size());
            return 2;
        }

        std::vector<std::uint64_t> a_values;
        std::vector<std::uint64_t> b_values;
        std::uint64_t key = 0;
        bool parsed = ParseList(head[0], &a_values);
        parsed = parsed && ParseList(head[1], &b_values);
        parsed = parsed && ParseHex(head[3], 16, &key);
        if (!parsed) {
            std::fprintf(stderr, "row %llu: bad list or key\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        if (a_values.size() > kPlayerTagWindowSlots
            || b_values.size() > kPlayerTagWindowSlots) {
            std::fprintf(stderr, "row %llu: list longer than the window\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        // The key pointer: the oracle's own buffer, or a slot inside a list.
        enum class Target { Self, A, B };
        Target target = Target::Self;
        std::size_t slot = 0;
        {
            const std::string& text = head[2];
            if (text == "self") {
                target = Target::Self;
            } else if (text.size() >= 2 && (text[0] == 'a' || text[0] == 'b')) {
                std::uint64_t index = 0;
                if (!ParseDecimal(text.substr(1), &index)) {
                    parsed = false;
                }
                target = text[0] == 'a' ? Target::A : Target::B;
                slot = static_cast<std::size_t>(index);
                if (slot > kPlayerTagWindowSlots - 1) {
                    parsed = false;
                }
            } else {
                parsed = false;
            }
        }

        std::uint64_t expected_return = 0;
        std::uint64_t expected_a_size = 0;
        std::uint64_t expected_b_size = 0;
        parsed = parsed && ParseHex(tail[0], tail[0].size(), &expected_return);
        parsed = parsed && ParseDecimal(tail[1], &expected_a_size);
        parsed = parsed && ParseDecimal(tail[2], &expected_b_size);
        parsed = parsed && ParseWindow(tail[3], a_window);
        parsed = parsed && ParseWindow(tail[4], b_window);
        if (!parsed) {
            std::fprintf(stderr, "row %llu: bad expectation field\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        if (expected_a_size > kPlayerTagWindowSlots
            || expected_b_size > kPlayerTagWindowSlots) {
            std::fprintf(stderr, "row %llu: expected count out of range\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        PlayerTagState state{};
        WriteList(state.a, a_values);
        WriteList(state.b, b_values);
        state.a_size = a_values.size();
        state.b_size = b_values.size();
        state.overflow = false;

        alignas(8) std::uint64_t own_key = key;
        const std::uint64_t* key_pointer = &own_key;
        if (target == Target::A) {
            key_pointer = reinterpret_cast<const std::uint64_t*>(
                state.a + slot * 8);
        } else if (target == Target::B) {
            key_pointer = reinterpret_cast<const std::uint64_t*>(
                state.b + slot * 8);
        }
        std::uint64_t observed = 0;
        std::memcpy(&observed, key_pointer, sizeof observed);
        if (observed != key) {
            std::fprintf(stderr, "row %llu: key pointer %s does not hold the "
                         "row's key (%016llx)\n",
                         static_cast<unsigned long long>(row_number),
                         head[2].c_str(),
                         static_cast<unsigned long long>(observed));
            return 2;
        }

        const PlayerTagOutcome outcome = StepPlayerTag(state, key_pointer);

        std::uint64_t returned = 0;
        switch (outcome) {
        case PlayerTagOutcome::Friend: returned = kRetFriend; break;
        case PlayerTagOutcome::Natural: returned = kRetNatural; break;
        case PlayerTagOutcome::Priority: returned = kRetPriority; break;
        }

        bool bad = returned != expected_return
            || state.a_size != expected_a_size
            || state.b_size != expected_b_size
            || state.overflow
            || std::memcmp(state.a, a_window, kPlayerTagWindowBytes) != 0
            || std::memcmp(state.b, b_window, kPlayerTagWindowBytes) != 0;
        if (bad) {
            ++mismatches;
            if (mismatches <= 8) {
                std::fprintf(stderr,
                             "mismatch row %llu: ret %llx want %llx, sizes "
                             "%zu/%zu want %llu/%llu",
                             static_cast<unsigned long long>(row_number),
                             static_cast<unsigned long long>(returned),
                             static_cast<unsigned long long>(expected_return),
                             state.a_size, state.b_size,
                             static_cast<unsigned long long>(expected_a_size),
                             static_cast<unsigned long long>(expected_b_size));
                for (std::size_t index = 0; index < kPlayerTagWindowBytes;
                     ++index) {
                    if (state.a[index] != a_window[index]
                        || state.b[index] != b_window[index]) {
                        std::fprintf(stderr, " %02zx:%02x/%02x", index,
                                     state.a[index], a_window[index]);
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
    std::printf("p2_2a6b40: %llu vectors matched bitwise\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
