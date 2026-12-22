// Replays the frozen original-byte vectors for payload RVA 0x76D0 against the
// recovered record builder, byte for byte over the whole 0x50-byte window.
// Fixture path: argv[1].
//
// The destination is placed between guard regions prefilled with 0xA5, so a
// write outside the record fails the test even where the fixture cannot see it.
// The fixture pins the bytes inside the window because it prefills them with
// 0xCD; the guards pin the write set beyond the window because the original
// body ends in `ret` after exactly five stores.
#include "record_76d0.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

constexpr std::size_t kWindow = 0x50;
constexpr std::size_t kGuard = 16;

struct Guarded {
    unsigned char before[kGuard];
    unsigned char record[kWindow];
    unsigned char after[kGuard];
};

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: record_76d0_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;
    unsigned long long guard_failures = 0;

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
        std::string text[6];
        std::string window_text;
        if (!(head >> text[0] >> text[1] >> text[2] >> text[3] >> text[4]
              >> text[5])
            || !(tail >> window_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        if (window_text.size() != kWindow * 2) {
            std::fprintf(stderr, "window is %zu hex digits, expected %zu: %s\n",
                         window_text.size(), kWindow * 2, line.c_str());
            return 2;
        }

        float points[6];
        for (int index = 0; index < 6; ++index) {
            const auto bits =
                static_cast<std::uint32_t>(std::stoul(text[index], nullptr, 16));
            std::memcpy(&points[index], &bits, sizeof(bits));
        }

        Guarded buffer{};
        std::memset(buffer.before, 0xA5, kGuard);
        std::memset(buffer.record, 0xCD, kWindow);
        std::memset(buffer.after, 0xA5, kGuard);

        kirkware::utility_recovery::Record76D0(buffer.record, points,
                                               points + 3);

        ++checked;
        bool guard_ok = true;
        for (std::size_t index = 0; index < kGuard; ++index) {
            if (buffer.before[index] != 0xA5 || buffer.after[index] != 0xA5) {
                guard_ok = false;
            }
        }
        if (!guard_ok) {
            if (guard_failures < 5) {
                std::fprintf(stderr,
                             "guard failure after row %llu: the model wrote "
                             "outside the 0x50-byte record\n",
                             checked);
            }
            ++guard_failures;
        }

        bool window_ok = true;
        for (std::size_t index = 0; index < kWindow; ++index) {
            const auto expected =
                static_cast<unsigned char>(std::stoul(window_text.substr(index * 2, 2),
                                                     nullptr, 16));
            if (buffer.record[index] != expected) {
                window_ok = false;
                break;
            }
        }
        if (!window_ok) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch %s %s %s %s %s %s\n  expected %s\n"
                             "  model    ",
                             text[0].c_str(), text[1].c_str(), text[2].c_str(),
                             text[3].c_str(), text[4].c_str(), text[5].c_str(),
                             window_text.c_str());
                for (std::size_t index = 0; index < kWindow; ++index) {
                    std::fprintf(stderr, "%02x", buffer.record[index]);
                }
                std::fprintf(stderr, "\n");
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (guard_failures != 0) {
        std::fprintf(stderr,
                     "FAIL %llu of %llu vectors wrote outside the record\n",
                     guard_failures, checked);
        return 1;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for RVA 0x76D0 "
                "(0x50-byte window, no writes outside it); one leaf, not a "
                "feature\n",
                checked);
    return 0;
}
