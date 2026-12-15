// F12 weapon identity: exact class -> display mapping, SWEP fallback, prefix
// stripping and the printable fallback contract.
#include "gameplay-next/weapon_ids.hpp"

#include <cstdio>
#include <cstring>

using namespace kirkware::gameplay;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
void ExpectDisplay(const char* cls, const char* want, const char* what) {
    char out[32]{};
    WeaponDisplayName(cls, out, sizeof(out));
    if (std::strcmp(out, want) != 0) {
        std::printf("FAIL %s (got '%s' want '%s')\n", what, out, want);
        ++failures;
    }
}
}

int main() {
    Check(IsWeaponClass("C_WeaponSMG1"), "exact weapon class");
    Check(IsWeaponClass("weapon_ttt_custom"), "lowercase swep class");
    Check(IsWeaponClass("C_Weapon_ttt_knife"), "prefixed swep class");
    Check(!IsWeaponClass("C_GMOD_Player"), "player is not a weapon");
    Check(!IsWeaponClass("prop_physics"), "prop is not a weapon");
    Check(!IsWeaponClass(nullptr), "null is not a weapon");
    Check(!IsWeaponClass(""), "empty is not a weapon");

    ExpectDisplay("C_WeaponPistol", "Pistol", "known pistol");
    ExpectDisplay("C_WeaponSMG1", "SMG1", "known smg");
    ExpectDisplay("C_Weapon357", ".357 Magnum", "known magnum");
    ExpectDisplay("C_WeaponPhysCannon", "Gravity Gun", "known gravity gun");
    ExpectDisplay("C_Weapon_ttt_custom", "ttt_custom", "swep falls back to stripped class");
    ExpectDisplay("C_WeaponTTTKnife", "TTTKnife", "unknown weapon strips prefix");
    ExpectDisplay("C_GMOD_Player", "GMOD_Player", "non-weapon strips C_ prefix");
    ExpectDisplay("", "", "empty class stays empty");
    ExpectDisplay(nullptr, "", "null class stays empty");

    char small[6]{};
    WeaponDisplayName("C_WeaponSMG1", small, sizeof(small));
    Check(std::strcmp(small, "SMG1") == 0 || std::strcmp(small, "SMG") == 0,
          "small buffer is bounded and terminated");
    char tiny[1]{'x'};
    WeaponDisplayName("C_WeaponSMG1", tiny, sizeof(tiny));
    Check(tiny[0] == '\0', "one-byte buffer is NUL terminated");

    if (failures) { std::printf("FAIL weapon_ids (%d)\n", failures); return 1; }
    std::printf("PASS weapon_ids: exact map, fallback and bounds\n");
    return 0;
}
