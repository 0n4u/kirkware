// Config persistence integration with menu system
#pragma once

#include "config/config_manager.hpp"
#include "menu_config.hpp"
#include "config_bridge.hpp"
#include "debug/kw_log.hpp"
#include <filesystem>
#include <optional>
#include <string_view>
#include <string>
#include <vector>

namespace kirkware::menu {

// Console-bridge schema lookup for keys with no visible widget. The recovered
// renderer calls this facade instead of the raw gameplay ConfigManager so its
// only config dependency stays ConfigPersistence.
[[nodiscard]] inline std::optional<SettingType> ResolveConfigSettingType(std::string_view key) {
    return config::ConfigManager::ResolveType(key);
}

// Persistent config manager that handles loading/saving
class ConfigPersistence {
public:
    ConfigPersistence() = default;
    
    // Load config from file (with .ss suffix handling)
    bool Load(const std::filesystem::path& path) {
        auto full_path = config_persistence::with_storage_suffix(path.string());
        KW_INFO(Config, "load config \"%s\"", full_path.c_str());
        bool result = mgr_.Load(full_path);
        KW_INFO(Config, "load config \"%s\" -> %s (%zu settings)", full_path.c_str(),
                result ? "ok" : "failed", mgr_.AllSettings().size());
        if (result) {
            // Apply loaded settings to menu state and the live widget cache.
            ApplyToMenuState();
#if defined(KIRKWARE_REAL_IMGUI)
            recovered::PullConfigFromManager();
#endif
        }
        return result;
    }
    
    // Save config to file
    bool Save(const std::filesystem::path& path) {
        // Update manager from menu state before saving
        UpdateFromMenuState();
        auto full_path = config_persistence::with_storage_suffix(path.string());
        const bool saved = mgr_.Save(full_path);
        KW_INFO(Config, "save config \"%s\" -> %s (%zu settings)", full_path.c_str(),
                saved ? "ok" : "failed", mgr_.AllSettings().size());
        return saved;
    }
    
    // Named profile surface (M20). Profiles live under the kirkware config
    // directory; names are validated by ConfigManager and never rewritten.
    bool SaveProfile(const std::string& name) {
        UpdateFromMenuState();
        const bool saved = mgr_.SaveProfile(name);
        KW_INFO(Config, "save profile \"%s\" -> %s", name.c_str(), saved ? "ok" : "failed");
        return saved;
    }

    bool LoadProfile(const std::string& name) {
        const bool loaded = mgr_.LoadProfile(name);
        KW_INFO(Config, "load profile \"%s\" -> %s", name.c_str(), loaded ? "ok" : "failed");
        if (loaded) {
            ApplyToMenuState();
#if defined(KIRKWARE_REAL_IMGUI)
            recovered::PullConfigFromManager();
#endif
        }
        return loaded;
    }

    std::vector<std::string> ListProfiles() const { return config::ConfigManager::ListProfiles(); }

    bool DeleteProfile(const std::string& name) {
        const bool deleted = config::ConfigManager::DeleteProfile(name);
        KW_INFO(Config, "delete profile \"%s\" -> %s", name.c_str(), deleted ? "ok" : "failed");
        return deleted;
    }

    // Full-schema share string. Export first folds the live menu state into the
    // manager so the blob matches what Save would write.
    std::string ExportConfigString() {
        UpdateFromMenuState();
        return mgr_.ExportConfigString();
    }

    bool ImportConfigString(const std::string& blob) {
        if (!mgr_.ImportConfigString(blob)) return false;
        ApplyToMenuState();
#if defined(KIRKWARE_REAL_IMGUI)
        recovered::PullConfigFromManager();
#endif
        return true;
    }

    // Load, drop keys that are not in the recovered schema, write back. On a
    // successful repair the repaired state also replaces the live menu values.
    config::RepairReport RepairConfig(const std::filesystem::path& path) {
        auto report = mgr_.RepairConfig(path);
        KW_INFO(Config, "repair \"%s\" -> %s%s (%zu kept, %zu dropped)",
                path.string().c_str(), report.saved ? "ok" : "failed",
                report.rebuilt ? " rebuilt-from-defaults" : "",
                report.kept, report.dropped);
        if (report.saved) {
            ApplyToMenuState();
#if defined(KIRKWARE_REAL_IMGUI)
            recovered::PullConfigFromManager();
#endif
        }
        return report;
    }

    // Get config manager for direct access
    config::ConfigManager& Manager() { return mgr_; }
    const config::ConfigManager& Manager() const { return mgr_; }
    
    // Initialize with defaults
    void InitializeDefaults() {
        mgr_.ApplyDefaults();
        // Override with MenuState defaults for menu-specific settings
        auto& state = GetMenuState();
        mgr_.Set("menu_open", state.open);
        mgr_.Set("menu_key", state.key);
        mgr_.Set("console_key", state.console_key);
        mgr_.Set("menu_dpi_scaling", state.dpi_scaling);
        mgr_.Set("menu_effects", state.effects);
        mgr_.Set("menu_gameui", state.gameui);
        mgr_.Set("menu_watermark", state.watermark);
        mgr_.Set("menu_hotkeys", state.hotkeys);
        mgr_.Set("menu_spectators", state.spectators);
        mgr_.Set("menu_tab", static_cast<int>(state.current_tab));
        mgr_.Set("menu_category", static_cast<int>(state.current_category));
        ApplyToMenuState();
#if defined(KIRKWARE_REAL_IMGUI)
        recovered::SeedManagerDefaults();
#endif
        KW_INFO(Config, "defaults applied (%zu settings)", mgr_.AllSettings().size());
    }
    
    // Check if config has unsaved changes
    bool IsDirty() const noexcept { return mgr_.IsDirty(); }
    void MarkClean() noexcept { mgr_.MarkClean(); }
    
private:
    config::ConfigManager mgr_;
    
    // Apply config manager settings to menu state
    void ApplyToMenuState() {
        auto& state = GetMenuState();
        
        // Menu settings
        state.open = mgr_.Get<bool>("menu_open").value_or(false);
        state.key = mgr_.Get<int>("menu_key").value_or(0x2D);
        state.console_key = mgr_.Get<int>("console_key").value_or(0x24);
        state.dpi_scaling = mgr_.Get<int>("menu_dpi_scaling").value_or(5);
        state.effects = mgr_.Get<int>("menu_effects").value_or(0);
        state.gameui = mgr_.Get<bool>("menu_gameui").value_or(true);
        state.watermark = mgr_.Get<bool>("menu_watermark").value_or(true);
        state.hotkeys = mgr_.Get<bool>("menu_hotkeys").value_or(false);
        state.spectators = mgr_.Get<bool>("menu_spectators").value_or(false);
        
        // Tab/category state
        if (auto tab = mgr_.Get<int>("menu_tab"); tab.has_value()) {
            state.current_tab = static_cast<Tab>(*tab);
        }
        if (auto cat = mgr_.Get<int>("menu_category"); cat.has_value()) {
            state.current_category = static_cast<Category>(*cat);
        }
    }
    
    // Update config manager from menu state
    void UpdateFromMenuState() {
        const auto& state = GetMenuState();
        
        mgr_.Set("menu_open", state.open);
        mgr_.Set("menu_key", state.key);
        mgr_.Set("console_key", state.console_key);
        // menu_dpi_scaling, menu_effects, menu_gameui, menu_watermark,
        // menu_hotkeys and menu_spectators are owned by their widgets, which
        // publish straight into the manager. Writing the stale MenuState copies
        // here reverted every live edit on save.
        mgr_.Set("menu_tab", static_cast<int>(state.current_tab));
        mgr_.Set("menu_category", static_cast<int>(state.current_category));
    }
};

// Global config persistence instance
inline ConfigPersistence& GetConfigPersistence() noexcept {
    static ConfigPersistence instance;
    return instance;
}

} // namespace kirkware::menu