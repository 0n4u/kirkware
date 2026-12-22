// Replays the frozen original-byte states for payload RVA 0x1A21B0 against the
// recovered model. Fixture path: argv[1]. Each row is the seven slots before,
// a bar, then the seven after.
#include "reset_1a21b0.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: reset_1a21b0_test <vectors.txt>\n");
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

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        std::istringstream fields(line);
        std::string before[7];
        std::string bar;
        std::string after[7];
        bool ok = true;
        for (auto& token : before) {
            ok = ok && static_cast<bool>(fields >> token);
        }
        ok = ok && static_cast<bool>(fields >> bar) && bar == "|";
        for (auto& token : after) {
            ok = ok && static_cast<bool>(fields >> token);
        }
        if (!ok) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        kirkware::utility_recovery::ResetState state{};
        state.range_begin = std::stoull(before[0], nullptr, 16);
        state.range_end = std::stoull(before[1], nullptr, 16);
        state.slot_c50 = static_cast<std::uint32_t>(std::stoul(before[2], nullptr, 16));
        state.slot_c88 = static_cast<std::uint8_t>(std::stoul(before[3], nullptr, 16));
        state.slot_c8c = static_cast<std::uint32_t>(std::stoul(before[4], nullptr, 16));
        state.slot_c90 = static_cast<std::uint8_t>(std::stoul(before[5], nullptr, 16));
        state.slot_c94_bits = static_cast<std::uint32_t>(std::stoul(before[6], nullptr, 16));

        kirkware::utility_recovery::ResetTrackerState(state);

        const std::uint64_t expected_begin = std::stoull(after[0], nullptr, 16);
        const std::uint64_t expected_end = std::stoull(after[1], nullptr, 16);
        const auto expected_c50 = static_cast<std::uint32_t>(std::stoul(after[2], nullptr, 16));
        const auto expected_c88 = static_cast<std::uint8_t>(std::stoul(after[3], nullptr, 16));
        const auto expected_c8c = static_cast<std::uint32_t>(std::stoul(after[4], nullptr, 16));
        const auto expected_c90 = static_cast<std::uint8_t>(std::stoul(after[5], nullptr, 16));
        const auto expected_c94 = static_cast<std::uint32_t>(std::stoul(after[6], nullptr, 16));

        const bool bad = state.range_begin != expected_begin ||
                         state.range_end != expected_end ||
                         state.slot_c50 != expected_c50 ||
                         state.slot_c88 != expected_c88 ||
                         state.slot_c8c != expected_c8c ||
                         state.slot_c90 != expected_c90 ||
                         state.slot_c94_bits != expected_c94;
        ++checked;
        if (bad) {
            if (mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch expected %016llx %016llx %08x %02x %08x %02x %08x "
                             "model %016llx %016llx %08x %02x %08x %02x %08x\n",
                             static_cast<unsigned long long>(expected_begin),
                             static_cast<unsigned long long>(expected_end),
                             expected_c50, expected_c88, expected_c8c,
                             expected_c90, expected_c94,
                             static_cast<unsigned long long>(state.range_begin),
                             static_cast<unsigned long long>(state.range_end),
                             state.slot_c50, state.slot_c88, state.slot_c8c,
                             state.slot_c90, state.slot_c94_bits);
            }
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no states read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu states mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("PASS %llu original-byte states for RVA 0x1A21B0; "
                "one leaf, not a feature\n", checked);
    return 0;
}
