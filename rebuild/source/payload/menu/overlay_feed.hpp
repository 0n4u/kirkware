#pragma once
// Live data for the standalone overlay windows (exploits indicator and
// spectator list). Core publishes; the menu draws. Both sit on the render
// thread, so the plain buffer is enough.
#include <array>

namespace kirkware::menu {

struct SpectatorRow {
    int index = 0;
    int mode = 0;
    bool alive = false;
    char name[64] = {};
};

// One registered keybind entry: the label the builder hands 0x299E80 and the
// style word it maps from the style config (0 hold, 1 toggle, 2 always).
struct HotkeyDisplayRow {
    char label[24] = {};
    char style[8] = {};
};

struct OverlayTelemetry {
    float tickbase_charge = 0.0f;
    float choke = 0.0f;
    float desync = 0.0f;
    int spectator_count = 0;
    int local_index = 0;
    std::array<SpectatorRow, 16> spectators{};
    int hotkey_count = 0;
    std::array<HotkeyDisplayRow, 24> hotkeys{};
};

// 0x29A230 registration table, in builder order: label handed to 0x299E80, the
// enable checkbox that owns the entry, and the key/style config pair sampled by
// the style map. Keys are typed keybinds, styles are ints 0/1/2.
struct HotkeySpec {
    const char* label;
    const char* feature;
    const char* key;
    const char* style;
};

inline constexpr HotkeySpec kHotkeySpecs[] = {
    {"legit", "legit_enable", "legit_enable_key", "legit_enable_key_style"},
    {"triggerbot", "legit_triggerbot", "legit_triggerbot_key", "legit_triggerbot_key_style"},
    {"rage", "rage_enable", "rage_enable_key", "rage_enable_key_style"},
    {"antiaim", "rage_antiaim_enable", "rage_antiaim_enable_key", "rage_antiaim_enable_key_style"},
    {"thirdperson", "misc_thirdperson", "misc_thirdperson_key", "misc_thirdperson_key_style"},
    {"freecam", "misc_freecam", "misc_freecam_key", "misc_freecam_key_style"},
    {"slow motion", "exploits_slowmotion", "exploits_slowmotion_key", "exploits_slowmotion_key_style"},
    {"desynculator", "exploits_desynculator", "exploits_desynculator_key", "exploits_desynculator_key_style"},
    {"sequence freeze", "exploits_seq_freeze", "exploits_seq_freeze_key", "exploits_seq_freeze_key_style"},
    {"net freeze", "exploits_freeze_players", "exploits_freeze_players_key", "exploits_freeze_players_key_style"},
    {"fakelag", "misc_fakelag", "misc_fakelag_key", "misc_fakelag_key_style"},
    {"break lagcomp", "exploit_break_lc", "exploits_breaklc_key", "exploits_breaklc_key_style"},
    {"charge", "exploits_tickbase_shift", "exploits_tickbase_shift_key", "exploits_tickbase_shift_key_style"},
    {"uncharge", "exploits_tickbase_shift", "exploits_tickbase_shift_key2", "exploits_tickbase_shift_key2_style"},
    {"bunnyhop", "misc_bunnyhop", "misc_bunnyhop_key", "misc_bunnyhop_key_style"},
    {"auto-strafe", "misc_auto_strafe", "misc_auto_strafe_key", "misc_auto_strafe_key_style"},
    {"zoom", "misc_zoom", "misc_zoom_key", "misc_zoom_key_style"},
    {"rapidfire", "exploits_rapidfire", "exploits_rapidfire_key", "exploits_rapidfire_key_style"},
    {"fakeduck", "exploits_fakeduck", "exploits_fakeduck_key", "exploits_fakeduck_key_style"},
    {"fake latency", "exploits_fake_latency", "exploits_fake_latency_key", "exploits_fake_latency_key_style"},
};

// 0x29A230 style map: 0 -> hold, 1 -> toggle, 2 -> always.
inline const char* HotkeyStyleName(int mode) noexcept {
    switch (mode) {
        case 1: return "toggle";
        case 2: return "always";
        default: return "hold";
    }
}

inline OverlayTelemetry& GetOverlayTelemetry() noexcept {
    static OverlayTelemetry telemetry;
    return telemetry;
}

} // namespace kirkware::menu
