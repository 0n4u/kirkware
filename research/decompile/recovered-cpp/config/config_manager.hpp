#pragma once

#include "menu/menu_config.hpp"
#include "config-persistence/storage_contract.hpp"
#include <unordered_map>
#include <unordered_set>
#include <variant>
#include <string>
#include <vector>
#include <optional>
#include <filesystem>

namespace kirkware::config {

// Setting value types matching menu ConfigType. vector<int> multiselect remains
// a compatibility model: native [m] uses index:value pipe pairs, whose mapping
// onto this vector API has not been established.
using SettingValue = std::variant<bool, int, float, std::array<float, 4>, std::string, std::vector<int>>;

// Config manager bridging menu settings and persistence
class ConfigManager {
public:
    ConfigManager() = default;
    ~ConfigManager() = default;

    // Initialize from file
    bool Load(const std::filesystem::path& path);
    
    // Save to file
    bool Save(const std::filesystem::path& path) const;
    
    // Get setting value (for menu)
    template<typename T>
    std::optional<T> Get(std::string_view key) const {
        auto it = settings_.find(std::string(key));
        if (it == settings_.end()) return std::nullopt;
        auto ptr = std::get_if<T>(&it->second);
        if (!ptr) return std::nullopt;
        return *ptr;
    }
    
    // Set setting value (from menu)
    template<typename T>
    void Set(std::string_view key, T value) {
        settings_[std::string(key)] = value;
    }
    
    // Get all settings for iteration
    const auto& AllSettings() const noexcept { return settings_; }
    
    // Apply menu defaults
    void ApplyDefaults() noexcept;
    
    // Check if config is dirty
    bool IsDirty() const noexcept { return dirty_; }
    void MarkClean() noexcept { dirty_ = false; }
    
    // Serialize to INI (public for testing). Native color-wire fidelity is bounded
    // to finite [0,1] channels; unsupported colors are omitted defensively.
    std::string Serialize() const;
    
    // Parse string to setting value (public for testing). Color support is bounded
    // to exactly four comma-separated integers in [0,255]; rejection outside that
    // domain is model policy, not a reconstruction of native exception behavior.
    static std::optional<SettingValue> ParseSetting(std::string_view type_char, std::string_view value_str);

private:
    std::unordered_map<std::string, SettingValue> settings_;
    // Separate native membership collection (0x8FAF0 / 0x90F90), not bool settings.
    std::unordered_set<std::string> excluded_entities_;
    bool dirty_ = false;
    
    // Parse INI section
    void ParseSection(std::string_view section, std::string_view content);
    
    // Convert setting to string for INI
    std::string SettingToString(std::string_view key, const SettingValue& value) const;
};

} // namespace kirkware::config