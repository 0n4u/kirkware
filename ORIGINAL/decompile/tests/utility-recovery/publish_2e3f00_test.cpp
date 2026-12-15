// Replays the frozen original-byte publishes for payload RVA 0x2E3F00 against
// the recovered model, comparing the whole 0x20-byte slot window so a write of
// the right value at the wrong offset or width is caught. Fixture: argv[1].
#include "publish_2e3f00.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

constexpr std::size_t kWindow = 0x20;
constexpr unsigned char kFiller = 0xCD;

std::vector<unsigned char> FromHex(const std::string& text) {
    std::vector<unsigned char> bytes;
    for (std::size_t index = 0; index + 1 < text.size(); index += 2) {
        bytes.push_back(static_cast<unsigned char>(
            std::stoul(text.substr(index, 2), nullptr, 16)));
    }
    return bytes;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: publish_2e3f00_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    using namespace kirkware::utility_recovery;

    std::string line;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string record_byte_text;
        std::string record_qword_text;
        std::string prior_byte_text;
        std::string prior_qword_text;
        std::string bar;
        std::string window_text;
        if (!(fields >> record_byte_text >> record_qword_text >> prior_byte_text
                     >> prior_qword_text >> bar >> window_text) || bar != "|") {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        const std::vector<unsigned char> expected = FromHex(window_text);
        if (expected.size() != kWindow) {
            std::fprintf(stderr, "window is %zu bytes, expected %zu\n",
                         expected.size(), kWindow);
            return 2;
        }

        unsigned char slots[kWindow];
        std::memset(slots, kFiller, sizeof(slots));
        const std::uint32_t lock = 0;
        std::memcpy(slots + kPublishLockOffset, &lock, sizeof(lock));
        const auto prior_byte =
            static_cast<std::uint8_t>(std::stoul(prior_byte_text, nullptr, 16));
        std::memcpy(slots + kPublishByteOffset, &prior_byte, sizeof(prior_byte));
        const std::uint64_t prior_qword = std::stoull(prior_qword_text, nullptr, 16);
        std::memcpy(slots + kPublishQwordOffset, &prior_qword, sizeof(prior_qword));

        unsigned char record[16];
        std::memset(record, 0, sizeof(record));
        const auto record_byte =
            static_cast<std::uint8_t>(std::stoul(record_byte_text, nullptr, 16));
        std::memcpy(record + kPublishRecordByteOffset, &record_byte, sizeof(record_byte));
        const std::uint64_t record_qword = std::stoull(record_qword_text, nullptr, 16);
        std::memcpy(record + kPublishRecordQwordOffset, &record_qword,
                    sizeof(record_qword));

        PublishUnderLock(slots, record);

        ++checked;
        if (std::memcmp(slots, expected.data(), kWindow) != 0) {
            if (mismatches < 5) {
                std::fprintf(stderr, "mismatch rec %s %s prior %s %s\n  expected ",
                             record_byte_text.c_str(), record_qword_text.c_str(),
                             prior_byte_text.c_str(), prior_qword_text.c_str());
                for (std::size_t index = 0; index < kWindow; ++index) {
                    std::fprintf(stderr, "%02x", expected[index]);
                }
                std::fprintf(stderr, "\n  model    ");
                for (std::size_t index = 0; index < kWindow; ++index) {
                    std::fprintf(stderr, "%02x", slots[index]);
                }
                std::fprintf(stderr, "\n");
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no publishes read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu publishes mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte publishes for RVA 0x2E3F00 "
                "(0x20-byte window, uncontended path only); a fragment, not a function\n",
                checked);
    return 0;
}
