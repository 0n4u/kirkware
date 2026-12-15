// Replays the frozen original-byte vectors for the weapon-readiness
// predicate at payload RVA 0x1B1B90. Fixture path: argv[1].
//
// Each row carries, before the bar, the null-player flag, the three netvar
// offsets 0x6CB0 returned, the raw m_iClip1 dword, the raw m_nTickBase dword,
// the 64-bit m_flNextPrimaryAttack pattern and the 64-bit interval pattern;
// after the bar, the AL byte the replay produced, the path it took and the
// two 64-bit compare operands (or '-' on the paths that never reach the
// comisd).
//
// The probe rebuilds the oracle's two 0x200-byte objects -- the declared
// filler pattern, a 0x7F head where the original keeps its vtable pointer,
// and the row's values written at the row's offsets -- calls the model, then
// compares the return byte, the path, and both compare operands BITWISE,
// never with a tolerance. It also re-checks that neither object buffer moved.
#include "utility-recovery/attack_ready_1b1b90.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::utility_recovery::AttackReady;
using kirkware::utility_recovery::AttackReadyRecord;
using kirkware::utility_recovery::kAttackReadyFillSalt;
using kirkware::utility_recovery::kAttackReadyFillStride;
using kirkware::utility_recovery::kAttackReadyHeadFill;
using kirkware::utility_recovery::kAttackReadyHeadSize;
using kirkware::utility_recovery::kAttackReadyObjectSize;
using kirkware::utility_recovery::kAttackReadyPathCompared;

constexpr std::size_t kHeadFields = 8;
constexpr std::size_t kTailFields = 4;
constexpr unsigned kWeaponId = 0;
constexpr unsigned kPlayerId = 1;

alignas(16) unsigned char g_weapon[kAttackReadyObjectSize];
alignas(16) unsigned char g_player[kAttackReadyObjectSize];
alignas(16) unsigned char g_weapon_before[kAttackReadyObjectSize];
alignas(16) unsigned char g_player_before[kAttackReadyObjectSize];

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

void Fill(unsigned char* buffer, unsigned object_id) {
    for (std::size_t offset = 0; offset < kAttackReadyObjectSize; ++offset) {
        buffer[offset] = static_cast<unsigned char>(
            (offset ^ (object_id * kAttackReadyFillStride)
             ^ kAttackReadyFillSalt) & 0xFF);
    }
    std::memset(buffer, kAttackReadyHeadFill, kAttackReadyHeadSize);
}

double AsDouble(std::uint64_t bits) {
    double value = 0.0;
    std::memcpy(&value, &bits, sizeof value);
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_1b1b90_test <vectors.txt>\n");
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

        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "row %llu: no separator\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        std::vector<std::string> head;
        std::vector<std::string> tail;
        {
            std::istringstream stream(line.substr(0, bar));
            std::string token;
            while (stream >> token) {
                head.push_back(token);
            }
            std::istringstream rest(line.substr(bar + 1));
            while (rest >> token) {
                tail.push_back(token);
            }
        }
        if (head.size() != kHeadFields || tail.size() != kTailFields) {
            std::fprintf(stderr,
                         "row %llu: %zu head fields and %zu tail fields\n",
                         static_cast<unsigned long long>(row_number),
                         head.size(), tail.size());
            return 2;
        }

        std::uint64_t scratch = 0;
        bool parsed = true;

        parsed = parsed && ParseHex(head[0], 1, &scratch);
        const bool player_null = scratch != 0;
        parsed = parsed && ParseHex(head[1], 4, &scratch);
        const std::uint32_t clip_offset = static_cast<std::uint32_t>(scratch);
        parsed = parsed && ParseHex(head[2], 4, &scratch);
        const std::uint32_t tick_offset = static_cast<std::uint32_t>(scratch);
        parsed = parsed && ParseHex(head[3], 4, &scratch);
        const std::uint32_t attack_offset =
            static_cast<std::uint32_t>(scratch);
        parsed = parsed && ParseHex(head[4], 8, &scratch);
        const std::uint32_t clip = static_cast<std::uint32_t>(scratch);
        parsed = parsed && ParseHex(head[5], 8, &scratch);
        const std::uint32_t tick = static_cast<std::uint32_t>(scratch);
        std::uint64_t attack_bits = 0;
        parsed = parsed && ParseHex(head[6], 16, &attack_bits);
        std::uint64_t interval_bits = 0;
        parsed = parsed && ParseHex(head[7], 16, &interval_bits);

        std::uint64_t expected_return = 0;
        std::uint64_t expected_path = 0;
        parsed = parsed && ParseHex(tail[0], 1, &expected_return);
        parsed = parsed && ParseHex(tail[1], 1, &expected_path);
        const bool expect_compare = tail[2] != "-";
        std::uint64_t expected_attack = 0;
        std::uint64_t expected_product = 0;
        if (expect_compare) {
            parsed = parsed && ParseHex(tail[2], 16, &expected_attack);
            parsed = parsed && ParseHex(tail[3], 16, &expected_product);
        } else if (tail[3] != "-") {
            parsed = false;
        }
        if (!parsed) {
            std::fprintf(stderr, "row %llu: bad field\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        if (expect_compare
            != (expected_path == kAttackReadyPathCompared)) {
            std::fprintf(stderr, "row %llu: path and operands disagree\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        Fill(g_weapon, kWeaponId);
        Fill(g_player, kPlayerId);
        if (clip_offset != 0) {
            std::memcpy(g_weapon + clip_offset, &clip, sizeof clip);
        }
        if (tick_offset != 0) {
            std::memcpy(g_player + tick_offset, &tick, sizeof tick);
        }
        if (attack_offset != 0) {
            std::memcpy(g_weapon + attack_offset, &attack_bits,
                        sizeof attack_bits);
        }
        std::memcpy(g_weapon_before, g_weapon, kAttackReadyObjectSize);
        std::memcpy(g_player_before, g_player, kAttackReadyObjectSize);

        const AttackReadyRecord record = AttackReady(
            g_weapon, player_null ? nullptr : g_player, clip_offset,
            tick_offset, attack_offset, AsDouble(interval_bits));

        bool bad = record.returned != static_cast<unsigned char>(
            expected_return);
        if (record.path != static_cast<std::uint32_t>(expected_path)) {
            bad = true;
        }
        if (record.compared != expect_compare) {
            bad = true;
        }
        if (expect_compare && (record.attack_bits != expected_attack
                               || record.product_bits != expected_product)) {
            bad = true;
        }
        if (std::memcmp(g_weapon, g_weapon_before,
                        kAttackReadyObjectSize) != 0
            || std::memcmp(g_player, g_player_before,
                           kAttackReadyObjectSize) != 0) {
            bad = true;
        }
        if (bad) {
            ++mismatches;
            if (mismatches <= 8) {
                std::fprintf(stderr,
                             "mismatch row %llu: al %u want %llu, path %u "
                             "want %llu, attack %016llx want %016llx, "
                             "product %016llx want %016llx\n",
                             static_cast<unsigned long long>(row_number),
                             static_cast<unsigned>(record.returned),
                             static_cast<unsigned long long>(expected_return),
                             record.path,
                             static_cast<unsigned long long>(expected_path),
                             static_cast<unsigned long long>(
                                 record.attack_bits),
                             static_cast<unsigned long long>(
                                 expected_attack),
                             static_cast<unsigned long long>(
                                 record.product_bits),
                             static_cast<unsigned long long>(
                                 expected_product));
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
    std::printf("p2_1b1b90: %llu vectors matched bitwise\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
