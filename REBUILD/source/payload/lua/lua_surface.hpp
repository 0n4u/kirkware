// Lua surface: the script store and the API registry.
//
// PROVENANCE. Two layers, each at the confidence the recovery actually supports.
//
// 1. ScriptStore -- the *contract* is recovered. `research/decompile/
//    recovered-source/src/LuaManager.cpp` preserves the original autorun
//    directory model: one flat directory, ".lua" files only, and a name is
//    refused when it is empty or contains "..", "/" or "\". Its isSafeChild then
//    re-checks with canonical paths and case-folds on Windows, so a name that
//    slips past the cheap test still cannot leave the directory. That contract is
//    implemented here unchanged. The directory itself is not the original's
//    (C:\secretservice\luas): writing into another product's tree is not part of
//    this reconstruction.
//
// 2. ApiRegistry -- the module/function registration semantics are recovered
//    (same file, LuaApi: duplicate module names refused, unregister by name,
//    ordered enumeration). What is NOT recovered is the host binding: the
//    original registered these callbacks into the *engine's* lua_State
//    (Garry's Mod's lua_shared.dll), and `lua_State*` appears as the receiver of
//    every recovered lua-gmod member. There is no lua_State in an offline build,
//    so the registry holds the surface and leaves the push-into-Lua step to the
//    caller that has one. No C-API call is fabricated here.
//
// The recovered members, with the RVA each was classified at, are listed in
// kRecoveredLuaMembers. Being listed is not the same as being registered: the
// registry is populated by whoever holds the live state.
#pragma once

#include <algorithm>
#include <cstddef>
#include <cwctype>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <optional>
#include <string>
#include <string_view>
#include <system_error>
#include <vector>

namespace kirkware::lua {

// One flat directory of .lua files, as recovered.
inline constexpr const char* kDefaultLuaDirectory = "kirkware/luas";

class ScriptStore {
public:
    explicit ScriptStore(std::filesystem::path root) : root_(std::move(root)) {}

    const std::filesystem::path& Root() const noexcept { return root_; }

    // Creates the directory if needed. A root that cannot be canonicalised is
    // reported rather than silently treated as empty.
    bool Ready(std::string* error) const {
        std::error_code ec;
        std::filesystem::create_directories(root_, ec);
        if (ec) {
            if (error) *error = "failed to create lua directory";
            return false;
        }
        (void)std::filesystem::weakly_canonical(root_, ec);
        if (ec) {
            if (error) *error = "lua directory cannot be resolved";
            return false;
        }
        return true;
    }

    // Flat, sorted, ".lua" only. Sorted so the editor tab has a stable order
    // instead of whatever the directory iterator happens to return.
    std::vector<std::string> Enumerate() const {
        std::vector<std::string> out;
        std::error_code ec;
        std::filesystem::create_directories(root_, ec);
        for (const auto& entry : std::filesystem::directory_iterator(root_, ec)) {
            if (ec) break;
            if (!entry.is_regular_file()) continue;
            if (entry.path().extension() != ".lua") continue;
            out.push_back(entry.path().filename().string());
        }
        std::sort(out.begin(), out.end());
        return out;
    }

    std::optional<std::string> Load(std::string_view name, std::string* error) const {
        const auto path = Resolve(name, error);
        if (!path) return std::nullopt;
        std::ifstream file(*path, std::ios::binary);
        if (!file) {
            if (error) *error = "failed to open lua file";
            return std::nullopt;
        }
        return std::string(std::istreambuf_iterator<char>(file),
                           std::istreambuf_iterator<char>());
    }

    bool Save(std::string_view name, std::string_view source, std::string* error) const {
        const auto path = Resolve(name, error);
        if (!path) return false;
        std::ofstream file(*path, std::ios::binary | std::ios::trunc);
        if (!file) {
            if (error) *error = "failed to save lua";
            return false;
        }
        file.write(source.data(), static_cast<std::streamsize>(source.size()));
        return static_cast<bool>(file);
    }

    // Creating never truncates: an existing script must not be wiped by pressing
    // "new" on a name that is already taken.
    bool Create(std::string_view name, std::string* error) const {
        const auto path = Resolve(name, error);
        if (!path) return false;
        std::error_code ec;
        if (std::filesystem::exists(*path, ec)) {
            if (error) *error = "lua already exists";
            return false;
        }
        std::ofstream file(*path, std::ios::binary | std::ios::app);
        if (!file) {
            if (error) *error = "failed to create lua";
            return false;
        }
        return true;
    }

    // Removes an existing script. Missing files are reported, not ignored.
    bool Delete(std::string_view name, std::string* error) const {
        const auto path = Resolve(name, error);
        if (!path) return false;
        std::error_code ec;
        if (!std::filesystem::exists(*path, ec)) {
            if (error) *error = "lua not found";
            return false;
        }
        if (!std::filesystem::remove(*path, ec) || ec) {
            if (error) *error = "failed to delete lua";
            return false;
        }
        return true;
    }

    // The recovered name rules, then the canonical containment re-check.
    bool IsSafeChild(std::filesystem::path path) const {
        std::error_code ec;
        const auto base = std::filesystem::weakly_canonical(root_, ec);
        if (ec) return false;
        const auto target = std::filesystem::weakly_canonical(path, ec);
        if (ec) return false;

        auto b = base.native();
        auto c = target.native();
#ifdef _WIN32
        for (auto& ch : b) ch = static_cast<wchar_t>(std::towlower(ch));
        for (auto& ch : c) ch = static_cast<wchar_t>(std::towlower(ch));
#endif
        if (c.size() < b.size()) return false;
        if (c.compare(0, b.size(), b) != 0) return false;
        return c.size() == b.size() ||
               c[b.size()] == std::filesystem::path::preferred_separator;
    }

private:
    std::optional<std::filesystem::path> Resolve(std::string_view name,
                                                std::string* error) const {
        if (name.empty() || name.find("..") != std::string_view::npos ||
            name.find('/') != std::string_view::npos ||
            name.find('\\') != std::string_view::npos) {
            if (error) *error = "attempt to escape directory";
            return std::nullopt;
        }
        std::string filename(name);
        if (filename.size() < 4 || filename.compare(filename.size() - 4, 4, ".lua") != 0) {
            filename += ".lua";
        }
        const auto path = root_ / filename;
        if (!IsSafeChild(path)) {
            if (error) *error = "attempt to escape directory";
            return std::nullopt;
        }
        return path;
    }

    std::filesystem::path root_;
};

// Module/function registration, matching the recovered LuaApi semantics.
class ApiRegistry {
public:
    bool RegisterModule(const std::string& name, std::vector<std::string> functions,
                        std::string* error) {
        if (name.empty()) {
            if (error) *error = "module name cannot be empty";
            return false;
        }
        for (const auto& existing : names_) {
            if (existing == name) {
                if (error) *error = "module already registered: " + name;
                return false;
            }
        }
        names_.push_back(name);
        modules_.push_back(std::move(functions));
        return true;
    }

    bool UnregisterModule(const std::string& name, std::string* error) {
        for (std::size_t i = 0; i < names_.size(); ++i) {
            if (names_[i] != name) continue;
            names_.erase(names_.begin() + static_cast<std::ptrdiff_t>(i));
            modules_.erase(modules_.begin() + static_cast<std::ptrdiff_t>(i));
            return true;
        }
        if (error) *error = "module not found: " + name;
        return false;
    }

    std::optional<std::vector<std::string>> Functions(const std::string& name) const {
        for (std::size_t i = 0; i < names_.size(); ++i) {
            if (names_[i] == name) return modules_[i];
        }
        return std::nullopt;
    }

    std::vector<std::string> ModuleNames() const { return names_; }
    std::size_t ModuleCount() const noexcept { return names_.size(); }
    void Clear() { names_.clear(); modules_.clear(); }

private:
    std::vector<std::string> names_;
    std::vector<std::vector<std::string>> modules_;
};

// The recovered lua-gmod members, each with the RVA it was classified at in
// `research/decompile/analysis/hexrays-classification.csv`. Listed so the binding
// side has an authoritative checklist; nothing here is registered by this file.
struct RecoveredLuaMember {
    const char* member;
    const char* rva;
};

inline constexpr RecoveredLuaMember kRecoveredLuaMembers[] = {
    {"Entity metatable",            "0x2B510"},
    {"Entity metatable (cheat)",    "0x2F420"},
    {"__reference",                 "0x57A60"},
    {"__newindex",                  "0x5A0A0"},
    {"__index",                     "0x75360"},
    {"__index (variant)",           "0x76800"},
    {"__newindex (variant)",        "0xCCA30"},
    {"net.* dispatch",              "0x17E610"},
    {"_COL3F colour bridge",        "0x218620"},
    {"_COL3F colour bridge (UI)",   "0x21BE80"},
    {"UI::create_button",           "0xD4430"},
    {"UI::create_playerlist_button", "0xD4400"},
    {"Console::add_command",        "0xD4390"},
};

inline constexpr std::size_t kRecoveredLuaMemberCount =
    sizeof(kRecoveredLuaMembers) / sizeof(kRecoveredLuaMembers[0]);

}  // namespace kirkware::lua
