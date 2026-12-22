// Offline M20 config persistence surface: named profiles, share strings and
// repair. No engine, no hooks, no display.
#include "config/config_manager.hpp"
#include "config/native_schema.hpp"
#include "menu/config_persistence.hpp"

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

namespace {

int failures = 0;

void Expect(bool condition, const char* what) {
    if (!condition) {
        std::printf("FAIL %s\n", what);
        ++failures;
    }
}

bool Contains(const std::vector<std::string>& names, const std::string& wanted) {
    for (const std::string& name : names) {
        if (name == wanted) return true;
    }
    return false;
}

void WriteEnvelope(const std::filesystem::path& path, const std::string& ini) {
    std::vector<std::uint8_t> bytes(ini.begin(), ini.end());
    const auto encrypted = config_persistence::xor_bytes(bytes);
    std::ofstream out(path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(encrypted.data()),
              static_cast<std::streamsize>(encrypted.size()));
}

}  // namespace

int main() {
    using kirkware::config::ConfigManager;

    const std::filesystem::path root =
        std::filesystem::temp_directory_path() / "kirkware-config-profiles";
    std::error_code ec;
    std::filesystem::remove_all(root, ec);
    std::filesystem::create_directories(root, ec);

#ifdef _WIN32
    _putenv_s("KIRKWARE_CONFIG_DIR", root.string().c_str());
#else
    setenv("KIRKWARE_CONFIG_DIR", root.string().c_str(), 1);
#endif
    Expect(ConfigManager::ConfigDirectory() == root, "config directory override is active");
    Expect(kirkware::menu::GetConfigPersistence().ListProfiles().empty(),
           "menu persistence exposes the profile list");

    // ------------------------------------------------------------------
    // Named profile round-trip
    // ------------------------------------------------------------------
    ConfigManager profile;
    profile.ApplyDefaults();
    profile.Set<bool>("legit_enable", true);
    profile.Set<float>("legit_fov", 33.5f);
    profile.Set<int>("legit_tpt", 4);
    profile.Set<std::array<float, 4>>("chams_material_color", {0.25f, 0.5f, 0.75f, 1.0f});
    profile.Set<std::string>("esp_player_hitsound_name", "roundtrip");

    Expect(profile.SaveProfile("m20_roundtrip"), "save named profile");
    Expect(std::filesystem::exists(root / "m20_roundtrip.ss"),
           "profile file exists under the config directory");
    Expect(Contains(ConfigManager::ListProfiles(), "m20_roundtrip"),
           "saved profile is listed");

    ConfigManager loaded;
    Expect(loaded.LoadProfile("m20_roundtrip"), "load named profile");
    Expect(loaded.Get<bool>("legit_enable").value_or(false), "profile bool round-trips");
    Expect(loaded.Get<float>("legit_fov").value_or(0.0f) == 33.5f,
           "profile float round-trips");
    Expect(loaded.Get<int>("legit_tpt").value_or(-1) == 4, "profile int round-trips");
    Expect(loaded.Get<std::string>("esp_player_hitsound_name").value_or("") == "roundtrip",
           "profile string round-trips");

    // ------------------------------------------------------------------
    // Profile-name sanitisation: invalid names are refused, not rewritten.
    // ------------------------------------------------------------------
    Expect(ConfigManager::IsValidProfileName("a-B_9"), "letters, digits, dash and underscore");
    Expect(!ConfigManager::IsValidProfileName(""), "empty name refused");
    Expect(!ConfigManager::IsValidProfileName(".."), "dot-dot refused");
    Expect(!ConfigManager::IsValidProfileName("."), "single dot refused");
    Expect(!ConfigManager::IsValidProfileName("../escape"), "parent traversal refused");
    Expect(!ConfigManager::IsValidProfileName("bad/name"), "forward slash refused");
    Expect(!ConfigManager::IsValidProfileName("bad\\name"), "backslash refused");
    Expect(!ConfigManager::IsValidProfileName("bad name"), "space refused");
    Expect(!ConfigManager::IsValidProfileName(std::string(33, 'a')), "33 chars refused");

    Expect(!profile.SaveProfile("bad/name"), "save refuses a path separator");
    Expect(!profile.SaveProfile(".."), "save refuses dot-dot");
    Expect(!profile.LoadProfile("../escape"), "load refuses parent traversal");
    Expect(!ConfigManager::DeleteProfile("bad\\name"), "delete refuses a path separator");
    Expect(!std::filesystem::exists(root / "..ss"), "invalid names write nothing");

    Expect(ConfigManager::DeleteProfile("m20_roundtrip"), "delete removes the profile");
    Expect(!Contains(ConfigManager::ListProfiles(), "m20_roundtrip"),
           "deleted profile is no longer listed");

    // ------------------------------------------------------------------
    // Share string: full-schema export/import
    // ------------------------------------------------------------------
    const std::string share = profile.ExportConfigString();
    Expect(share.starts_with("KIRKWARE-CONFIG-V1:"), "share string carries the version tag");
    Expect(share.find("legit_enable") == std::string::npos,
           "share string is not plaintext");

    ConfigManager imported;
    Expect(imported.ImportConfigString(share), "share string imports");
    Expect(imported.Get<bool>("legit_enable").value_or(false), "imported bool matches");
    Expect(imported.Get<int>("legit_tpt").value_or(-1) == 4, "imported int matches");
    Expect(imported.Get<float>("legit_fov").value_or(0.0f) == 33.5f,
           "imported float matches");
    Expect(imported.AllSettings().size() == profile.AllSettings().size(),
           "share import preserves the full schema key count");

    std::string wrapped;
    for (std::size_t i = 0; i < share.size(); ++i) {
        if (i != 0 && i % 64 == 0) wrapped.push_back('\n');
        wrapped.push_back(share[i]);
    }
    ConfigManager wrapped_import;
    Expect(wrapped_import.ImportConfigString(wrapped), "import tolerates line wrapping");

    // ------------------------------------------------------------------
    // Malformed envelopes must leave the current manager unchanged.
    // ------------------------------------------------------------------
    ConfigManager target;
    target.ApplyDefaults();
    target.Set<int>("legit_tpt", 7);
    const std::string before = target.Serialize();

    std::string corrupted = share;
    corrupted.back() = corrupted.back() == '0' ? '1' : '0';
    Expect(!target.ImportConfigString(corrupted), "corrupt payload refused");
    Expect(target.Serialize() == before, "corrupt payload leaves values unchanged");
    Expect(target.Get<int>("legit_tpt").value_or(-1) == 7, "corrupt payload keeps live values");

    Expect(!target.ImportConfigString("not an envelope"), "garbage refused");
    Expect(!target.ImportConfigString(share.substr(0, share.size() / 2)),
           "truncated envelope refused");
    Expect(target.Serialize() == before, "all malformed imports leave values unchanged");

    // ------------------------------------------------------------------
    // Repair: unknown keys are dropped and the file is written back.
    // ------------------------------------------------------------------
    ConfigManager seed;
    seed.ApplyDefaults();
    seed.Set<bool>("legit_enable", true);
    std::string ini = seed.Serialize();
    const auto bool_section = ini.find("[b]\n");
    Expect(bool_section != std::string::npos, "serialized bool section is present");
    ini.insert(bool_section + 4, "m20_unknown_key=1\n");

    const std::filesystem::path repair_path = root / "repair.ss";
    WriteEnvelope(repair_path, ini);

    ConfigManager repaired;
    const auto report = repaired.RepairConfig(repair_path);
    Expect(report.loaded, "repair loads the file");
    Expect(report.saved, "repair writes the file back");
    Expect(report.dropped == 1, "repair reports one dropped key");
    Expect(report.kept > 0, "repair reports kept schema keys");
    Expect(report.total() == report.kept + report.dropped, "repair total is consistent");
    Expect(!repaired.Get<bool>("m20_unknown_key").has_value(),
           "unknown key is gone from the repaired manager");
    Expect(repaired.Get<bool>("legit_enable").value_or(false),
           "known key survives repair");

    ConfigManager reread;
    Expect(reread.Load(repair_path), "repaired file loads again");
    Expect(!reread.Get<bool>("m20_unknown_key").has_value(),
           "unknown key was dropped from disk");
    Expect(reread.Get<bool>("legit_enable").value_or(false),
           "known key survives the write-back");

    // ------------------------------------------------------------------
    // Full native schema: all 451 keys survive save -> load. This is the
    // acceptance count the plan names; the payload also persists its own
    // widget-only and UI keys on top of it.
    // ------------------------------------------------------------------
    Expect(kirkware::config::kNativeSettingCount == 451,
           "generated native schema carries exactly 451 keys");

    auto schema_type = [](std::string_view key, char section) {
        if (const auto* def = kirkware::menu::FindSetting(key)) return def->type;
        switch (section) {
            case 'b': return kirkware::menu::SettingType::Bool;
            case 'i': return kirkware::menu::SettingType::Int;
            case 'f': return kirkware::menu::SettingType::Float;
            case 'c': return kirkware::menu::SettingType::Color;
            case 's': return kirkware::menu::SettingType::String;
            default: return kirkware::menu::SettingType::MultiSelect;
        }
    };

    ConfigManager native_seed;
    for (const auto& native : kirkware::config::kNativeSettings) {
        switch (schema_type(native.key, native.section)) {
            case kirkware::menu::SettingType::Bool:
                native_seed.Set<bool>(native.key, true);
                break;
            case kirkware::menu::SettingType::Int:
            case kirkware::menu::SettingType::KeyBind:
                native_seed.Set<int>(native.key, 7);
                break;
            case kirkware::menu::SettingType::Float:
                native_seed.Set<float>(native.key, 1.25f);
                break;
            case kirkware::menu::SettingType::Color:
                native_seed.Set<std::array<float, 4>>(native.key, {0.25f, 0.5f, 0.75f, 1.0f});
                break;
            case kirkware::menu::SettingType::String:
                native_seed.Set<std::string>(native.key, "native");
                break;
            case kirkware::menu::SettingType::MultiSelect:
                native_seed.Set<std::vector<int>>(native.key, {0, 2});
                break;
        }
    }
    Expect(native_seed.AllSettings().size() == 451,
           "all 451 native keys are populated before the round-trip");

    const std::filesystem::path native_path = root / "native451.ss";
    Expect(native_seed.Save(native_path), "save the 451-key native schema");
    ConfigManager native_loaded;
    Expect(native_loaded.Load(native_path), "load the 451-key native schema");
    Expect(native_loaded.AllSettings().size() == 451,
           "all 451 native keys survive save -> load");

    std::size_t mismatched = 0;
    for (const auto& native : kirkware::config::kNativeSettings) {
        const auto before = native_seed.AllSettings().find(std::string(native.key));
        const auto after = native_loaded.AllSettings().find(std::string(native.key));
        if (before == native_seed.AllSettings().end() ||
            after == native_loaded.AllSettings().end()) {
            ++mismatched;
            continue;
        }
        const bool same_type = before->second.index() == after->second.index();
        bool same_value = true;
        if (same_type) {
            switch (schema_type(native.key, native.section)) {
                case kirkware::menu::SettingType::Bool:
                    same_value = std::get<bool>(before->second) == std::get<bool>(after->second);
                    break;
                case kirkware::menu::SettingType::Int:
                case kirkware::menu::SettingType::KeyBind:
                    same_value = std::get<int>(before->second) == std::get<int>(after->second);
                    break;
                case kirkware::menu::SettingType::Float:
                    same_value = std::get<float>(before->second) == std::get<float>(after->second);
                    break;
                case kirkware::menu::SettingType::Color: {
                    const auto& a = std::get<std::array<float, 4>>(before->second);
                    const auto& b = std::get<std::array<float, 4>>(after->second);
                    for (int i = 0; i < 4; ++i) {
                        if (std::abs(a[i] * 255.0f - b[i] * 255.0f) > 1.0f) same_value = false;
                    }
                    break;
                }
                case kirkware::menu::SettingType::String:
                    same_value = std::get<std::string>(before->second) == std::get<std::string>(after->second);
                    break;
                case kirkware::menu::SettingType::MultiSelect:
                    same_value = std::get<std::vector<int>>(before->second) == std::get<std::vector<int>>(after->second);
                    break;
            }
        }
        if (!same_type || !same_value) ++mismatched;
    }
    Expect(mismatched == 0, "every native key keeps its type and value");

    // ------------------------------------------------------------------
    // The exploits-lists multi-select is widget-only (not in kSettings) but is
    // in the native schema, so it must persist like any other setting.
    // ------------------------------------------------------------------
    ConfigManager multi;
    multi.ApplyDefaults();
    multi.Set<std::vector<int>>("menu_exploits_lists", {0, 2});
    const std::filesystem::path multi_path = root / "multi.ss";
    Expect(multi.Save(multi_path), "save the widget-only multi-select");
    ConfigManager multi_loaded;
    Expect(multi_loaded.Load(multi_path), "load the widget-only multi-select");
    const auto multi_value = multi_loaded.Get<std::vector<int>>("menu_exploits_lists");
    Expect(multi_value.has_value() && *multi_value == std::vector<int>({0, 2}),
           "menu_exploits_lists survives save -> load");

    // ------------------------------------------------------------------
    // Corrupted envelope: original bytes are kept in a sidecar and the file is
    // rebuilt from defaults instead of being left unreadable.
    // ------------------------------------------------------------------
    const std::filesystem::path corrupt_path = root / "corrupt.ss";
    {
        std::ofstream corrupt(corrupt_path, std::ios::binary);
        corrupt << "not a kirkware envelope";
    }
    ConfigManager rebuilt;
    const auto corrupt_report = rebuilt.RepairConfig(corrupt_path);
    Expect(corrupt_report.rebuilt, "corrupt file is reported as rebuilt");
    Expect(corrupt_report.saved, "corrupt file is rewritten");
    Expect(!corrupt_report.loaded, "corrupt file could not be parsed");
    Expect(corrupt_report.kept > 0, "rebuild writes schema defaults");

    const std::filesystem::path sidecar(corrupt_path.string() + ".kirkware-corrupt");
    Expect(std::filesystem::exists(sidecar), "corrupt original is preserved in a sidecar");
    {
        std::ifstream in(sidecar, std::ios::binary);
        const std::string preserved((std::istreambuf_iterator<char>(in)),
                                    std::istreambuf_iterator<char>());
        Expect(preserved == "not a kirkware envelope",
               "sidecar keeps the exact original bytes");
    }
    ConfigManager rebuilt_reread;
    Expect(rebuilt_reread.Load(corrupt_path), "rebuilt file loads again");
    Expect(rebuilt_reread.AllSettings().size() == corrupt_report.kept,
           "rebuilt file carries the default schema");

    ConfigManager missing_repair;
    const auto missing_report = missing_repair.RepairConfig(root / "absent.ss");
    Expect(!missing_report.rebuilt && !missing_report.saved,
           "a missing file is not treated as corrupt");

    // ------------------------------------------------------------------
    // Widget-published menu keys must not be reverted by Save's MenuState
    // sync. These values are what the DPI/effects widgets and an overlay drag
    // write into the manager.
    // ------------------------------------------------------------------
    auto& live = kirkware::menu::GetConfigPersistence();
    live.Manager().Set<int>("menu_dpi_scaling", 8);
    live.Manager().Set<int>("menu_effects", 2);
    live.Manager().Set<float>("menu_hotkeys_x", 321.5f);
    const std::filesystem::path live_path = root / "live_menu.ss";
    Expect(live.Save(live_path), "save a widget-edited menu state");
    ConfigManager live_check;
    Expect(live_check.Load(live_path), "reload the widget-edited menu state");
    Expect(live_check.Get<int>("menu_dpi_scaling").value_or(-1) == 8,
           "DPI survives save after a widget edit");
    Expect(live_check.Get<int>("menu_effects").value_or(-1) == 2,
           "effects survive save after a widget edit");
    Expect(live_check.Get<float>("menu_hotkeys_x").value_or(-1.0f) == 321.5f,
           "overlay position survives save");

    std::filesystem::remove_all(root, ec);

    if (failures != 0) {
        std::printf("FAIL config profiles: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS config profiles: round-trip, name refusal, share import, repair\n");
    return 0;
}
