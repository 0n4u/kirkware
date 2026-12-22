// Replays the frozen original-byte arrays for payload RVA 0x1975B0 against the
// recovered model. Fixture path: argv[1]. Each line is before|after, with the
// 32-bit fields comma separated.
#include "ordinals_1975b0.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <string>
#include <vector>

namespace {

std::vector<std::uint32_t> Parse(const std::string& text) {
    std::vector<std::uint32_t> values;
    std::size_t start = 0;
    while (start < text.size()) {
        std::size_t comma = text.find(',', start);
        if (comma == std::string::npos) {
            comma = text.size();
        }
        values.push_back(static_cast<std::uint32_t>(
            std::stoul(text.substr(start, comma - start), nullptr, 16)));
        start = comma + 1;
    }
    return values;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: ordinals_1975b0_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    using kirkware::utility_recovery::kOrdinalFieldOffset;
    using kirkware::utility_recovery::kOrdinalStride;

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;
    unsigned long long modified = 0;

    while (std::getline(input, line)) {
        if (!line.empty() && line[0] == '#') {
            continue;
        }
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed line: %s\n", line.c_str());
            return 2;
        }
        const std::vector<std::uint32_t> before = Parse(line.substr(0, bar));
        const std::vector<std::uint32_t> expected = Parse(line.substr(bar + 1));
        if (before.size() != expected.size()) {
            std::fprintf(stderr, "length mismatch on: %s\n", line.c_str());
            return 2;
        }

        // A real strided buffer, so the model's own stride and offset are
        // exercised rather than bypassed.
        std::vector<unsigned char> buffer(kOrdinalStride * before.size() + 16, 0);
        for (std::size_t index = 0; index < before.size(); ++index) {
            const std::uint32_t value = before[index];
            std::memcpy(buffer.data() + index * kOrdinalStride + kOrdinalFieldOffset,
                        &value, sizeof(value));
        }
        unsigned char* begin = buffer.data();
        unsigned char* end = begin + before.size() * kOrdinalStride;
        kirkware::utility_recovery::AssignMissingOrdinals(begin, end);

        bool bad = false;
        for (std::size_t index = 0; index < before.size(); ++index) {
            std::uint32_t actual = 0;
            std::memcpy(&actual,
                        buffer.data() + index * kOrdinalStride + kOrdinalFieldOffset,
                        sizeof(actual));
            if (actual != expected[index]) {
                bad = true;
                if (mismatches < 5) {
                    std::fprintf(stderr,
                                 "mismatch line '%s' element %zu expected %08x model %08x\n",
                                 line.c_str(), index, expected[index], actual);
                }
            }
        }
        ++checked;
        if (before != expected) {
            ++modified;
        }
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no arrays read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu arrays mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte arrays for RVA 0x1975B0 "
                "(%llu modified by the call); one leaf, not a feature\n",
                checked, modified);
    return 0;
}
