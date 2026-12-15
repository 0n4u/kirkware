// Config IO — profile file save/load wiring
// Connects the XOR 8-byte stream cipher (config_persistence::xor_bytes) to the
// 451-key schema extracted from the oracle and the menu's ConfigManager.
//
// Recovery evidence:
//   - XOR transform: oracle RVA 0x0CA20 (FUN_1e5dcc0ca20), 8-byte key stride
//   - INI parser:    oracle RVA 0x0F120 / 0x0F280 / 0x0F340
//   - Profile suffix ".ss":  oracle string table, config_persistence::kStorageSuffix
//   - Storage directory: %LOCALAPPDATA%\kirkware\ (observed in live inventory)
//
// This file wires the existing ConfigManager + xor_bytes into a usable
// public API (Load / Save / Delete / List) that the menu and DLL exports use.

#include "config_io.hpp"

#include "config_manager.hpp"
#include "scalar_defaults.hpp"
#include "color_defaults.hpp"
#include "text_option_defaults.hpp"

#include <algorithm>
#include <array>
#include <cstring>
#include <filesystem>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace kirkware::config {

// ---------------------------------------------------------------------------
// Internal helpers
// ---------------------------------------------------------------------------

namespace {

// Config directory: %LOCALAPPDATA%\kirkware\
// Matches the live inventory path observed 2026-10-27 (@VALIDATION_STATUS.md).
std::filesystem::path GetConfigDir() {
    return ConfigManager::ConfigDirectory();
}

// Ensure the config directory exists. Returns true on success.
bool EnsureConfigDir(const std::filesystem::path& dir) {
    std::error_code ec;
    std::filesystem::create_directories(dir, ec);
    return !ec;
}

// Append the .ss suffix exactly once.
std::filesystem::path WithSuffix(const std::filesystem::path& base) {
    if (base.extension() == ".ss") return base;
    return std::filesystem::path(base).replace_extension(".ss");
}

} // namespace

// ---------------------------------------------------------------------------
// ConfigIO implementation
// ---------------------------------------------------------------------------

ConfigIO& ConfigIO::Instance() noexcept {
    static ConfigIO instance;
    return instance;
}

std::filesystem::path ConfigIO::ProfilePath(const std::string& name) const {
    return WithSuffix(GetConfigDir() / name);
}

// Load a named profile from disk into the given ConfigManager.
// Returns true on success; false if the file is missing or corrupt.
bool ConfigIO::Load(const std::string& name, ConfigManager& mgr) {
    const auto path = ProfilePath(name);
    if (!std::filesystem::exists(path)) {
        return false;
    }
    bool ok = mgr.Load(path);
    if (ok) {
        last_loaded_ = name;
    }
    return ok;
}

// Save the given ConfigManager to a named profile.
// Creates the config directory on first save.
bool ConfigIO::Save(const std::string& name, const ConfigManager& mgr) {
    const auto dir = GetConfigDir();
    if (!EnsureConfigDir(dir)) return false;
    const auto path = ProfilePath(name);
    bool ok = mgr.Save(path);
    if (ok) {
        last_loaded_ = name;
    }
    return ok;
}

// Delete a named profile.  Returns true if the file was removed or did not exist.
bool ConfigIO::Delete(const std::string& name) {
    const auto path = ProfilePath(name);
    std::error_code ec;
    std::filesystem::remove(path, ec);
    if (last_loaded_ == name) last_loaded_.clear();
    return !ec;
}

// List all .ss profiles in the config directory.
std::vector<std::string> ConfigIO::List() const {
    std::vector<std::string> names;
    const auto dir = GetConfigDir();
    if (!std::filesystem::is_directory(dir)) return names;
    std::error_code ec;
    for (const auto& entry : std::filesystem::directory_iterator(dir, ec)) {
        if (ec) break;
        if (!entry.is_regular_file()) continue;
        const auto& p = entry.path();
        if (p.extension() == ".ss") {
            names.push_back(p.stem().string());
        }
    }
    std::sort(names.begin(), names.end());
    return names;
}

// Rename a profile file on disk.
bool ConfigIO::Rename(const std::string& old_name, const std::string& new_name) {
    const auto src = ProfilePath(old_name);
    const auto dst = ProfilePath(new_name);
    if (!std::filesystem::exists(src)) return false;
    std::error_code ec;
    std::filesystem::rename(src, dst, ec);
    if (!ec && last_loaded_ == old_name) last_loaded_ = new_name;
    return !ec;
}

// Apply the full default schema to a ConfigManager without reading a file.
// Pulls from scalar_defaults.hpp, color_defaults.hpp and
// text_option_defaults.hpp — all recovered from the oracle config tables.
void ConfigIO::ApplyDefaults(ConfigManager& mgr) {
    // Scalar (bool / int / float) defaults — 284 rows from the oracle table.
    // The menu schema decides the stored variant: a few oracle rows are typed
    // as Int but bound to Float or MultiSelect widgets.
    for (const config_research::ScalarDefault& row : config_research::explicit_defaults) {
        const auto* definition = kirkware::menu::FindSetting(row.key);
        const auto type = definition != nullptr
            ? definition->type
            : (row.kind == config_research::ScalarKind::Float
                   ? kirkware::menu::SettingType::Float
                   : row.kind == config_research::ScalarKind::Int
                         ? kirkware::menu::SettingType::Int
                         : kirkware::menu::SettingType::Bool);

        switch (type) {
            case kirkware::menu::SettingType::Bool:
                mgr.SetDefault(row.key, row.bits != 0);
                break;
            case kirkware::menu::SettingType::Int:
            case kirkware::menu::SettingType::KeyBind:
                mgr.SetDefault(row.key, static_cast<int>(row.bits));
                break;
            case kirkware::menu::SettingType::Float: {
                float value = 0.0f;
                if (row.kind == config_research::ScalarKind::Float) {
                    std::memcpy(&value, &row.bits, sizeof(value));
                } else {
                    value = static_cast<float>(static_cast<int>(row.bits));
                }
                mgr.SetDefault(row.key, value);
                break;
            }
            case kirkware::menu::SettingType::MultiSelect: {
                const unsigned mask = row.bits;
                std::vector<int> indices;
                for (int bit = 0; bit < 32; ++bit) {
                    if (mask & (1u << bit)) indices.push_back(bit);
                }
                mgr.SetDefault(row.key, std::move(indices));
                break;
            }
            default:
                break;
        }
    }

    // RGBA color defaults — 45 rows, stored as IEEE-754 bits.
    for (const config_research::ColorDefault& row : config_research::explicit_color_defaults) {
        std::array<float, 4> color{};
        for (std::size_t i = 0; i < color.size(); ++i) {
            std::memcpy(&color[i], &row.bits[i], sizeof(float));
        }
        mgr.SetDefault(row.key, color);
    }

    // Text defaults.
    for (const config_research::StringDefault& row : config_research::explicit_string_defaults) {
        mgr.SetDefault(row.key, std::string(row.value));
    }

    // Option defaults collapse into one multi-select vector per key.
    std::unordered_map<std::string, std::vector<int>> options;
    for (const config_research::OptionDefault& row : config_research::explicit_option_defaults) {
        if (row.enabled != 0) options[row.key].push_back(row.option);
    }
    for (auto& [key, values] : options) {
        mgr.SetDefault(key, std::move(values));
    }
}

// ---------------------------------------------------------------------------
// Convenience: global config manager with auto-defaults
// ---------------------------------------------------------------------------

ConfigManager& GetGlobalConfig() {
    static ConfigManager global_mgr;
    static bool initialized = false;
    if (!initialized) {
        ConfigIO::Instance().ApplyDefaults(global_mgr);
        initialized = true;
    }
    return global_mgr;
}

} // namespace kirkware::config
