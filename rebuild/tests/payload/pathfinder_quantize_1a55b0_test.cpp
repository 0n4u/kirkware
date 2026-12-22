// Replays the frozen original-byte vectors for the pathfinder movement
// quantisation gate at payload RVA 0x1A55B0. Fixture path: argv[1].
//
// Each row carries, before the bar, the null-argument flag, the config gate
// byte, the 0x30-byte object before the call, the 0x30-byte object after it,
// and the six side-effect counters the oracle asserts on every row (key built,
// allocation request, key size, key capacity, free count, lookup count); after
// the bar, how many quantiser calls the body made and whether it wrote.
//
// The probe rebuilds the object, calls the model, and compares all 0x30 output
// bytes and both reported field values BITWISE. It also re-checks the fixture's
// own invariants -- the counters are constant across every non-null row and all
// zero on the null rows -- so a fixture that drifted from the body is caught
// here rather than accepted as a model success.
#include "utility-recovery/pathfinder_quantize_1a55b0.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::utility_recovery::ApplyPathfinderMovementQuantization;
using kirkware::utility_recovery::kPathfinderFirstOffset;
using kirkware::utility_recovery::kPathfinderSecondOffset;
using kirkware::utility_recovery::kPathfinderStateSize;
using kirkware::utility_recovery::PathfinderMovementOutcome;

constexpr std::size_t kFields = 12;
constexpr std::size_t kObjHex = kPathfinderStateSize * 2;

std::string Trim(const std::string& text) {
    const std::size_t first = text.find_first_not_of(" \t");
    if (first == std::string::npos) {
        return {};
    }
    const std::size_t last = text.find_last_not_of(" \t");
    return text.substr(first, last - first + 1);
}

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

bool ParseBytes(const std::string& text, unsigned char* out) {
    if (text.size() != kObjHex) {
        return false;
    }
    for (std::size_t index = 0; index < kPathfinderStateSize; ++index) {
        std::uint64_t byte = 0;
        if (!ParseHex(text.substr(index * 2, 2), 2, &byte)) {
            return false;
        }
        out[index] = static_cast<unsigned char>(byte);
    }
    return true;
}

std::uint32_t Load32(const unsigned char* bytes) {
    std::uint32_t value = 0;
    std::memcpy(&value, bytes, sizeof value);
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_1a55b0_test <vectors.txt>\n");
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

        std::vector<std::string> fields;
        {
            std::size_t start = 0;
            while (true) {
                const std::size_t bar = line.find('|', start);
                const std::string piece = line.substr(
                    start, bar == std::string::npos ? std::string::npos
                                                   : bar - start);
                fields.push_back(Trim(piece));
                if (bar == std::string::npos) {
                    break;
                }
                start = bar + 1;
            }
        }
        if (fields.size() != kFields) {
            std::fprintf(stderr, "row %llu: %zu fields\n",
                         static_cast<unsigned long long>(row_number),
                         fields.size());
            return 2;
        }

        std::uint64_t scratch = 0;
        bool parsed = true;
        parsed = parsed && ParseHex(fields[0], 1, &scratch);
        const bool arg_null = scratch != 0;
        parsed = parsed && ParseHex(fields[1], 2, &scratch);
        const unsigned gate = static_cast<unsigned>(scratch);

        unsigned char object_in[kPathfinderStateSize];
        unsigned char object_out[kPathfinderStateSize];
        parsed = parsed && ParseBytes(fields[2], object_in);
        parsed = parsed && ParseBytes(fields[3], object_out);

        std::uint64_t built = 0;
        std::uint64_t alloc = 0;
        std::uint64_t key_size = 0;
        std::uint64_t key_capacity = 0;
        std::uint64_t freed = 0;
        std::uint64_t lookups = 0;
        std::uint64_t quantiser_calls = 0;
        std::uint64_t applied = 0;
        parsed = parsed && ParseDecimal(fields[4], &built);
        parsed = parsed && ParseHex(fields[5], 2, &alloc);
        parsed = parsed && ParseDecimal(fields[6], &key_size);
        parsed = parsed && ParseDecimal(fields[7], &key_capacity);
        parsed = parsed && ParseDecimal(fields[8], &freed);
        parsed = parsed && ParseDecimal(fields[9], &lookups);
        parsed = parsed && ParseDecimal(fields[10], &quantiser_calls);
        parsed = parsed && ParseDecimal(fields[11], &applied);
        if (!parsed) {
            std::fprintf(stderr, "row %llu: bad field\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        // Fixture invariants: the key is built, allocated, looked up and freed
        // exactly once on every non-null row, with the size and capacity the
        // body's own immediate and .rdata layout demand.
        if (arg_null) {
            if (built || alloc || key_size || key_capacity || freed || lookups
                || quantiser_calls || applied) {
                std::fprintf(stderr, "row %llu: null row did work\n",
                             static_cast<unsigned long long>(row_number));
                return 2;
            }
        } else {
            if (built != 1 || alloc != 0x30 || key_size != 33
                || key_capacity != 47 || freed != 1 || lookups != 1) {
                std::fprintf(stderr, "row %llu: key lifecycle %llu %llu %llu "
                             "%llu %llu %llu\n",
                             static_cast<unsigned long long>(row_number),
                             static_cast<unsigned long long>(built),
                             static_cast<unsigned long long>(alloc),
                             static_cast<unsigned long long>(key_size),
                             static_cast<unsigned long long>(key_capacity),
                             static_cast<unsigned long long>(freed),
                             static_cast<unsigned long long>(lookups));
                return 2;
            }
            const std::uint64_t expected = gate == 0 ? 0 : 1;
            if (applied != expected
                || quantiser_calls != (gate == 0 ? 0u : 2u)) {
                std::fprintf(stderr, "row %llu: gate %02x applied %llu calls "
                             "%llu\n",
                             static_cast<unsigned long long>(row_number), gate,
                             static_cast<unsigned long long>(applied),
                             static_cast<unsigned long long>(quantiser_calls));
                return 2;
            }
        }

        unsigned char buffer[kPathfinderStateSize];
        std::memcpy(buffer, object_in, kPathfinderStateSize);
        const PathfinderMovementOutcome outcome =
            ApplyPathfinderMovementQuantization(arg_null ? nullptr : buffer,
                                                static_cast<unsigned char>(
                                                    gate));

        bool bad = std::memcmp(buffer, object_out, kPathfinderStateSize) != 0;
        if (arg_null) {
            if (outcome.quantized != 0) {
                bad = true;
            }
        } else {
            if (outcome.quantized != quantiser_calls) {
                bad = true;
            }
            // The reported field values are only meaningful when the gate
            // was open; on the clear path the model reports zeros by contract.
            if (outcome.quantized != 0) {
                if (outcome.first_input
                    != Load32(object_in + kPathfinderFirstOffset)) {
                    bad = true;
                }
                if (outcome.second_input
                    != Load32(object_in + kPathfinderSecondOffset)) {
                    bad = true;
                }
                if (outcome.first_output
                    != Load32(object_out + kPathfinderFirstOffset)) {
                    bad = true;
                }
                if (outcome.second_output
                    != Load32(object_out + kPathfinderSecondOffset)) {
                    bad = true;
                }
            }
        }
        if (bad) {
            ++mismatches;
            if (mismatches <= 8) {
                std::fprintf(stderr, "mismatch row %llu: gate %02x quantised "
                             "%u want %llu, calls %u",
                             static_cast<unsigned long long>(row_number), gate,
                             outcome.quantized,
                             static_cast<unsigned long long>(quantiser_calls),
                             outcome.quantized);
                for (std::size_t offset = 0; offset < kPathfinderStateSize;
                     ++offset) {
                    if (buffer[offset] != object_out[offset]) {
                        std::fprintf(stderr, " %02zx:%02x want %02x", offset,
                                     buffer[offset], object_out[offset]);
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
    std::printf("p2_1a55b0: %llu vectors matched bitwise\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
