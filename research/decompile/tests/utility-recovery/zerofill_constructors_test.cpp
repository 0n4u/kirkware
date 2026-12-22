// Replays the frozen original-byte vectors for payload RVAs 0x190C0, 0x96F0
// and 0x9710 against the recovered zero-fill constructors. Fixture: argv[1].
//
// Each row names the function, a destination alignment, a prefill byte and the
// expected cleared window. The destination sits inside a 0xA5-filled buffer,
// so a write outside the recorded window fails even where the fixture cannot
// see it, and the returned pointer must equal the argument.
#include "zerofill_constructors.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

constexpr std::size_t kMaxWindow = 0x40;
constexpr std::size_t kHeadroom = 16;
constexpr std::size_t kTailroom = 16;
constexpr std::size_t kBuffer = kHeadroom + 7 + kMaxWindow + kTailroom;

using Clear = unsigned char* (*)(unsigned char*) noexcept;

Clear Lookup(std::uint32_t rva, std::size_t* window) noexcept {
    switch (rva) {
        case 0x190C0:
            *window = 0x20;
            return &kirkware::utility_recovery::ZeroRecord190C0;
        case 0x96F0:
            *window = 0x28;
            return &kirkware::utility_recovery::ZeroRecord96F0;
        case 0x9710:
            *window = 0x40;
            return &kirkware::utility_recovery::ZeroRecord9710;
        default:
            return nullptr;
    }
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: zerofill_constructors_test <vectors.txt>\n");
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
    unsigned long long returns = 0;
    unsigned long long guards = 0;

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
        unsigned delta = 0;
        std::string prefill_text;
        std::string window_text;
        std::string returned_text;
        if (!(head >> rva_text >> delta >> prefill_text)
            || !(tail >> window_text >> returned_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::size_t window = 0;
        const Clear clear =
            Lookup(static_cast<std::uint32_t>(std::stoul(rva_text, nullptr, 16)),
                   &window);
        if (clear == nullptr || delta > 7 || window_text.size() != window * 2) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        unsigned char buffer[kBuffer];
        std::memset(buffer, 0xA5, sizeof(buffer));
        unsigned char* const dest = buffer + kHeadroom + delta;
        const auto prefill =
            static_cast<unsigned char>(std::stoul(prefill_text, nullptr, 16));
        std::memset(dest, prefill, window);

        unsigned char* const returned = clear(dest);

        ++checked;
        if (returned != dest || returned_text != "yes") {
            if (returns < 5) {
                std::fprintf(stderr,
                             "return mismatch %s delta %u: expected dest %p, "
                             "model returned %p (fixture says %s)\n",
                             rva_text.c_str(), delta, static_cast<void*>(dest),
                             static_cast<void*>(returned), returned_text.c_str());
            }
            ++returns;
        }

        bool window_ok = true;
        for (std::size_t index = 0; index < window; ++index) {
            const auto expected =
                static_cast<unsigned char>(std::stoul(window_text.substr(index * 2, 2),
                                                     nullptr, 16));
            if (dest[index] != expected) {
                window_ok = false;
                break;
            }
        }
        if (!window_ok) {
            if (mismatches < 5) {
                std::fprintf(stderr, "mismatch %s delta %u prefill %s\n"
                                     "  expected %s\n  model    ",
                             rva_text.c_str(), delta, prefill_text.c_str(),
                             window_text.c_str());
                for (std::size_t index = 0; index < window; ++index) {
                    std::fprintf(stderr, "%02x", dest[index]);
                }
                std::fprintf(stderr, "\n");
            }
            ++mismatches;
        }

        bool guard_ok = true;
        for (std::size_t index = 0; index < kBuffer; ++index) {
            const bool inside = buffer + index >= dest &&
                                buffer + index < dest + window;
            if (!inside && buffer[index] != 0xA5) {
                guard_ok = false;
            }
        }
        if (!guard_ok) {
            if (guards < 5) {
                std::fprintf(stderr,
                             "guard failure %s delta %u: write outside the "
                             "recorded window\n",
                             rva_text.c_str(), delta);
            }
            ++guards;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (returns != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu returns mismatched\n", returns,
                     checked);
        return 1;
    }
    if (guards != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors wrote outside the "
                             "recorded window\n", guards, checked);
        return 1;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for RVAs 0x190C0/0x96F0/0x9710 "
                "(exact write sets, returned pointers); leaves, not features\n",
                checked);
    return 0;
}
