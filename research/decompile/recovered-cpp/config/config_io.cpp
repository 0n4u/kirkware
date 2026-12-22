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

#include <windows.h>
#include <shlobj.h>     // SHGetKnownFolderPath

#include <algorithm>
#include <filesystem>
#include <string>
#include <vector>
#include <cassert>
#include <cstdio>

namespace kirkware::config {

// ---------------------------------------------------------------------------
// Internal helpers
// ---------------------------------------------------------------------------

namespace {

// Config directory: %LOCALAPPDATA%\kirkware\
// Matches the live inventory path observed 2026-10-27 (@VALIDATION_STATUS.md).
std::filesystem::path GetConfigDir() {
    PWSTR path_raw = nullptr;
    std::filesystem::path result;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, nullptr, &path_raw))) {
        result = std::filesystem::path(path_raw) / L"kirkware";
        CoTaskMemFree(path_raw);
    } else {
        // Fallback: working directory
        result = std::filesystem::current_path() / "kirkware";
    }
    return result;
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

// Apply the full 451-key default schema to a ConfigManager without reading a
// file.  Pulls from scalar_defaults.hpp, color_defaults.hpp and
// text_option_defaults.hpp — all recovered from the oracle config tables.
void ConfigIO::ApplyDefaults(ConfigManager& mgr) {
    // Scalar (bool / int / float) defaults — 284 keys from oracle table
    for (const auto& [key, value] : kScalarDefaults) {
        mgr.SetDefault(key, value);
    }

    // RGBA color defaults — 45 keys from oracle table
    for (const auto& [key, value] : kColorDefaults) {
        mgr.SetDefault(key, value);
    }

    // Text / multi-select option defaults — remaining keys
    for (const auto& [key, value] : kTextOptionDefaults) {
        mgr.SetDefault(key, value);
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
