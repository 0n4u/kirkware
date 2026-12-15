// secret.config - end-to-end port of the measured builder 0xB86C0.
//
// Native layout (bootstrap-b1.dll, RVA):
//   builder   0xB86C0  get 0xB6880  set 0xB6E90  load 0xB7990
//   save      0xB7D90  list 0xB8090 directory 0xB81A0 type 0xB8220
//
// Type resolution order is taken from the handler namespace scans, not the
// docs prose: get probes bool, color, float, int, string, multi; set probes
// bool, float, int, color, multi, string; type reports bool, int, float,
// color, multi, string. ConfigManager::ResolveType reproduces the same
// key -> SettingType binding from the recovered 451-key schema.
//
// Storage routes through menu::GetConfigPersistence().Manager(), the same
// manager the recovered renderer and the gameplay kernels read. Native wrote
// six typed maps (bool/int/float/color/multi/string); the manager carries the
// same six shapes in one variant map, so member behavior is preserved without
// duplicating the store. Profile files live under the kirkware config
// directory, not C:/secretservice/configs (see gmod_surface_port.md).
#include "lua_gmod_config.hpp"

#include "config/config_manager.hpp"
#include "debug/kw_log.hpp"
#include "lua_bind.hpp"
#include "menu/config_persistence.hpp"
#include "menu/menu_config.hpp"

#include <array>
#include <cstddef>
#include <cstdlib>
#include <filesystem>
#include <string>
#include <string_view>
#include <system_error>
#include <vector>

namespace kirkware::lua {
namespace {

Bindings& B() {
    return Resolve();
}

int Fail(LuaState* L, const char* message) {
    return B().error(L, "%s", message);
}

std::string ArgString(LuaState* L, int index) {
    std::size_t length = 0;
    const char* text = B().tolstring(L, index, &length);
    if (text == nullptr) return {};
    return std::string(text, length);
}

config::ConfigManager& LiveConfig() {
    auto& persistence = menu::GetConfigPersistence();
    // Native maps are seeded before Lua runs. The renderer normally applies the
    // 451-key defaults at startup; seed them here when a script is the first
    // consumer so get/type never sees a schema key with no stored value.
    if (persistence.Manager().AllSettings().empty()) {
        persistence.InitializeDefaults();
    }
    return persistence.Manager();
}

// 0xB934C0 equivalent: refuse anything that can leave the profile directory
// before the name ever reaches the filesystem.
bool EscapesDirectory(std::string_view name) {
    if (name.find("..") != std::string_view::npos) return true;
    if (name.find('/') != std::string_view::npos) return true;
    if (name.find('\\') != std::string_view::npos) return true;
    if (name.size() >= 2 && name[1] == ':') return true;
    return false;
}

int PushMultiTable(LuaState* L, const std::string& key, const config::ConfigManager& cfg) {
    Bindings& b = B();

    // The typed store keeps multi as vector<int> (live edits) or int mask
    // (profiles written by the native-shaped serializer). Both collapse here.
    unsigned mask = 0;
    int highest = -1;
    if (const auto selected = cfg.Get<std::vector<int>>(key)) {
        for (const int index : *selected) {
            if (index >= 0 && index < 32) {
                mask |= 1u << index;
                if (index > highest) highest = index;
            }
        }
    } else if (const auto stored = cfg.GetMask(key)) {
        mask = static_cast<unsigned>(*stored);
        for (int bit = 31; bit >= 0; --bit) {
            if ((mask & (1u << bit)) != 0) {
                highest = bit;
                break;
            }
        }
    }

    // 0xB6880 emits one string-keyed boolean per entry of the native multi
    // map; the recovered schema gives the option count when the key has a
    // widget. Without one, only the set bits are emitted.
    const menu::SettingDef* definition = menu::FindSetting(key);
    const int count = definition != nullptr ? definition->item_count : highest + 1;

    b.createtable(L, 0, 0);
    for (int index = 0; index < count; ++index) {
        const bool selected = index >= 0 && index < 32 && (mask & (1u << index)) != 0;
        b.pushboolean(L, selected ? 1 : 0);
        const std::string field = std::to_string(index);
        b.setfield(L, -2, field.c_str());
    }
    return 1;
}

int LGet(LuaState* L) {
    Bindings& b = B();
    const std::string key = ArgString(L, 1);
    const auto type = config::ConfigManager::ResolveType(key);
    if (!type) return Fail(L, "config.get: invalid config name");

    config::ConfigManager& cfg = LiveConfig();
    using menu::SettingType;
    switch (*type) {
        case SettingType::Bool: {
            const auto value = cfg.Get<bool>(key);
            if (!value) return Fail(L, "config.get: invalid config name");
            b.pushboolean(L, *value ? 1 : 0);
            return 1;
        }
        case SettingType::Int: {
            const auto value = cfg.Get<int>(key);
            if (!value) return Fail(L, "config.get: invalid config name");
            b.pushinteger(L, static_cast<long long>(*value));
            return 1;
        }
        case SettingType::Float: {
            const auto value = cfg.Get<float>(key);
            if (!value) return Fail(L, "config.get: invalid config name");
            b.pushnumber(L, static_cast<double>(*value));
            return 1;
        }
        case SettingType::Color: {
            const auto value = cfg.Get<std::array<float, 4>>(key);
            if (!value) return Fail(L, "config.get: invalid config name");
            // Native and docs agree: color channels cross the Lua boundary in
            // 0..255 even though the store is normalized to 0..1.
            for (const float channel : *value) {
                b.pushnumber(L, static_cast<double>(channel) * 255.0);
            }
            return 4;
        }
        case SettingType::String: {
            const auto value = cfg.Get<std::string>(key);
            if (!value) return Fail(L, "config.get: invalid config name");
            b.pushlstring(L, value->data(), value->size());
            return 1;
        }
        case SettingType::MultiSelect:
            return PushMultiTable(L, key, cfg);
        case SettingType::KeyBind: {
            // Native has no keybind map; hotkeys serialize through the int map.
            const auto value = cfg.Get<int>(key);
            if (!value) return Fail(L, "config.get: invalid config name");
            b.pushinteger(L, static_cast<long long>(*value));
            return 1;
        }
    }
    return Fail(L, "config.get: invalid config name");
}

int LSet(LuaState* L) {
    Bindings& b = B();
    const std::string key = ArgString(L, 1);
    const auto type = config::ConfigManager::ResolveType(key);
    if (!type) return Fail(L, "config.set: invalid config name");

    config::ConfigManager& cfg = LiveConfig();
    using menu::SettingType;
    switch (*type) {
        case SettingType::Bool: {
            if (b.type(L, 2) != 1 /* LUA_TBOOLEAN */) {
                return Fail(L, "config.set: invalid value type for boolean config");
            }
            cfg.Set(key, b.toboolean(L, 2) != 0);
            return 0;
        }
        case SettingType::Int:
        case SettingType::KeyBind: {
            if (b.type(L, 2) != 3 /* LUA_TNUMBER */) {
                return Fail(L, "config.set: invalid value type for integer config");
            }
            cfg.Set(key, static_cast<int>(b.tointeger(L, 2)));
            return 0;
        }
        case SettingType::Float: {
            if (b.type(L, 2) != 3 /* LUA_TNUMBER */) {
                return Fail(L, "config.set: invalid value type for float config");
            }
            cfg.Set(key, static_cast<float>(b.tonumber(L, 2)));
            return 0;
        }
        case SettingType::Color: {
            if (b.type(L, 2) != 5 /* LUA_TTABLE */) {
                return Fail(L, "config.set: invalid value type for color config");
            }
            std::array<float, 4> channels{};
            for (int i = 0; i < 4; ++i) {
                b.rawgeti(L, 2, i + 1);
                channels[static_cast<std::size_t>(i)] =
                    static_cast<float>(b.tonumber(L, -1) / 255.0);
                b.settop(L, -2);
            }
            cfg.Set(key, channels);
            return 0;
        }
        case SettingType::MultiSelect: {
            if (b.type(L, 2) != 5 /* LUA_TTABLE */) {
                return Fail(L, "config.set: invalid value type for multi config");
            }
            unsigned mask = 0;
            b.pushnil(L);
            while (b.next(L, 2) != 0) {
                if (b.type(L, -2) != 4 /* LUA_TSTRING */) {
                    return Fail(L, "config.set: invalid key type, expected string for multi config");
                }
                if (b.type(L, -1) != 1 /* LUA_TBOOLEAN */) {
                    return Fail(L, "config.set: unsupported type in table");
                }
                if (b.toboolean(L, -1) != 0) {
                    const int index = std::atoi(ArgString(L, -2).c_str());
                    if (index >= 0 && index < 32) mask |= 1u << index;
                }
                b.settop(L, -2);
            }
            std::vector<int> selected;
            for (int index = 0; index < 32; ++index) {
                if ((mask & (1u << index)) != 0) selected.push_back(index);
            }
            cfg.Set(key, std::move(selected));
            return 0;
        }
        case SettingType::String: {
            if (b.type(L, 2) != 4 /* LUA_TSTRING */) {
                return Fail(L, "config.set: invalid value type for string config");
            }
            cfg.Set(key, ArgString(L, 2));
            return 0;
        }
    }
    return Fail(L, "config.set: invalid config name");
}

int LLoad(LuaState* L) {
    const std::string name = ArgString(L, 1);
    if (name.empty()) return Fail(L, "config.load: invalid config name");
    if (EscapesDirectory(name)) return Fail(L, "config.load: attempt to escape directory");
    if (!config::ConfigManager::IsValidProfileName(name)) {
        return Fail(L, "config.load: invalid config name");
    }

    const std::filesystem::path path = config::ConfigManager::ProfilePath(name);
    std::error_code ec;
    if (path.empty() || !std::filesystem::is_regular_file(path, ec)) {
        return Fail(L, "config.load: config does not exist");
    }

    // Keep native merge semantics: keys the profile omits keep their seeded
    // defaults rather than disappearing from the store.
    (void)LiveConfig();
    if (!menu::GetConfigPersistence().LoadProfile(name)) {
        KW_WARN(Lua, "config.load: profile \"%s\" could not be read", name.c_str());
    } else {
        KW_INFO(Lua, "config.load: loaded \"%s\"", name.c_str());
    }
    return 0;
}

int LSave(LuaState* L) {
    const std::string name = ArgString(L, 1);
    if (name.empty()) return Fail(L, "config.save: invalid config name");
    if (EscapesDirectory(name)) return Fail(L, "config.save: attempt to escape directory");
    if (!config::ConfigManager::IsValidProfileName(name)) {
        return Fail(L, "config.save: invalid config name");
    }

    // SaveProfile folds live menu state into the manager first, matching the
    // native handler's store-then-write order.
    (void)LiveConfig();
    if (!menu::GetConfigPersistence().SaveProfile(name)) {
        KW_WARN(Lua, "config.save: profile \"%s\" could not be written", name.c_str());
    } else {
        KW_INFO(Lua, "config.save: saved \"%s\"", name.c_str());
    }
    return 0;
}

int LList(LuaState* L) {
    Bindings& b = B();
    const std::vector<std::string> names = config::ConfigManager::ListProfiles();
    b.createtable(L, static_cast<int>(names.size()), 0);
    for (std::size_t i = 0; i < names.size(); ++i) {
        b.pushinteger(L, static_cast<long long>(i + 1));
        b.pushlstring(L, names[i].data(), names[i].size());
        b.rawseti(L, -3, static_cast<int>(i + 1));
    }
    return 1;
}

int LDirectory(LuaState* L) {
    Bindings& b = B();
    const std::string directory = config::ConfigManager::ConfigDirectory().string();
    b.pushlstring(L, directory.data(), directory.size());
    return 1;
}

int LType(LuaState* L) {
    Bindings& b = B();
    const std::string key = ArgString(L, 1);
    const auto type = config::ConfigManager::ResolveType(key);
    if (!type) return Fail(L, "config.type: invalid config name");

    const char* name = nullptr;
    using menu::SettingType;
    switch (*type) {
        case SettingType::Bool: name = "bool"; break;
        case SettingType::Int: name = "int"; break;
        case SettingType::Float: name = "float"; break;
        case SettingType::Color: name = "color"; break;
        case SettingType::MultiSelect: name = "multi"; break;
        case SettingType::String: name = "string"; break;
        case SettingType::KeyBind: name = "int"; break;
    }
    if (name == nullptr) return Fail(L, "config.type: invalid config name");
    b.pushcstring(L, name);
    return 1;
}

} // namespace

int GmodConfigDispatch(LuaState* L, std::string_view path) {
    if (path.rfind("config/", 0) != 0) return -1;
    Bindings& b = B();
    if (!b.ready) {
        KW_ERROR(Lua, "secret.config: lua_shared.dll bindings unavailable");
        return -1;
    }

    const std::string_view member = path.substr(7);
    if (member == "get") return LGet(L);
    if (member == "set") return LSet(L);
    if (member == "load") return LLoad(L);
    if (member == "save") return LSave(L);
    if (member == "list") return LList(L);
    if (member == "directory") return LDirectory(L);
    if (member == "type") return LType(L);
    return -1;
}

} // namespace kirkware::lua
