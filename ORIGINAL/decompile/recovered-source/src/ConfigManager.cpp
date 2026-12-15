#include "ConfigManager.hpp"
#include <fstream>
#include <cwctype>
#include <iterator>

namespace secretservice::recovered {
static const std::filesystem::path kConfigDir = R"(C:\secretservice\configs)";
const std::filesystem::path& ConfigManager::directory() { return kConfigDir; }

bool ConfigManager::isSafeChild(const std::filesystem::path& file) const {
    std::error_code ec;
    auto base = std::filesystem::weakly_canonical(kConfigDir, ec);
    if (ec) return false;
    auto candidate = std::filesystem::weakly_canonical(file.is_absolute() ? file : (kConfigDir / file), ec);
    if (ec) return false;
    auto b = base.native(); auto c = candidate.native();
#ifdef _WIN32
    // Windows paths are case-insensitive for the normal NTFS configuration.
    for (auto& ch : b) ch = static_cast<wchar_t>(std::towlower(ch));
    for (auto& ch : c) ch = static_cast<wchar_t>(std::towlower(ch));
#endif
    return c.size() >= b.size() && c.compare(0, b.size(), b) == 0 &&
           (c.size() == b.size() || c[b.size()] == std::filesystem::path::preferred_separator);
}

std::vector<std::filesystem::path> ConfigManager::enumerate() const {
    std::vector<std::filesystem::path> out;
    std::error_code ec;
    std::filesystem::create_directories(kConfigDir, ec);
    for (const auto& e : std::filesystem::directory_iterator(kConfigDir, ec))
        if (!ec && e.is_regular_file()) out.push_back(e.path().filename());
    return out;
}

bool ConfigManager::create(const std::string& name, std::string* error) const {
    if (name.empty() || name.find("..") != std::string::npos || name.find('/') != std::string::npos || name.find('\\') != std::string::npos) {
        if (error) *error = "attempt to escape directory";
        return false;
    }
    std::error_code ec; std::filesystem::create_directories(kConfigDir, ec);
    auto p = kConfigDir / name;
    if (!isSafeChild(p)) { if (error) *error = "attempt to escape directory"; return false; }
    std::ofstream f(p, std::ios::binary | std::ios::app);
    if (!f) { if (error) *error = "failed to create config"; return false; }
    return true;
}

std::optional<std::string> ConfigManager::load(const std::filesystem::path& file, std::string* error) const {
    auto p = file.is_absolute() ? file : (kConfigDir / file);
    if (!isSafeChild(p)) { if (error) *error = "attempt to escape directory"; return std::nullopt; }
    std::ifstream f(p, std::ios::binary);
    if (!f) { if (error) *error = "failed to open config file"; return std::nullopt; }
    return std::string(std::istreambuf_iterator<char>(f), {});
}

bool ConfigManager::save(const std::filesystem::path& file, const std::string& data, std::string* error) const {
    auto p = file.is_absolute() ? file : (kConfigDir / file);
    if (!isSafeChild(p)) { if (error) *error = "attempt to escape directory"; return false; }
    std::ofstream f(p, std::ios::binary | std::ios::trunc);
    if (!f) { if (error) *error = "failed to open config file"; return false; }
    f.write(data.data(), static_cast<std::streamsize>(data.size()));
    return static_cast<bool>(f);
}
} // namespace secretservice::recovered
