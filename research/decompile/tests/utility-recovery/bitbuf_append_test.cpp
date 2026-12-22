// Replays the frozen original-byte vectors for the bit-field appender at
// payload RVA 0x15570. Fixture path: argv[1].
//
// Each row carries size, capacity, value and count, then the resulting size,
// the word index and the two words at that index. The probe builds the object
// out of 0xCD-filled storage, fills a 32-word buffer with the same initial
// pattern as the oracle, calls the model and compares the object fields, every
// buffer word and both guard banks.
#include "bitbuf_append.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <new>
#include <sstream>
#include <string>

namespace {

bool ParseHex32(const std::string& text, std::uint32_t* value) {
    if (text.empty() || text[0] == '-' || text[0] == '+') {
        return false;
    }
    std::uint64_t parsed = 0;
    std::size_t used = 0;
    try {
        parsed = std::stoull(text, &used, 16);
    } catch (...) {
        return false;
    }
    if (used != text.size() || parsed > 0xFFFFFFFFu) {
        return false;
    }
    *value = static_cast<std::uint32_t>(parsed);
    return true;
}

std::uint32_t InitialWord(int index) {
    return 0x5A5A5A5Au ^ (0x01010101u * static_cast<std::uint32_t>(index));
}

constexpr int kWords = 32;
constexpr std::size_t kObjectSize = 0x40;
constexpr std::size_t kGuard = 0x20;

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: bitbuf_append_test <vectors.txt>\n");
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
        std::string in_text[4];
        std::string out_text[4];
        if (!(head >> in_text[0] >> in_text[1] >> in_text[2] >> in_text[3])
            || !(tail >> out_text[0] >> out_text[1] >> out_text[2]
                 >> out_text[3])) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint32_t in[4];
        std::uint32_t expected[4];
        for (int index = 0; index < 4; ++index) {
            if (!ParseHex32(in_text[index], &in[index])
                || !ParseHex32(out_text[index], &expected[index])) {
                std::fprintf(stderr, "malformed row: %s\n", line.c_str());
                return 2;
            }
        }

        alignas(16) unsigned char object_storage[kObjectSize];
        std::memset(object_storage, 0xCD, sizeof object_storage);
        alignas(16) unsigned char buffer_storage[kGuard + kWords * 4 + kGuard];
        std::memset(buffer_storage, 0xCD, sizeof buffer_storage);
        std::uint32_t* buffer =
            reinterpret_cast<std::uint32_t*>(buffer_storage + kGuard);
        for (int index = 0; index < kWords; ++index) {
            buffer[index] = InitialWord(index);
        }

        auto* object = ::new (static_cast<void*>(object_storage))
            kirkware::utility_recovery::BitBuffer;
        object->data = buffer;
        object->unknown_08 = 0xCDCDCDCDu;
        object->capacity_bits = in[1];
        object->size_bits = in[0];

        kirkware::utility_recovery::AppendBitField(object, in[2], in[3]);

        const std::uint32_t index = in[0] >> 5;
        bool bad = false;
        const std::uint32_t actual_size = object->size_bits;
        if (actual_size != expected[0]) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch size=%08x cap=%08x value=%08x "
                             "count=%08x got=%08x want=%08x\n",
                             in[0], in[1], in[2], in[3], actual_size,
                             expected[0]);
            }
            bad = true;
        }
        if (object->capacity_bits != in[1]) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch size=%08x cap=%08x capacity changed\n",
                             in[0], in[1]);
            }
            bad = true;
        }
        if (object->unknown_08 != 0xCDCDCDCDu) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch size=%08x cap=%08x object+8=%08x\n",
                             in[0], in[1], object->unknown_08);
            }
            bad = true;
        }
        if (object->data != buffer) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch size=%08x cap=%08x pointer changed\n",
                             in[0], in[1]);
            }
            bad = true;
        }
        for (std::size_t byte = 0x14; byte < kObjectSize; ++byte) {
            if (object_storage[byte] != 0xCD) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch size=%08x cap=%08x object byte "
                                 "%zu=%02x\n",
                                 in[0], in[1], byte, object_storage[byte]);
                }
                bad = true;
                break;
            }
        }

        for (int word = 0; word < kWords; ++word) {
            const std::uint32_t want =
                (static_cast<std::uint32_t>(word) == index)
                    ? expected[2]
                    : (static_cast<std::uint32_t>(word) == index + 1)
                          ? expected[3]
                          : InitialWord(word);
            if (buffer[word] != want) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch size=%08x cap=%08x value=%08x "
                                 "count=%08x word=%d got=%08x want=%08x\n",
                                 in[0], in[1], in[2], in[3], word,
                                 buffer[word], want);
                }
                bad = true;
                break;
            }
        }
        for (std::size_t byte = 0; byte < kGuard; ++byte) {
            if (buffer_storage[byte] != 0xCD
                || buffer_storage[kGuard + kWords * 4 + byte] != 0xCD) {
                if (mismatches < 8) {
                    std::fprintf(stderr,
                                 "mismatch size=%08x cap=%08x guard byte %zu\n",
                                 in[0], in[1], byte);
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
                     "FAIL %llu of %llu bit-appender vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors for the bit-field appender "
                "(0x15570)\n", static_cast<unsigned long long>(checked));
    return 0;
}
