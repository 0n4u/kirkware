// Replays the frozen original-byte vectors for the target-selection fragment
// at payload RVA 0x194150. Fixture path: argv[1].
//
// The fixture records whether the tail jump into 0x192C60 was taken, every
// changed byte of the 0x2600-byte block at RVA 0xB69000, and the request dword
// at RVA 0x6FA77C afterwards. The probe rebuilds the documented initial state
// from the seed and the case fields, applies the recovered model, and compares
// the whole block, the request and the jump outcome.
#include "target_select.hpp"

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

constexpr std::size_t kBlockSpan = 0x2600;
constexpr std::size_t kEnable = 0x67B;
constexpr std::size_t kSelected = 0x42B;
constexpr std::size_t kTargetId = 0x12F8;
constexpr std::size_t kVectorBegin = 0x2590;
constexpr std::size_t kVectorEnd = 0x2598;

void Store64(std::array<unsigned char, kBlockSpan>* buffer, std::size_t offset,
             std::uint64_t value) {
    std::memcpy(buffer->data() + offset, &value, sizeof value);
}

std::array<unsigned char, kBlockSpan> Initial(std::uint32_t seed,
                                              std::uint8_t flag,
                                              std::uint64_t begin,
                                              std::uint64_t end) {
    std::array<unsigned char, kBlockSpan> buffer{};
    if (seed == 0xFFFFFFFFu) {
        buffer.fill(0xFF);
    } else if (seed != 0) {
        std::uint32_t state = seed;
        for (std::size_t index = 0; index < buffer.size(); ++index) {
            state = 1664525u * state + 1013904223u;
            buffer[index] = static_cast<unsigned char>(state >> 24);
        }
    }
    buffer[kEnable] = flag;
    Store64(&buffer, kVectorBegin, begin);
    Store64(&buffer, kVectorEnd, end);
    buffer[kSelected] = 0xCC;
    std::uint32_t target = 0xCDCDCDCDu;
    std::memcpy(buffer.data() + kTargetId, &target, sizeof target);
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
        std::fprintf(stderr, "usage: target_select_test <vectors.txt>\n");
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
    std::uint32_t seed = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        ++seed;
        const std::size_t first = line.find('|');
        const std::size_t second = first == std::string::npos
                                       ? std::string::npos
                                       : line.find('|', first + 1);
        if (first == std::string::npos || second == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream head(line.substr(0, first));
        std::istringstream changes(line.substr(first + 1, second - first - 1));
        std::istringstream tail(line.substr(second + 1));
        std::string flag_text;
        std::string begin_text;
        std::string end_text;
        std::string request_text;
        std::string taken_text;
        if (!(head >> flag_text >> begin_text >> end_text >> request_text
              >> taken_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint64_t flag = 0;
        std::uint64_t begin = 0;
        std::uint64_t end = 0;
        std::uint64_t request = 0;
        if (!ParseHex(flag_text, &flag) || !ParseHex(begin_text, &begin)
            || !ParseHex(end_text, &end) || !ParseHex(request_text, &request)
            || flag > 0xFF || request > 0xFFFFFFFFu
            || (taken_text != "0" && taken_text != "1")) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::string token;
        if (!(tail >> token) || token.compare(0, 4, "req=") != 0) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint64_t request_after = 0;
        if (!ParseHex(token.substr(4), &request_after)
            || request_after > 0xFFFFFFFFu) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        auto actual = Initial(static_cast<std::uint32_t>(seed),
                              static_cast<unsigned char>(flag), begin, end);
        auto expected = actual;
        std::int32_t request_value = 0;
        std::memcpy(&request_value, &request, sizeof request_value);
        kirkware::utility_recovery::TargetSelectMemory memory{};
        memory.globals = reinterpret_cast<std::byte*>(actual.data());
        memory.request = &request_value;
        const bool jumped =
            kirkware::utility_recovery::SelectRequestedTarget(memory);

        while (changes >> token) {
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

        const bool expected_jump = taken_text == "1";
        if (jumped != expected_jump) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch flag=%02llx begin=%llx end=%llx "
                             "request=%08llx jump got=%d want=%d\n",
                             static_cast<unsigned long long>(flag),
                             static_cast<unsigned long long>(begin),
                             static_cast<unsigned long long>(end),
                             static_cast<unsigned long long>(request),
                             jumped ? 1 : 0, expected_jump ? 1 : 0);
            }
            ++mismatches;
            ++checked;
            continue;
        }

        std::uint32_t final_request = 0;
        std::memcpy(&final_request, &request_value, sizeof final_request);
        if (final_request != request_after) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch request=%08llx got=%08x want=%08llx\n",
                             static_cast<unsigned long long>(request),
                             final_request,
                             static_cast<unsigned long long>(request_after));
            }
            ++mismatches;
            ++checked;
            continue;
        }

        bool bad = false;
        for (std::size_t index = 0; index < actual.size(); ++index) {
            if (actual[index] != expected[index]) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch flag=%02llx begin=%llx end=%llx "
                                 "request=%08llx offset=%04llx got=%02x "
                                 "want=%02x\n",
                                 static_cast<unsigned long long>(flag),
                                 static_cast<unsigned long long>(begin),
                                 static_cast<unsigned long long>(end),
                                 static_cast<unsigned long long>(request),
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
                     "FAIL %llu of %llu target-select vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for target selection "
                "(0x194150, tail jump into 0x192C60 asserted)\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
