// Weapon script data (F3).
//
// GMod/HL2 ship per-weapon KeyValues scripts under scripts/weapons. Values are
// read from those files, never inferred from the class name: a field that is
// absent stays at its zero/sentinel default and its have_* flag stays false.
//
// On the install checked for this payload the loose HL2 scripts live under
// <game>/sourceengine/scripts and carry printname, clip_size and primary_ammo.
// Damage/range/spread/cycle are not present in those files, so the flags stay
// false there. Callers must not turn the zero defaults into a spread cone.
#pragma once

#include <string>
#include <string_view>
#include <vector>

namespace kirkware::gameplay {

struct WeaponInfo {
    std::string name;     // script name (or class string when no script exists)
    std::string display;  // printname from the script, else name
    float damage = 0.0f;
    float range = 0.0f;
    float range_modifier = 0.0f;
    float penetration = 0.0f;
    float spread = 0.0f;
    float cycle_time = 0.0f;
    float max_speed = 0.0f;
    int clip_size = -1;   // -1 when the script says -1 or omits the key
    std::string primary_ammo;
    bool have_damage = false;      // the script actually carried a damage key
    bool have_spread = false;      // the script actually carried a spread key
    bool have_range = false;       // the script actually carried a range key
    bool have_cycle_time = false;  // the script actually carried a cycle key
};

// Parses one weapon script's KeyValues text. Handles quoted keys/values,
// nested braces, // and /* */ comments, #base/#include directives, and skips
// keys carrying [$condition] tags. script_name stamps WeaponInfo::name and
// is used as the display fallback.
WeaponInfo ParseWeaponScript(std::string_view text, std::string_view script_name = {});

// Curated ClientClass network name -> weapon script name. Unmapped classes
// return class_name unchanged so the caller still has a truthful key.
const char* WeaponScriptNameForClass(const char* class_name) noexcept;

// Search roots are the game directory plus these relative folders:
//   garrysmod/scripts/weapons
//   hl2/scripts/weapons
//   sourceengine/scripts   (observed loose HL2 scripts on the GMod install)
// The overload is public so tests and callers can enumerate them.
std::vector<std::string> DefaultWeaponScriptSearchPaths(std::string_view game_dir);

// Replaces the current search roots and clears the cache.
void SetWeaponScriptSearchPaths(std::vector<std::string> directories);

// Builds the default roots for a Garry's Mod install directory.
void SetWeaponDataGameDir(std::string game_dir);

// Snapshots the active roots (configured list, or the defaults derived from the
// running executable's directory).
std::vector<std::string> WeaponScriptSearchPaths();

// Reads and parses one script by name, trying each search root in order. Does
// not touch the cache; false means no readable script was found.
bool LoadWeaponScript(std::string_view script_name, WeaponInfo& out);

// Cached lookup by script name. A missing script yields a stable fallback
// entry (name/display = script_name, all have_* flags false), so callers do
// not rescan the disk. The returned pointer is valid until the cache is
// cleared. Null only for an empty name.
const WeaponInfo* CachedWeaponScript(std::string_view script_name);

// High-level class lookup: curated script map first, then the script loader,
// then the class-string fallback. Null only for a null/empty class name.
const WeaponInfo* WeaponInfoForClass(const char* class_name);

void ClearWeaponDataCache();

}  // namespace kirkware::gameplay
