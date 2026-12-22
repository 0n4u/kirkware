#include "config_manager.hpp"
#include "native_schema.hpp"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <array>
#include <charconv>
#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <cmath>

namespace kirkware::config {

namespace {

constexpr std::string_view kSharePrefix = "KIRKWARE-CONFIG-V1:";
constexpr std::array<std::string_view, 7> kSections = {
    "b", "i", "f", "c", "s", "excluded_entities", "m"
};

int SectionOrder(std::string_view section) {
    for (std::size_t i = 0; i < kSections.size(); ++i) {
        if (kSections[i] == section) return static_cast<int>(i);
    }
    return -1;
}

bool SectionMatchesType(std::string_view section, kirkware::menu::SettingType type) {
    if (section == "b") return type == kirkware::menu::SettingType::Bool;
    if (section == "i") {
        return type == kirkware::menu::SettingType::Int ||
               type == kirkware::menu::SettingType::KeyBind;
    }
    if (section == "f") return type == kirkware::menu::SettingType::Float;
    if (section == "c") return type == kirkware::menu::SettingType::Color;
    if (section == "s") return type == kirkware::menu::SettingType::String;
    if (section == "m") return type == kirkware::menu::SettingType::MultiSelect;
    return false;
}

// The menu widget table (kSettings) covers the visible controls; the native
// schema covers the full 451-key file the recovered config reader accepted,
// including keys with no surviving widget. Widget definitions win when both
// know a key because the live edit path (SetManagerValue) writes their type.

void TrimInPlace(std::string& text) {
    const auto first = text.find_first_not_of(" \t\r\n");
    if (first == std::string::npos) {
        text.clear();
        return;
    }
    const auto last = text.find_last_not_of(" \t\r\n");
    text = text.substr(first, last - first + 1);
}

// A share string is the exact serialized envelope, so every line must be
// consumable and all seven sections must appear once, in serialization order.
bool ValidateEnvelope(std::string_view content) {
    std::istringstream stream{std::string(content)};
    std::string line;
    int last_section = -1;
    std::array<bool, 7> seen{};

    while (std::getline(stream, line)) {
        TrimInPlace(line);
        if (line.empty()) continue;

        if (line.front() == '[') {
            if (line.size() < 3 || line.back() != ']') return false;
            const std::string_view section(line.data() + 1, line.size() - 2);
            const int order = SectionOrder(section);
            if (order < 0 || order <= last_section) return false;
            last_section = order;
            seen[static_cast<std::size_t>(order)] = true;
            continue;
        }

        if (last_section < 0) return false;
        const auto eq_pos = line.find('=');
        if (eq_pos == std::string::npos || eq_pos == 0) return false;

        const std::string key = line.substr(0, eq_pos);
        const std::string_view value(line.data() + eq_pos + 1, line.size() - eq_pos - 1);
        if (kSections[static_cast<std::size_t>(last_section)] == "excluded_entities") {
            continue;
        }

        const auto type = ConfigManager::ResolveType(key);
        if (!type) return false;
        if (!SectionMatchesType(kSections[static_cast<std::size_t>(last_section)], *type)) {
            return false;
        }
        if (!ConfigManager::ParseSetting(kSections[static_cast<std::size_t>(last_section)], value)) {
            return false;
        }
    }

    return std::all_of(seen.begin(), seen.end(), [](bool value) { return value; });
}

std::optional<std::vector<std::uint8_t>> DecodeHex(std::string_view text) {
    if (text.empty() || (text.size() % 2) != 0) return std::nullopt;
    auto nibble = [](char c) -> int {
        if (c >= '0' && c <= '9') return c - '0';
        if (c >= 'a' && c <= 'f') return c - 'a' + 10;
        if (c >= 'A' && c <= 'F') return c - 'A' + 10;
        return -1;
    };

    std::vector<std::uint8_t> bytes;
    bytes.reserve(text.size() / 2);
    for (std::size_t i = 0; i < text.size(); i += 2) {
        const int high = nibble(text[i]);
        const int low = nibble(text[i + 1]);
        if (high < 0 || low < 0) return std::nullopt;
        bytes.push_back(static_cast<std::uint8_t>((high << 4) | low));
    }
    return bytes;
}

std::uint64_t Fnv1a64(std::string_view text) {
    std::uint64_t hash = UINT64_C(0xcbf29ce484222325);
    for (unsigned char byte : text) {
        hash ^= byte;
        hash *= UINT64_C(0x100000001b3);
    }
    return hash;
}

bool IsAsciiNameChar(char c) noexcept {
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9') ||
           c == '-' || c == '_';
}

}  // namespace

std::optional<kirkware::menu::SettingType>
ConfigManager::ResolveType(std::string_view key) {
    if (const auto* def = kirkware::menu::FindSetting(key)) return def->type;
    for (const auto& native : kNativeSettings) {
        if (key != native.key) continue;
        switch (native.section) {
            case 'b': return kirkware::menu::SettingType::Bool;
            case 'i': return kirkware::menu::SettingType::Int;
            case 'f': return kirkware::menu::SettingType::Float;
            case 'c': return kirkware::menu::SettingType::Color;
            case 's': return kirkware::menu::SettingType::String;
            case 'm': return kirkware::menu::SettingType::MultiSelect;
        }
        break;
    }
    return std::nullopt;
}

bool ConfigManager::Load(const std::filesystem::path& path) {
    std::ifstream file(path, std::ios::binary);
    if (!file) return false;
    
    // Read entire file
    std::vector<std::uint8_t> data((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
    if (data.empty()) return false;
    
    // Decrypt XOR
    auto decrypted = config_persistence::xor_bytes(std::span<const std::uint8_t>(data));
    
    // Parse INI
    std::string content(decrypted.begin(), decrypted.end());
    return LoadFromString(content);
}

bool ConfigManager::LoadFromString(std::string_view content) {
    if (content.empty()) return false;

    std::istringstream stream{std::string(content)};
    std::string line;
    std::string current_section;
    bool saw_section = false;
    bool saw_entry = false;

    // 0x90F90 replaces membership even when the section has no entries.
    excluded_entities_.clear();
    
    while (std::getline(stream, line)) {
        TrimInPlace(line);
        if (line.empty() || line[0] == ';' || line[0] == '#') continue;
        
        // Section header
        if (line[0] == '[' && line.back() == ']') {
            current_section = line.substr(1, line.size() - 2);
            saw_section = true;
            continue;
        }
        
        // Key=value
        auto eq_pos = line.find('=');
        if (eq_pos == std::string::npos) continue;
        
        std::string key = line.substr(0, eq_pos);
        std::string value = line.substr(eq_pos + 1);
        
        // Trim key/value
        key.erase(0, key.find_first_not_of(" \t"));
        key.erase(key.find_last_not_of(" \t") + 1);
        value.erase(0, value.find_first_not_of(" \t"));
        value.erase(value.find_last_not_of(" \t") + 1);
        
        // 0x90F90 consumes the name before '=', regardless of the value.
        if (current_section == "excluded_entities") {
            excluded_entities_.insert(key);
            saw_entry = true;
            continue;
        }

        const int order = SectionOrder(current_section);
        if (order < 0) continue;

        // Parse based on section type
        if (auto parsed = ParseSetting(current_section, value)) {
            settings_[key] = *parsed;
            saw_entry = true;
        }
    }
    
    dirty_ = false;
    return saw_section || saw_entry;
}

std::string ConfigManager::ExportConfigString() const {
    const std::string ini_content = Serialize();
    const auto encrypted = config_persistence::xor_bytes(std::span<const std::uint8_t>(
        reinterpret_cast<const std::uint8_t*>(ini_content.data()), ini_content.size()));

    char checksum[17];
    std::snprintf(checksum, sizeof(checksum), "%016llx",
                  static_cast<unsigned long long>(Fnv1a64(ini_content)));

    static constexpr char kHexDigits[] = "0123456789abcdef";
    std::string out;
    out.reserve(kSharePrefix.size() + 16 + 1 + encrypted.size() * 2);
    out.append(kSharePrefix);
    out.append(checksum, 16);
    out.push_back(':');
    for (const std::uint8_t byte : encrypted) {
        out.push_back(kHexDigits[byte >> 4]);
        out.push_back(kHexDigits[byte & 0x0F]);
    }
    return out;
}

bool ConfigManager::ImportConfigString(std::string_view blob) {
    std::string compact;
    compact.reserve(blob.size());
    for (const char c : blob) {
        if (c != ' ' && c != '\t' && c != '\r' && c != '\n') compact.push_back(c);
    }

    if (!compact.starts_with(kSharePrefix)) return false;
    std::string_view rest(compact);
    rest.remove_prefix(kSharePrefix.size());

    const auto separator = rest.find(':');
    if (separator == std::string_view::npos) return false;
    const std::string_view checksum_text = rest.substr(0, separator);
    const std::string_view payload_text = rest.substr(separator + 1);
    if (checksum_text.size() != 16 || payload_text.empty()) return false;

    std::uint64_t expected = 0;
    {
        auto bytes = DecodeHex(checksum_text);
        if (!bytes || bytes->size() != 8) return false;
        for (std::size_t i = 0; i < bytes->size(); ++i) {
            expected = (expected << 8) | (*bytes)[i];
        }
    }

    auto encrypted = DecodeHex(payload_text);
    if (!encrypted) return false;

    const auto plain = config_persistence::xor_bytes(std::span<const std::uint8_t>(*encrypted));
    const std::string content(plain.begin(), plain.end());
    if (Fnv1a64(content) != expected) return false;
    if (!ValidateEnvelope(content)) return false;

    ConfigManager imported;
    if (!imported.LoadFromString(content)) return false;

    // Commit only after the entire envelope has been validated and parsed.
    settings_ = std::move(imported.settings_);
    excluded_entities_ = std::move(imported.excluded_entities_);
    dirty_ = false;
    return true;
}

bool ConfigManager::IsValidProfileName(std::string_view name) noexcept {
    if (name.empty() || name.size() > 32) return false;
    if (name == "." || name == "..") return false;
    return std::all_of(name.begin(), name.end(), IsAsciiNameChar);
}

std::filesystem::path ConfigManager::ConfigDirectory() {
    if (const char* override_dir = std::getenv("KIRKWARE_CONFIG_DIR");
        override_dir != nullptr && *override_dir != '\0') {
        return std::filesystem::path(override_dir);
    }
#if defined(_WIN32)
    // Wide lookup keeps non-ASCII profile paths intact; the narrow environment
    // can be encoded in the active code page rather than UTF-8.
    if (const wchar_t* local_app_data = _wgetenv(L"LOCALAPPDATA");
        local_app_data != nullptr && *local_app_data != L'\0') {
        return std::filesystem::path(local_app_data) / L"kirkware";
    }
#else
    if (const char* local_app_data = std::getenv("LOCALAPPDATA");
        local_app_data != nullptr && *local_app_data != '\0') {
        return std::filesystem::path(local_app_data) / "kirkware";
    }
#endif
    std::error_code ec;
    const auto cwd = std::filesystem::current_path(ec);
    return (ec ? std::filesystem::path(".") : cwd) / "kirkware";
}

std::filesystem::path ConfigManager::ProfilePath(std::string_view name) {
    if (!IsValidProfileName(name)) return {};
    return ConfigDirectory() / (std::string(name) + ".ss");
}

bool ConfigManager::SaveProfile(std::string_view name) const {
    if (!IsValidProfileName(name)) return false;

    const auto dir = ConfigDirectory();
    std::error_code ec;
    std::filesystem::create_directories(dir, ec);
    if (ec) return false;
    return Save(ProfilePath(name));
}

bool ConfigManager::LoadProfile(std::string_view name) {
    if (!IsValidProfileName(name)) return false;
    return Load(ProfilePath(name));
}

std::vector<std::string> ConfigManager::ListProfiles() {
    std::vector<std::string> names;
    const auto dir = ConfigDirectory();

    std::error_code ec;
    std::filesystem::directory_iterator it(dir, ec);
    const std::filesystem::directory_iterator end;
    while (!ec && it != end) {
        const auto& entry = *it;
        std::error_code file_ec;
        if (entry.is_regular_file(file_ec) && !file_ec && entry.path().extension() == ".ss") {
            std::string stem = entry.path().stem().string();
            if (IsValidProfileName(stem)) names.push_back(std::move(stem));
        }
        it.increment(ec);
    }

    std::sort(names.begin(), names.end());
    names.erase(std::unique(names.begin(), names.end()), names.end());
    return names;
}

bool ConfigManager::DeleteProfile(std::string_view name) {
    if (!IsValidProfileName(name)) return false;
    std::error_code ec;
    std::filesystem::remove(ProfilePath(name), ec);
    return !ec;
}

void ConfigManager::SetExcludedEntity(std::string_view classname) {
    if (classname.empty()) return;
    if (excluded_entities_.insert(std::string(classname)).second) dirty_ = true;
}

void ConfigManager::ClearExcludedEntities() {
    if (excluded_entities_.empty()) return;
    excluded_entities_.clear();
    dirty_ = true;
}

std::size_t ConfigManager::DropUnknownSettings() {
    std::size_t dropped = 0;
    for (auto it = settings_.begin(); it != settings_.end();) {
        if (!ConfigManager::ResolveType(it->first)) {
            it = settings_.erase(it);
            ++dropped;
        } else {
            ++it;
        }
    }
    if (dropped != 0) dirty_ = true;
    return dropped;
}

RepairReport ConfigManager::RepairConfig(const std::filesystem::path& path) {
    RepairReport report;
    ConfigManager repaired;
    if (!repaired.Load(path)) {
        // An envelope the cipher cannot decode is not silently discarded: the
        // original bytes move to a sidecar and the full default schema is
        // written in place. A missing file is still a plain failure.
        std::error_code ec;
        if (!std::filesystem::exists(path, ec)) return report;
        const std::filesystem::path sidecar(path.string() + ".kirkware-corrupt");
        std::filesystem::remove(sidecar, ec);
        std::filesystem::copy_file(path, sidecar,
                                   std::filesystem::copy_options::overwrite_existing, ec);
        if (ec) return report;
        report.rebuilt = true;
        settings_.clear();
        excluded_entities_.clear();
        ApplyDefaults();
        report.kept = settings_.size();
        if (!Save(path)) return report;
        report.saved = true;
        dirty_ = false;
        return report;
    }
    report.loaded = true;

    report.dropped = repaired.DropUnknownSettings();
    report.kept = repaired.AllSettings().size();

    if (!repaired.Save(path)) return report;
    report.saved = true;

    // The file and the in-memory state stay in lockstep after a successful
    // repair; a failed write leaves the caller's values untouched.
    settings_ = std::move(repaired.settings_);
    excluded_entities_ = std::move(repaired.excluded_entities_);
    dirty_ = false;
    return report;
}

bool ConfigManager::Save(const std::filesystem::path& path) const {
    std::string ini_content = Serialize();
    std::vector<std::uint8_t> data(ini_content.begin(), ini_content.end());
    auto encrypted = config_persistence::xor_bytes(std::span<const std::uint8_t>(data));
    
    std::ofstream file(path, std::ios::binary);
    if (!file) return false;
    
    file.write(reinterpret_cast<const char*>(encrypted.data()), encrypted.size());
    return file.good();
}

void ConfigManager::ApplyDefaults() noexcept {
    for (const auto& setting : kirkware::menu::kSettings) {
        if (settings_.find(std::string(setting.config_key)) != settings_.end()) continue;
        
        switch (setting.type) {
            case kirkware::menu::SettingType::Bool:
                settings_[std::string(setting.config_key)] = false;
                break;
            case kirkware::menu::SettingType::Int:
                settings_[std::string(setting.config_key)] = setting.int_min;
                break;
            case kirkware::menu::SettingType::Float:
                // 0x340590 explicitly initializes these keys, not their UI minima.
                settings_[std::string(setting.config_key)] =
                    (setting.config_key == "legit_fov" || setting.config_key == "rage_fov" ||
                     setting.config_key == "legit_smoothing_speed") ? 1.0f : setting.float_min;
                break;
            case kirkware::menu::SettingType::Color:
                settings_[std::string(setting.config_key)] = std::array<float, 4>{1.0f, 1.0f, 1.0f, 1.0f};
                break;
            case kirkware::menu::SettingType::String:
                settings_[std::string(setting.config_key)] = std::string{};
                break;
            case kirkware::menu::SettingType::MultiSelect:
                settings_[std::string(setting.config_key)] = std::vector<int>{};
                break;
            case kirkware::menu::SettingType::KeyBind:
                settings_[std::string(setting.config_key)] = setting.int_min;
                break;
        }
    }
    dirty_ = true;
}

void ConfigManager::ParseSection([[maybe_unused]] std::string_view section, [[maybe_unused]] std::string_view content) {
    // Not used directly - parsing happens in Load
}

std::string ConfigManager::Serialize() const {
    std::ostringstream out;
    
    // Write sections in order: b, i, f, c, s, excluded_entities, m
    const std::vector<std::pair<std::string, char>> sections = {
        {"b", 'b'}, {"i", 'i'}, {"f", 'f'}, {"c", 'c'}, 
        {"s", 's'}, {"excluded_entities", 'e'}, {"m", 'm'}
    };
    
    for (const auto& [section_name, type_char] : sections) {
        out << "[" << section_name << "]\n";

        if (type_char == 'e') {
            for (const auto& name : excluded_entities_) out << name << "=1\n";
            out << "\n";
            continue;
        }
        
        for (const auto& [key, value] : settings_) {
            const auto type = ConfigManager::ResolveType(key);
            if (!type) continue;
            if (!SectionMatchesType(section_name, *type)) continue;

            const std::string str = SettingToString(key, value);
            // Empty strings and empty multi-selects are valid values; emit them
            // explicitly so export/import preserves the whole schema instead of
            // silently dropping those keys. Invalid colors and mismatched
            // variants still return "" and are omitted.
            const bool empty_but_valid =
                (*type == kirkware::menu::SettingType::String &&
                 std::holds_alternative<std::string>(value)) ||
                (*type == kirkware::menu::SettingType::MultiSelect &&
                 std::holds_alternative<std::vector<int>>(value));
            if (!str.empty() || empty_but_valid) {
                out << key << "=" << str << "\n";
            }
        }
        out << "\n";
    }
    
    return out.str();
}

std::string ConfigManager::SettingToString(std::string_view key, const SettingValue& value) const {
    // Widget definitions win; native-only keys fall back to the 451-key schema.
    const auto type = ConfigManager::ResolveType(key);
    if (!type) return "";

    try {
        switch (*type) {
            case menu::SettingType::Bool:
                return std::get<bool>(value) ? "1" : "0";
            case menu::SettingType::Int:
                return std::to_string(std::get<int>(value));
            case menu::SettingType::Float: {
                float f = std::get<float>(value);
                char buf[64];
                // 0x8FAF0 passes the fixed %f literal to the formatter.
                std::snprintf(buf, sizeof(buf), "%f", static_cast<double>(f));
                return buf;
            }
            case menu::SettingType::Color: {
                auto arr = std::get<std::array<float, 4>>(value);
                // Defensive model boundary, not recovered native edge semantics.
                for (const auto channel : arr) {
                    if (!std::isfinite(channel) || channel < 0.0f || channel > 1.0f) return "";
                }
                char buf[128];
                // 0x8F1E0: single-precision scaling and truncation, not rounding.
                std::snprintf(buf, sizeof(buf), "%d,%d,%d,%d",
                    static_cast<int>(arr[0] * 255.0f), static_cast<int>(arr[1] * 255.0f),
                    static_cast<int>(arr[2] * 255.0f), static_cast<int>(arr[3] * 255.0f));
                return buf;
            }
            case menu::SettingType::String:
                return std::get<std::string>(value);
            case menu::SettingType::MultiSelect: {
                // Compatibility model only; native index:value|... mapping is unresolved.
                // A live widget may have pushed a bitmask before the save; fold it into
                // the index list the [m] section expects instead of dropping the key.
                if (const auto* vec = std::get_if<std::vector<int>>(&value)) {
                    std::ostringstream oss;
                    for (size_t i = 0; i < vec->size(); ++i) {
                        if (i > 0) oss << ",";
                        oss << (*vec)[i];
                    }
                    return oss.str();
                }
                if (const auto* mask = std::get_if<int>(&value)) {
                    std::ostringstream oss;
                    bool first = true;
                    for (int bit = 0; bit < 32; ++bit) {
                        if (!(*mask & (1 << bit))) continue;
                        if (!first) oss << ",";
                        first = false;
                        oss << bit;
                    }
                    return oss.str();
                }
                return "";
            }
            case menu::SettingType::KeyBind:
                return std::to_string(std::get<int>(value));
        }
    } catch (const std::bad_variant_access&) {
        return "";
    }
    return "";
}

std::optional<SettingValue> ConfigManager::ParseSetting(std::string_view type_char, std::string_view value_str) {
    if (type_char.empty()) return std::nullopt;
    try {
        switch (type_char[0]) {
            case 'b': {  // bool
                int val = 0;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val != 0);
                break;
            }
            case 'i': {  // int
                int val = 0;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val);
                break;
            }
            case 'f': {  // float
                float val = 0.0f;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val);
                break;
            }
            case 'c': {  // Bounded color contract: four byte-valued decimal integers.
                std::array<float, 4> arr{};
                std::string_view remaining = value_str;
                for (int i = 0; i < 4; ++i) {
                    const auto comma = remaining.find(',');
                    if ((i < 3) != (comma != std::string_view::npos)) return std::nullopt;
                    const auto token = remaining.substr(0, comma);
                    int val = 0;
                    auto [ptr, ec] = std::from_chars(token.data(), token.data() + token.size(), val);
                    if (ec != std::errc() || ptr != token.data() + token.size() || val < 0 || val > 255)
                        return std::nullopt;
                    arr[i] = static_cast<float>(val) / 255.0f;
                    if (i < 3) remaining.remove_prefix(comma + 1);
                }
                return SettingValue(arr);
            }
            case 's': {  // string
                return SettingValue(std::string(value_str));
            }
            case 'e': {  // Legacy scalar helper only; Load handles membership separately.
                int val = 0;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val != 0);
                break;
            }
            case 'm': {  // Compatibility model, not native [m] wire-format parity.
                std::vector<int> vec;
                std::string_view remaining = value_str;
                while (!remaining.empty()) {
                    auto comma = remaining.find(',');
                    std::string_view token = (comma == std::string_view::npos) ? remaining : remaining.substr(0, comma);
                    int val = 0;
                    auto [ptr, ec] = std::from_chars(token.data(), token.data() + token.size(), val);
                    if (ec != std::errc()) return std::nullopt;
                    vec.push_back(val);
                    if (comma == std::string_view::npos) break;
                    remaining = remaining.substr(comma + 1);
                }
                return SettingValue(vec);
            }
        }
    } catch (...) {
        return std::nullopt;
    }
    return std::nullopt;
}

} // namespace kirkware::config