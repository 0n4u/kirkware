// Weapon identity for the ESP name line.
//
// m_iItemDefinitionIndex is absent from this build's receive tables, and GMod's
// stock weapons are not CS item-definition weapons anyway. The active weapon
// entity's concrete class name is exact and already available through RTTI, so
// the name line is derived from that and never from a fabricated id.
//
// player_weapon_class_name shows the raw concrete class; player_weapon shows the
// display name below. Unknown classes fall back to the class name with the
// "C_Weapon" prefix stripped, so a custom SWEP still prints something true.
#pragma once

#include <cstddef>
#include <cstring>

namespace kirkware::gameplay {

struct WeaponName {
    const char* class_name;  // "C_WeaponSMG1"
    const char* display;     // "SMG1"
};

inline constexpr WeaponName kWeaponNames[] = {
    {"C_WeaponPistol", "Pistol"},
    {"C_WeaponSMG1", "SMG1"},
    {"C_WeaponAR2", "AR2"},
    {"C_WeaponShotgun", "Shotgun"},
    {"C_Weapon357", ".357 Magnum"},
    {"C_WeaponCrossbow", "Crossbow"},
    {"C_WeaponCrowbar", "Crowbar"},
    {"C_WeaponPhysCannon", "Gravity Gun"},
    {"C_WeaponFrag", "Grenade"},
    {"C_WeaponRPG", "RPG"},
    {"C_WeaponBugBait", "Bugbait"},
    {"C_WeaponStunStick", "Stunstick"},
    {"C_WeaponGrenade", "Grenade"},
    {"C_WeaponSLAM", "SLAM"},
    {"C_WeaponManhack", "Manhack"},
    {"C_WeaponCamera", "Camera"},
    {"C_WeaponBinoculars", "Binoculars"},
    {"C_WeaponAnnabelle", "Annabelle"},
    {"C_WeaponZombie", "Zombie Claws"},
    {"C_WeaponAlyxGun", "Alyx Gun"},
    {"C_WeaponCitizenPackage", "Package"},
    {"C_WeaponCitizenSuitcase", "Suitcase"},
    {"C_WeaponHopwire", "Hopwire"},
};

// True when the class name belongs to a weapon entity rather than a player or
// prop. Matched by substring so SWEP subclasses ("C_Weapon_ttt_...") count.
inline bool IsWeaponClass(const char* class_name) noexcept {
    if (!class_name || !class_name[0]) return false;
    return std::strstr(class_name, "Weapon") != nullptr ||
           std::strstr(class_name, "weapon") != nullptr;
}

// Display name for a concrete weapon class. `out` always receives a printable
// string when the input is non-empty.
inline void WeaponDisplayName(const char* class_name, char* out, std::size_t capacity) noexcept {
    if (!out || capacity == 0) return;
    out[0] = '\0';
    if (!class_name || !class_name[0]) return;
    for (const WeaponName& entry : kWeaponNames) {
        if (std::strcmp(entry.class_name, class_name) == 0) {
            std::size_t i = 0;
            for (; entry.display[i] && i + 1 < capacity; ++i) out[i] = entry.display[i];
            out[i] = '\0';
            return;
        }
    }
    // Fall back to the class name with its client prefix removed. Screening for
    // non-printable output is not needed: the source is an RTTI string.
    const char* start = class_name;
    if (std::strncmp(start, "C_Weapon", 8) == 0) {
        start += 8;
        if (*start == '_') ++start;
    } else if (std::strncmp(start, "C_", 2) == 0) {
        start += 2;
    }
    std::size_t i = 0;
    for (; start[i] && i + 1 < capacity; ++i) out[i] = start[i];
    out[i] = '\0';
}

}  // namespace kirkware::gameplay
