// Replays the frozen original-byte membership probes for RVA 0x2A6A00 and
// 0x2A6B00 against the recovered models. Usage:
//   esp_opt_test <list_a|list_b> <vectors.txt>
//
// Each row carries the function's OWN list, the SIBLING list, the 64-bit key,
// and the whole 32-byte output window the original left behind. Both global
// pairs are set on every row, the own-list column going to the pair the mode's
// function actually reads, so a model that consults the sibling's globals
// answers from the wrong list.
//
// The key sits 8 bytes into a 32-byte 0xCC buffer and the output byte 8 bytes
// into a 32-byte 0xAB window, and the WHOLE window is compared bitwise, so a
// store of the right value at the wrong offset or the wrong width is caught
// rather than silently passing.
#include "esp_opt.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

constexpr unsigned char kKeyFiller = 0xCC;
constexpr unsigned char kOutFiller = 0xAB;
constexpr std::size_t kKeySlot = 8;
constexpr std::size_t kOutSlot = 8;
constexpr std::size_t kWindowBytes = 32;
constexpr std::size_t kKeyBufferBytes = 32;

bool ParseList(const std::string& text, std::vector<std::uint64_t>& out) {
    out.clear();
    if (text == "-") {
        return true;
    }
    std::size_t start = 0;
    while (start <= text.size()) {
        const std::size_t comma = text.find(',', start);
        const std::string field = (comma == std::string::npos)
                                      ? text.substr(start)
                                      : text.substr(start, comma - start);
        if (field.empty()) {
            return false;
        }
        try {
            out.push_back(std::stoull(field, nullptr, 16));
        } catch (...) {
            return false;
        }
        if (comma == std::string::npos) {
            break;
        }
        start = comma + 1;
    }
    return true;
}

bool ParseWindow(const std::string& text, std::vector<unsigned char>& out) {
    if (text.size() != kWindowBytes * 2) {
        return false;
    }
    out.assign(kWindowBytes, 0);
    for (std::size_t index = 0; index < kWindowBytes; ++index) {
        try {
            out[index] = static_cast<unsigned char>(
                std::stoul(text.substr(index * 2, 2), nullptr, 16));
        } catch (...) {
            return false;
        }
    }
    return true;
}

std::string Hex(const unsigned char* bytes, std::size_t count) {
    static const char* digits = "0123456789abcdef";
    std::string out;
    out.reserve(count * 2);
    for (std::size_t index = 0; index < count; ++index) {
        out.push_back(digits[bytes[index] >> 4]);
        out.push_back(digits[bytes[index] & 0xF]);
    }
    return out;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 3) {
        std::fprintf(stderr, "usage: esp_opt_test <list_a|list_b> <vectors.txt>\n");
        return 2;
    }
    const std::string mode = argv[1];
    const bool second = (mode == "list_b");
    if (!second && mode != "list_a") {
        std::fprintf(stderr, "unknown mode %s\n", mode.c_str());
        return 2;
    }
    std::ifstream input(argv[2]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[2]);
        return 2;
    }

    using namespace kirkware::utility_recovery;

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;
    unsigned long long flagged = 0;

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
        std::string own_text;
        std::string sibling_text;
        std::string key_text;
        if (!(head >> own_text >> sibling_text >> key_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream tail(line.substr(bar + 1));
        std::string window_text;
        if (!(tail >> window_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        std::vector<std::uint64_t> own;
        std::vector<std::uint64_t> sibling;
        std::vector<unsigned char> expected;
        if (!ParseList(own_text, own) || !ParseList(sibling_text, sibling)
            || !ParseWindow(window_text, expected)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint64_t key = 0;
        try {
            key = std::stoull(key_text, nullptr, 16);
        } catch (...) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        // An empty vector's data() may be null, which is exactly what the dump
        // holds for an unpopulated global pair, so first == last either way.
        const EspOptKeyList own_list{own.data(), own.data() + own.size()};
        const EspOptKeyList sibling_list{sibling.data(),
                                         sibling.data() + sibling.size()};
        if (second) {
            g_esp_opt_list_b = own_list;
            g_esp_opt_list_a = sibling_list;
        } else {
            g_esp_opt_list_a = own_list;
            g_esp_opt_list_b = sibling_list;
        }

        unsigned char key_buffer[kKeyBufferBytes];
        std::memset(key_buffer, kKeyFiller, sizeof(key_buffer));
        std::memcpy(key_buffer + kKeySlot, &key, sizeof(key));
        unsigned char window[kWindowBytes];
        std::memset(window, kOutFiller, sizeof(window));

        const std::uint64_t* key_pointer =
            reinterpret_cast<const std::uint64_t*>(key_buffer + kKeySlot);
        if (second) {
            EspOptFlagFromListB(key_pointer, window + kOutSlot);
        } else {
            EspOptFlagFromListA(key_pointer, window + kOutSlot);
        }

        ++checked;
        if (expected[kOutSlot]) {
            ++flagged;
        }
        if (std::memcmp(window, expected.data(), kWindowBytes) != 0) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch %s own=[%s] sibling=[%s] key=%s "
                             "expected=%s model=%s\n",
                             mode.c_str(), own_text.c_str(),
                             sibling_text.c_str(), key_text.c_str(),
                             Hex(expected.data(), kWindowBytes).c_str(),
                             Hex(window, kWindowBytes).c_str());
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no probes read from %s\n", argv[2]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu probes mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte probes for %s (%llu found the key); "
                "two membership leaves, not a feature\n",
                checked, mode.c_str(), flagged);
    return 0;
}
