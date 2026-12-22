#pragma once

#include "menu/menu_config.hpp"
#include "config-persistence/storage_contract.hpp"
#include <unordered_map>
#include <unordered_set>
#include <variant>
#include <string>
#include <string_view>
#include <vector>
#include <optional>
#include <filesystem>
#include <cstddef>
#include <utility>

namespace kirkware::config {

// Setting value types matching menu ConfigType. vector<int> multiselect remains
// a compatibility model: native [m] uses index:value pipe pairs, whose mapping
// onto this vector API has not been established.
using SettingValue = std::variant<bool, int, float, std::array<float, 4>, std::string, std::vector<int>>;

// Result of ConfigManager::RepairConfig. "kept" is the number of schema keys
// left after unknown keys were dropped; "dropped" is how many were removed.
struct RepairReport {
    bool loaded = false;
    bool saved = false;
    // True when the file could not be decoded and was rebuilt from defaults
    // after its original bytes were preserved in a .kirkware-corrupt sidecar.
    bool rebuilt = false;
    std::size_t kept = 0;
    std::size_t dropped = 0;

    [[nodiscard]] std::size_t total() const noexcept { return kept + dropped; }
};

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

    // Insert a value only when the key is absent. Used by the recovered
    // default tables so a loaded profile is never overwritten.
    template<typename T>
    void SetDefault(std::string_view key, T value) {
        settings_.try_emplace(std::string(key), std::move(value));
    }
    
    // Multi-selects are stored as vectors of chosen indices, but every kernel
    // consumes a bitmask. Both representations collapse to the same integer here
    // so a loaded config and a live edit are indistinguishable downstream.
    std::optional<int> GetMask(std::string_view key) const {
        auto it = settings_.find(std::string(key));
        if (it == settings_.end()) return std::nullopt;
        if (const auto* mask = std::get_if<int>(&it->second)) return *mask;
        if (const auto* bits = std::get_if<bool>(&it->second)) return *bits ? 1 : 0;
        if (const auto* vec = std::get_if<std::vector<int>>(&it->second)) {
            unsigned mask = 0;
            for (int index : *vec) {
                if (index >= 0 && index < 32) mask |= 1u << index;
            }
            return static_cast<int>(mask);
        }
        return std::nullopt;
    }

    // Get all settings for iteration
    const auto& AllSettings() const noexcept { return settings_; }

    // Native entity-membership collection (native section "ExcludedEnts",
    // populated by 0x2B7EC0). Names are entity class names, not settings.
    const std::unordered_set<std::string>& ExcludedEntities() const noexcept {
        return excluded_entities_;
    }

    // Debug/console mutation of the membership collection (kw exclude).
    void SetExcludedEntity(std::string_view classname);
    void ClearExcludedEntities();

    // Schema lookup used by the console bridge for keys that have no visible
    // widget: widget table first, the 451-key native schema second.
    [[nodiscard]] static std::optional<kirkware::menu::SettingType>
    ResolveType(std::string_view key);
    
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

    // Parse an already-deobfuscated INI payload. Existing settings are
    // overwritten; entity membership is replaced. Unknown sections are ignored.
    bool LoadFromString(std::string_view content);

    // Full-schema share string: a versioned, checksummed hex encoding of the
    // exact XOR envelope Save() writes. Import validates the whole payload in a
    // temporary manager and only replaces this manager's state on success.
    std::string ExportConfigString() const;
    bool ImportConfigString(std::string_view blob);

    // Named profiles under the kirkware config directory. Names are restricted
    // to ASCII letters, digits, '-' and '_' (1..32 chars); path separators and
    // "." / ".." are refused rather than rewritten.
    bool SaveProfile(std::string_view name) const;
    bool LoadProfile(std::string_view name);
    static std::vector<std::string> ListProfiles();
    static bool DeleteProfile(std::string_view name);

    [[nodiscard]] static bool IsValidProfileName(std::string_view name) noexcept;
    [[nodiscard]] static std::filesystem::path ConfigDirectory();
    [[nodiscard]] static std::filesystem::path ProfilePath(std::string_view name);

    // Drop settings whose key is not in the recovered menu schema. Returns the
    // number removed. Typed values are not coerced or repaired.
    std::size_t DropUnknownSettings();

    // Load a config file, drop unknown keys, then write it back. The repaired
    // state is adopted only when the write succeeds.
    RepairReport RepairConfig(const std::filesystem::path& path);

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