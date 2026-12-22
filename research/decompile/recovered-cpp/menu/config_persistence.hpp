// Config persistence integration with menu system
#pragma once

#include "config/config_manager.hpp"
#include "menu_config.hpp"
#include <filesystem>
#include <string>

namespace kirkware::menu {

// Persistent config manager that handles loading/saving
class ConfigPersistence {
public:
    ConfigPersistence() = default;
    
    // Load config from file (with .ss suffix handling)
    bool Load(const std::filesystem::path& path) {
        auto full_path = config_persistence::with_storage_suffix(path.string());
        bool result = mgr_.Load(full_path);
        if (result) {
            // Apply loaded settings to menu state
            ApplyToMenuState();
        }
        return result;
    }
    
    // Save config to file
    bool Save(const std::filesystem::path& path) {
        // Update manager from menu state before saving
        UpdateFromMenuState();
        auto full_path = config_persistence::with_storage_suffix(path.string());
        return mgr_.Save(full_path);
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
        mgr_.Set("menu_dpi_scaling", state.dpi_scaling);
        mgr_.Set("menu_effects", state.effects);
        mgr_.Set("menu_gameui", state.gameui);
        mgr_.Set("menu_watermark", state.watermark);
        mgr_.Set("menu_hotkeys", state.hotkeys);
        mgr_.Set("menu_spectators", state.spectators);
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