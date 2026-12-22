// Config IO public API
// Wraps the XOR-encrypted .ss profile files and provides a thin
// Load / Save / Delete / List / Rename interface used by the menu and
// the DLL exports in loader.cpp.
#pragma once

#include "config_manager.hpp"
#include <filesystem>
#include <string>
#include <vector>

namespace kirkware::config {

class ConfigIO {
public:
    // Singleton — one instance per process.
    static ConfigIO& Instance() noexcept;

    ConfigIO() = default;
    ConfigIO(const ConfigIO&) = delete;
    ConfigIO& operator=(const ConfigIO&) = delete;

    // Resolve the absolute path for a given profile name (appends .ss).
    [[nodiscard]] std::filesystem::path ProfilePath(const std::string& name) const;

    // Load a named profile from %LOCALAPPDATA%\kirkware\<name>.ss
    // Returns false if the file does not exist or decryption fails.
    bool Load(const std::string& name, ConfigManager& mgr);

    // Save a ConfigManager to %LOCALAPPDATA%\kirkware\<name>.ss
    // Creates the directory on first save.
    bool Save(const std::string& name, const ConfigManager& mgr);

    // Delete a profile.
    bool Delete(const std::string& name);

    // List all profile names (stem of each .ss file, sorted).
    [[nodiscard]] std::vector<std::string> List() const;

    // Rename a profile file on disk.
    bool Rename(const std::string& old_name, const std::string& new_name);

    // M20 named-profile surface. These delegate to ConfigManager so every
    // caller shares the same name validation and config-directory resolution.
    bool SaveProfile(const std::string& name, const ConfigManager& mgr) {
        return mgr.SaveProfile(name);
    }
    bool LoadProfile(const std::string& name, ConfigManager& mgr) {
        return mgr.LoadProfile(name);
    }
    [[nodiscard]] std::vector<std::string> ListProfiles() const {
        return ConfigManager::ListProfiles();
    }
    bool DeleteProfile(const std::string& name) {
        return ConfigManager::DeleteProfile(name);
    }

    // Apply the full 451-key default schema to a ConfigManager.
    void ApplyDefaults(ConfigManager& mgr);

    // Last successfully loaded or saved profile name.
    [[nodiscard]] const std::string& LastLoaded() const noexcept { return last_loaded_; }

private:
    std::string last_loaded_;
};

// Convenience: returns (and lazily initialises) the process-wide config manager
// pre-populated with default values from the 451-key oracle schema.
ConfigManager& GetGlobalConfig();

} // namespace kirkware::config
