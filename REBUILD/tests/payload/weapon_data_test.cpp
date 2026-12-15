// F3 weapon data: pinned KeyValues fixtures for the parser and loader
// fallback rules. The stat keys below mirror Valve's weapon-script schema;
// the shipped GMod HL2 scripts carry only printname/clip_size/primary_ammo,
// so these exact stat numbers are parser fixtures, not a claim about the
// installed game data. The real-script shape (display/clip/ammo, no spread)
// is covered by the crowbar case and the unknown-class case.
#include "gameplay-next/weapon_data.hpp"

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>

using namespace kirkware::gameplay;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (ok) return;
    std::printf("FAIL weapon_data: %s\n", what);
    ++failures;
}

void CheckNear(float actual, float expected, float tolerance, const char* what) {
    if (std::fabs(actual - expected) <= tolerance) return;
    std::printf("FAIL weapon_data: %s: got %.6f, expected %.6f\n", what, actual, expected);
    ++failures;
}

void CheckStr(const std::string& actual, const char* expected, const char* what) {
    if (actual == expected) return;
    std::printf("FAIL weapon_data: %s: got '%s', expected '%s'\n",
                what, actual.c_str(), expected);
    ++failures;
}

constexpr const char* kSmg1Fixture = R"KV(
// Pinned SMG1 fixture.
#base "scripts/weapon_manifest.txt"

WeaponData
{
    // Real script shape plus the stat keys the parser must understand.
    "printname" "#HL2_SMG1"
    "damage" "4"
    "range" "8192"
    "range_modifier" "0.98"
    "penetration" "0.5"
    "spread" "0.026"
    "cycle_time" "0.075"
    "max_speed" "250"
    "clip_size" "45"
    "primary_ammo" "SMG1"

    // Neither conditional may override the unconditional spread.
    "spread" [$X360] "9.0"
    [$WIN32]
    {
        "spread" "9.0"
    }

    TextureData
    {
        "weapon" { "font" "WeaponIcons" "character" "a" }
    }
}
)KV";

constexpr const char* kPistolFixture = R"KV(
WeaponData
{
    "PrintName" "#HL2_Pistol"
    "Damage" "5"
    "Range" "8192"
    "Spread" "0.015"
    "Cycle_Time" "0.15"
    "Clip_Size" "18"
    "Primary_Ammo" "Pistol"
}
)KV";

constexpr const char* kCrowbarFixture = R"KV(
// Shipped-script shape: no damage/range/spread/cycle keys at all.
WeaponData
{
    "printname" "#HL2_Crowbar"
    "clip_size" "-1"
    "primary_ammo" "None"
}
)KV";

void TestSmg1FromFixture() {
    const WeaponInfo info = ParseWeaponScript(kSmg1Fixture, "weapon_smg1");
    CheckStr(info.name, "weapon_smg1", "smg1 name");
    CheckStr(info.display, "#HL2_SMG1", "smg1 display");
    CheckNear(info.damage, 4.0f, 0.0f, "smg1 damage");
    CheckNear(info.range, 8192.0f, 0.0f, "smg1 range");
    CheckNear(info.range_modifier, 0.98f, 1e-6f, "smg1 range modifier");
    CheckNear(info.penetration, 0.5f, 1e-6f, "smg1 penetration");
    CheckNear(info.spread, 0.026f, 1e-6f, "smg1 spread");
    CheckNear(info.cycle_time, 0.075f, 1e-6f, "smg1 cycle time");
    CheckNear(info.max_speed, 250.0f, 0.0f, "smg1 max speed");
    Check(info.clip_size == 45, "smg1 clip size");
    CheckStr(info.primary_ammo, "SMG1", "smg1 primary ammo");
    Check(info.have_spread, "smg1 has spread");
    Check(info.have_range, "smg1 has range");
    Check(info.have_cycle_time, "smg1 has cycle time");
}

void TestPistolFromFixture() {
    const WeaponInfo info = ParseWeaponScript(kPistolFixture, "weapon_pistol");
    CheckStr(info.display, "#HL2_Pistol", "pistol display");
    CheckNear(info.damage, 5.0f, 0.0f, "pistol damage");
    CheckNear(info.range, 8192.0f, 0.0f, "pistol range");
    CheckNear(info.spread, 0.015f, 1e-6f, "pistol spread");
    CheckNear(info.cycle_time, 0.15f, 1e-6f, "pistol cycle time");
    Check(info.clip_size == 18, "pistol clip size");
    CheckStr(info.primary_ammo, "Pistol", "pistol primary ammo");
    Check(info.have_spread && info.have_range && info.have_cycle_time,
          "pistol numeric flags");
    CheckNear(info.range_modifier, 0.0f, 0.0f, "pistol missing range modifier stays zero");
    CheckNear(info.penetration, 0.0f, 0.0f, "pistol missing penetration stays zero");
    CheckNear(info.max_speed, 0.0f, 0.0f, "pistol missing max speed stays zero");
}

void TestCrowbarDoesNotInventSpread() {
    const WeaponInfo info = ParseWeaponScript(kCrowbarFixture, "weapon_crowbar");
    CheckStr(info.display, "#HL2_Crowbar", "crowbar display");
    Check(info.clip_size == -1, "crowbar clip size -1");
    CheckStr(info.primary_ammo, "None", "crowbar primary ammo");
    CheckNear(info.damage, 0.0f, 0.0f, "crowbar damage absent");
    CheckNear(info.range, 0.0f, 0.0f, "crowbar range absent");
    CheckNear(info.spread, 0.0f, 0.0f, "crowbar spread absent");
    CheckNear(info.cycle_time, 0.0f, 0.0f, "crowbar cycle absent");
    Check(!info.have_spread, "crowbar has no spread flag");
    Check(!info.have_range, "crowbar has no range flag");
    Check(!info.have_cycle_time, "crowbar has no cycle flag");
}

void TestClassMapping() {
    struct Mapping {
        const char* class_name;
        const char* script_name;
    };
    static constexpr Mapping kExpected[] = {
        {"C_WeaponSMG1", "weapon_smg1"},
        {"C_WeaponAR2", "weapon_ar2"},
        {"C_WeaponPistol", "weapon_pistol"},
        {"C_Weapon357", "weapon_357"},
        {"C_WeaponCrowbar", "weapon_crowbar"},
        {"C_WeaponShotgun", "weapon_shotgun"},
        {"C_WeaponCrossbow", "weapon_crossbow"},
        {"C_WeaponRPG", "weapon_rpg"},
        {"C_WeaponGrenade", "weapon_frag"},
        {"C_WeaponFrag", "weapon_frag"},
        {"C_WeaponCupcake", "weapon_cupcake"},
        {"C_WeaponPhysCannon", "weapon_physcannon"},
        {"C_WeaponBugbait", "weapon_bugbait"},
        {"C_WeaponSlam", "weapon_slam"},
        {"C_WeaponAnnabelle", "weapon_annabelle"},
        {"C_WeaponAlyxGun", "weapon_alyxgun"},
        {"C_WeaponStunStick", "weapon_stunstick"},
        {"C_WeaponMP5K", "weapon_mp5k"},
    };
    for (const Mapping& expected : kExpected) {
        CheckStr(WeaponScriptNameForClass(expected.class_name), expected.script_name,
                 expected.class_name);
    }
}

void TestUnknownClassFallsBack() {
    // Disable disk probing so the test is independent of the local install.
    SetWeaponScriptSearchPaths({});
    Check(WeaponScriptSearchPaths().empty(), "empty search path configured");
    CheckStr(WeaponScriptNameForClass("C_WeaponNotARealGun"), "C_WeaponNotARealGun",
             "unknown class maps to itself");

    const WeaponInfo* info = WeaponInfoForClass("C_WeaponNotARealGun");
    Check(info != nullptr, "unknown class returns fallback info");
    if (!info) return;
    CheckStr(info->name, "C_WeaponNotARealGun", "unknown fallback name");
    CheckStr(info->display, "C_WeaponNotARealGun", "unknown fallback display");
    Check(info->clip_size == -1, "unknown fallback clip unknown");
    Check(info->primary_ammo.empty(), "unknown fallback ammo empty");
    Check(!info->have_spread, "unknown fallback never invents spread");
    Check(!info->have_range, "unknown fallback never invents range");
    Check(!info->have_cycle_time, "unknown fallback never invents cycle");
    CheckNear(info->spread, 0.0f, 0.0f, "unknown fallback spread zero");
}

void TestVpkFallback() {
    namespace fs = std::filesystem;
    const fs::path root = fs::temp_directory_path() / "kw-weapon-vpk-test";
    std::error_code ec;
    fs::remove_all(root, ec);
    fs::create_directories(root / "garrysmod", ec);

    const std::string body =
        "WeaponData { \"printname\" \"VPK Gun\" \"clip_size\" \"7\" "
        "\"damage\" \"33\" \"primary_ammo\" \"VPK\" }";

    const auto append_u16 = [](std::string& out, std::uint16_t value) {
        out.append(reinterpret_cast<const char*>(&value), sizeof(value));
    };
    const auto append_u32 = [](std::string& out, std::uint32_t value) {
        out.append(reinterpret_cast<const char*>(&value), sizeof(value));
    };

    std::string tree;
    tree += "txt";
    tree.push_back(0);
    tree += "scripts/weapons";
    tree.push_back(0);
    tree += "weapon_vpktest";
    tree.push_back(0);
    const std::size_t entry_pos = tree.size();
    append_u32(tree, 0);              // crc
    append_u16(tree, 0);              // preload bytes
    append_u16(tree, 0x7FFF);         // archive: dir file
    append_u32(tree, 0);              // entry offset (patched below)
    append_u32(tree, static_cast<std::uint32_t>(body.size()));
    append_u16(tree, 0xFFFF);         // terminator
    tree.push_back(0);                // end of file names
    tree.push_back(0);                // end of folders
    tree.push_back(0);                // end of extensions

    const std::uint32_t data_offset = 28 + static_cast<std::uint32_t>(tree.size());
    std::memcpy(tree.data() + entry_pos + 8, &data_offset, sizeof(data_offset));

    std::string directory;
    append_u32(directory, 0x55AA1234u);
    append_u32(directory, 2u);
    append_u32(directory, static_cast<std::uint32_t>(tree.size()));
    append_u32(directory, 0);
    append_u32(directory, 0);
    append_u32(directory, 0);
    append_u32(directory, 0);
    directory += tree;
    directory += body;

    std::ofstream file(root / "garrysmod" / "garrysmod_dir.vpk", std::ios::binary);
    file.write(directory.data(), static_cast<std::streamsize>(directory.size()));
    file.close();

    SetWeaponDataGameDir(root.string());
    WeaponInfo info;
    Check(LoadWeaponScript("weapon_vpktest", info), "vpk script loads");
    CheckStr(info.display, "VPK Gun", "vpk display");
    Check(info.clip_size == 7, "vpk clip size");
    CheckNear(info.damage, 33.0f, 0.001f, "vpk damage");
    Check(info.have_damage, "vpk damage flag");
    CheckStr(info.primary_ammo, "VPK", "vpk ammo");
    Check(!info.have_spread, "vpk missing spread stays absent");
    fs::remove_all(root, ec);
}

}  // namespace

int main() {
    TestSmg1FromFixture();
    TestPistolFromFixture();
    TestCrowbarDoesNotInventSpread();
    TestClassMapping();
    TestUnknownClassFallsBack();
    TestVpkFallback();

    if (failures == 0) {
        std::printf("PASS weapon data: fixture parse, class map, unknown fallback, vpk\n");
        return 0;
    }
    std::printf("FAIL weapon data: %d assertion(s)\n", failures);
    return 1;
}
