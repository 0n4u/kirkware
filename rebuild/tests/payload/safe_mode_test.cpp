// H6 safe-mode policy: every rule is asserted field-for-field, every exploit
// bool in the native schema has a policy row, and the print format is stable.
#include "config/native_schema.hpp"
#include "gameplay-next/safe_mode.hpp"

#include <cstdio>
#include <cstring>
#include <string_view>

using kirkware::gameplay::FindSafeModeRule;
using kirkware::gameplay::kSafeModeRuleCount;
using kirkware::gameplay::kSafeModeRules;
using kirkware::gameplay::SafeModeGate;
using kirkware::gameplay::SafeModeStrips;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}

struct Expect {
    const char* key;
    bool stripped;
    bool kernel;
};

constexpr Expect kExpected[] = {
    {"exploits_seq_freeze", true, false},
    {"exploits_freeze_players", true, false},
    {"exploits_freeze_players_small_buffer", true, false},
    {"exploits_server_crasher", true, false},
    {"exploits_fakeduck", true, false},
    {"exploits_tickbase_shift", true, false},
    {"exploits_tickbase_set_uncharge_rate", true, false},
    {"exploits_tickbase_uncharge_attack", true, false},
    {"exploits_rapidfire", true, false},
    {"exploits_net_delimiter", true, false},
    {"exploits_airstuck", true, false},
    {"exploits_desynculator", true, false},
    {"exploits_desynculator_state", true, false},
    {"exploits_fake_latency", true, false},
    {"misc_fakelag", true, false},
    {"misc_fakelag_onshot", true, false},
    {"exploit_break_lc", true, true},
    {"exploits_slowmotion", false, false},
    {"exploits_tickbase_shift_fakecommands", false, false},
    {"exploits_cusercmd_override", false, false},
    {"exploits_cusercmd_restoration", false, false},
    {"rage_seed_manipulation", false, false},
    {"exploits_script_dump", false, false},
    {"exploits_script_dump_immediate", false, false},
    {"exploits_script_dump_protection", false, false},
    {"misc_mouse_spoofing_server", false, false},
    {"esp_player_enable", false, false},
    {"rage_enable", false, false},
    {"legit_enable", false, false},
    {"misc_freecam", false, false},
};

bool InSchema(std::string_view key) {
    for (const auto& setting : kirkware::config::kNativeSettings) {
        if (key == setting.key) return true;
    }
    return false;
}
}

int main() {
    constexpr std::size_t expected_count = sizeof(kExpected) / sizeof(kExpected[0]);
    Check(kSafeModeRuleCount == expected_count, "rule count matches the expected table");

    int stripped = 0;
    int kept = 0;
    for (const Expect& e : kExpected) {
        const auto* rule = FindSafeModeRule(e.key);
        if (!rule) {
            std::printf("FAIL missing rule %s\n", e.key);
            ++failures;
            continue;
        }
        Check(rule->label && rule->label[0], "label is present");
        Check(rule->why && rule->why[0], "reason is present");
        Check(rule->stripped == e.stripped, "strip disposition matches");
        Check((rule->gate == SafeModeGate::Kernel) == e.kernel, "gate matches");
        Check(SafeModeStrips(e.key) == e.stripped, "SafeModeStrips matches");
        Check(InSchema(e.key), "rule key exists in the native schema");
        if (e.stripped) ++stripped; else ++kept;
    }
    Check(stripped == 17, "seventeen stripped rules");
    Check(kept == 13, "thirteen kept rules");

    for (std::size_t i = 0; i < kSafeModeRuleCount; ++i) {
        for (std::size_t j = i + 1; j < kSafeModeRuleCount; ++j) {
            Check(std::strcmp(kSafeModeRules[i].key, kSafeModeRules[j].key) != 0,
                  "rule keys are unique");
        }
    }

    // Schema sweep: any new exploit boolean must come with a policy decision.
    for (const auto& setting : kirkware::config::kNativeSettings) {
        if (setting.section != 'b') continue;
        const std::string_view key(setting.key);
        if (key.rfind("exploit", 0) != 0 && key != "misc_fakelag" &&
            key != "misc_fakelag_onshot") {
            continue;
        }
        if (!FindSafeModeRule(key)) {
            std::printf("FAIL exploit bool without policy: %s\n", setting.key);
            ++failures;
        }
    }

    Check(!SafeModeStrips("misc_safe_mode"), "safe mode itself is not a rule");
    Check(!SafeModeStrips("does_not_exist"), "unknown key is not stripped");
    Check(FindSafeModeRule("does_not_exist") == nullptr, "unknown key has no rule");

    if (failures == 0) {
        std::printf("PASS safe mode policy: %zu rules (%d stripped, %d kept)\n",
                    kSafeModeRuleCount, stripped, kept);
    }
    return failures == 0 ? 0 : 1;
}
