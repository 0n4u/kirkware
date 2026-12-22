// X16/H6 safe-mode coverage: the single table of which feature is stripped
// while safe mode is on, and which are deliberately kept.
//
// Safe mode is the anti-detection switch, not an aimbot kill switch: it targets
// the exploits that mutate the outgoing command stream or the net path and
// leaves aiming, movement, visuals, camera and local tooling alone. Rules with
// a boolean config key are stripped by Core writing the transient settings copy
// to false; the keybind-only break-lagcomp path is gated inside the combat
// kernel. Every feature family carries an explicit row so kw diag features can
// print the policy and the offline test can reject a new exploit key with no
// decision.
#pragma once

#include <cstddef>
#include <cstring>
#include <string_view>

namespace kirkware::gameplay {

enum class SafeModeGate : unsigned char {
    ConfigFlag,  // Core clears this bool in the per-tick settings copy
    Kernel,      // the combat kernel checks safe_mode directly
};

struct SafeModeRule {
    const char* key;
    const char* label;
    bool stripped;
    SafeModeGate gate;
    const char* why;
};

inline constexpr SafeModeRule kSafeModeRules[] = {
    // --- command/net exploits stripped by Core -----------------------------
    {"exploits_seq_freeze", "sequence freeze", true, SafeModeGate::ConfigFlag,
     "repeats command numbers"},
    {"exploits_freeze_players", "net freeze", true, SafeModeGate::ConfigFlag,
     "repeats command numbers"},
    {"exploits_freeze_players_small_buffer", "net freeze small buffer", true,
     SafeModeGate::ConfigFlag, "companion buffer for net freeze"},
    {"exploits_server_crasher", "server crasher", true, SafeModeGate::ConfigFlag,
     "perturbs command and tick numbers"},
    {"exploits_fakeduck", "fake duck", true, SafeModeGate::ConfigFlag,
     "choked duck commands"},
    {"exploits_tickbase_shift", "tickbase shift", true, SafeModeGate::ConfigFlag,
     "choked bank plus m_nTickBase write"},
    {"exploits_tickbase_set_uncharge_rate", "tickbase uncharge rate", true,
     SafeModeGate::ConfigFlag, "companion rate write for tickbase shift"},
    {"exploits_tickbase_uncharge_attack", "tickbase uncharge on attack", true,
     SafeModeGate::ConfigFlag, "companion charge path for tickbase shift"},
    {"exploits_rapidfire", "rapid fire", true, SafeModeGate::ConfigFlag,
     "attack pulse and choke stream"},
    {"exploits_net_delimiter", "net delimiter", true, SafeModeGate::ConfigFlag,
     "raises the client net ceiling"},
    {"exploits_airstuck", "airstuck", true, SafeModeGate::ConfigFlag,
     "zeroed move and held pose"},
    {"exploits_desynculator", "desynculator", true, SafeModeGate::ConfigFlag,
     "fake outgoing yaw"},
    {"exploits_desynculator_state", "desynculator state", true,
     SafeModeGate::ConfigFlag, "companion state for the desync path"},
    {"exploits_fake_latency", "fake latency", true, SafeModeGate::ConfigFlag,
     "withholds outgoing commands"},
    {"misc_fakelag", "fakelag", true, SafeModeGate::ConfigFlag,
     "chokes the outgoing command stream"},
    {"misc_fakelag_onshot", "fakelag on shot", true, SafeModeGate::ConfigFlag,
     "companion save for fakelag"},
    // --- kernel-gated -------------------------------------------------------
    {"exploit_break_lc", "break lag compensation", true, SafeModeGate::Kernel,
     "kernel-gated choked command burst"},
    // --- kept on purpose (exploit-scoped) ----------------------------------
    {"exploits_slowmotion", "slow motion", false, SafeModeGate::ConfigFlag,
     "server timescale, not a command or net stream"},
    {"exploits_tickbase_shift_fakecommands", "tickbase fake commands", false,
     SafeModeGate::ConfigFlag, "unconsumed (BLOCKED), so it cannot mutate anything"},
    {"exploits_cusercmd_override", "cusercmd override", false,
     SafeModeGate::ConfigFlag, "aim delivery; safe mode leaves aiming intact"},
    {"exploits_cusercmd_restoration", "cusercmd restoration", false,
     SafeModeGate::ConfigFlag, "aim delivery; safe mode leaves aiming intact"},
    {"rage_seed_manipulation", "seed manipulation", false,
     SafeModeGate::ConfigFlag, "intentional per recovered aim behaviour"},
    {"exploits_script_dump", "script dump", false, SafeModeGate::ConfigFlag,
     "local file I/O, not the command or net path"},
    {"exploits_script_dump_immediate", "script dump immediate", false,
     SafeModeGate::ConfigFlag, "local file I/O, not the command or net path"},
    {"exploits_script_dump_protection", "script dump protection", false,
     SafeModeGate::ConfigFlag, "local file I/O, not the command or net path"},
    {"misc_mouse_spoofing_server", "mouse spoofing", false,
     SafeModeGate::ConfigFlag, "input spoof, not a protocol exploit"},
    // --- kept families (no strip) ------------------------------------------
    {"esp_player_enable", "ESP players", false, SafeModeGate::ConfigFlag,
     "visual only"},
    {"rage_enable", "rage aim", false, SafeModeGate::ConfigFlag,
     "aiming is not stripped"},
    {"legit_enable", "legit aim", false, SafeModeGate::ConfigFlag,
     "aiming is not stripped"},
    {"misc_freecam", "freecam", false, SafeModeGate::ConfigFlag,
     "camera only"},
};

inline constexpr std::size_t kSafeModeRuleCount =
    sizeof(kSafeModeRules) / sizeof(kSafeModeRules[0]);

inline const SafeModeRule* FindSafeModeRule(std::string_view key) noexcept {
    for (const auto& rule : kSafeModeRules) {
        if (key == rule.key) return &rule;
    }
    return nullptr;
}

inline bool SafeModeStrips(std::string_view key) noexcept {
    const SafeModeRule* rule = FindSafeModeRule(key);
    return rule != nullptr && rule->stripped;
}

}  // namespace kirkware::gameplay
