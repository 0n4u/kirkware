// Replays the frozen original-byte searches for RVA 0x35F90 and 0x35F70
// against the recovered models. Usage:
//   find_strided_test <dword0|qword20> <vectors.txt>
//
// The element buffer is built at the real 0x30 stride and prefilled with the
// same 0xAB the harness used, so a model reading the wrong field offset sees
// filler rather than a convenient zero.
#include "find_strided.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

constexpr unsigned char kFiller = 0xAB;

std::vector<std::string> SplitFields(const std::string& text) {
    std::vector<std::string> out;
    if (text.empty()) {
        return out;
    }
    std::size_t start = 0;
    while (start <= text.size()) {
        std::size_t comma = text.find(',', start);
        if (comma == std::string::npos) {
            out.push_back(text.substr(start));
            break;
        }
        out.push_back(text.substr(start, comma - start));
        start = comma + 1;
    }
    return out;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 3) {
        std::fprintf(stderr, "usage: find_strided_test <dword0|qword20> <vectors.txt>\n");
        return 2;
    }
    const std::string mode = argv[1];
    const bool wide = (mode == "qword20");
    if (!wide && mode != "dword0") {
        std::fprintf(stderr, "unknown mode %s\n", mode.c_str());
        return 2;
    }
    std::ifstream input(argv[2]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[2]);
        return 2;
    }

    using namespace kirkware::utility_recovery;
    const std::size_t offset = wide ? kFindQwordOffset : kFindDwordOffset;

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;
    unsigned long long found = 0;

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
        std::string fields_text;
        std::string needle_text;
        // An empty field list leaves the first token empty, so read the line as
        // whitespace-separated and treat a single token as the needle.
        std::vector<std::string> tokens;
        std::string token;
        while (head >> token) {
            tokens.push_back(token);
        }
        if (tokens.size() == 1) {
            needle_text = tokens[0];
        } else if (tokens.size() == 2) {
            fields_text = tokens[0];
            needle_text = tokens[1];
        } else {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        const int expected = std::stoi(line.substr(bar + 1));
        const std::vector<std::string> fields = SplitFields(fields_text);

        std::vector<unsigned char> buffer(kFindStride * (fields.size() + 2), kFiller);
        for (std::size_t index = 0; index < fields.size(); ++index) {
            if (wide) {
                const std::uint64_t value = std::stoull(fields[index], nullptr, 16);
                std::memcpy(buffer.data() + index * kFindStride + offset,
                            &value, sizeof(value));
            } else {
                const auto value =
                    static_cast<std::uint32_t>(std::stoul(fields[index], nullptr, 16));
                std::memcpy(buffer.data() + index * kFindStride + offset,
                            &value, sizeof(value));
            }
        }

        unsigned char* first = buffer.data();
        unsigned char* last = first + fields.size() * kFindStride;
        unsigned char* result = nullptr;
        unsigned char** returned = nullptr;
        if (wide) {
            returned = FindByQword(&result, first, last,
                                   std::stoull(needle_text, nullptr, 16));
        } else {
            returned = FindByDword(&result, first, last,
                                   static_cast<std::uint32_t>(
                                       std::stoul(needle_text, nullptr, 16)));
        }
        if (returned != &result) {
            std::fprintf(stderr, "model did not return its destination\n");
            return 2;
        }

        const long long actual =
            static_cast<long long>((result - first) / static_cast<long long>(kFindStride));
        ++checked;
        if (expected < static_cast<int>(fields.size())) {
            ++found;
        }
        if (actual != expected) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch %s fields=[%s] needle=%s expected=%d model=%lld\n",
                             mode.c_str(), fields_text.c_str(),
                             needle_text.c_str(), expected, actual);
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no searches read from %s\n", argv[2]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu searches mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte searches for %s (%llu found a match); "
                "two leaves, not a feature\n", checked, mode.c_str(), found);
    return 0;
}
