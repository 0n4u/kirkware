// secret.steam - end-to-end port of the measured builder 0xB9860.
//
// Native layout (bootstrap-b1.dll, RVA):
//   builder            0xB9860
//   invite_friend      0xB9030  set_presence       0xB9190
//   award_achievement  0xB9280  set_name           0xB9440
//   get_name           0xB94E0  get_id64           0xB9540
//   get_id3            0xB95C0  get_id             0xB96B0
//
// The measured bodies dispatch through the game's ISteamFriends / ISteamUser
// objects at 0x76BCF0 / 0x76BCF8 and the achievement manager at 0x76BD00:
//   invite_friend  local GetSteamID -> GetFriendRichPresence(local,"connect")
//                  -> InviteUserToGame(target, connect)
//   set_presence   lua_isstring(1) ? SetRichPresence(arg1,arg2) : ClearRichPresence()
//   award_achievement  index -> achievement object -> SetAchievement(name),
//                  StoreStats, then mark the local manager entry
//   set_name       SetPersonaName(arg1)
//   get_name       GetPersonaName() -> 1 string
//   get_id64       local CSteamID -> decimal string
//   get_id3        "[U:1:" + account_id + "]"
//   get_id         "STEAM_0:" + (account&1) + ":" + (account>>1)
// Argument 1 of invite_friend/set_name is luaL_checklstring; award index is
// (int)luaL_checknumber; the two achievement errors are the measured strings.
//
// Steam access: the payload has no bridge, so the game's steam_api64.dll is
// used as-is (never loaded twice). Interfaces and flat exports resolve once on
// first use; a missing piece logs one warning and returns the neutral value of
// the measured shape instead of letting a null dereference take the process.
#include "lua_gmod_steam.hpp"

#include "debug/kw_log.hpp"
#include "lua_bind.hpp"

#include <cstddef>
#include <cstdint>
#include <initializer_list>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_set>

namespace kirkware::lua {
namespace {

Bindings& B() {
    return Resolve();
}

// Flat steam_api64 exports. CSteamID is a single uint64 and crosses the ABI
// like one; the flat accessors return interface pointers.
using InterfaceFn = void* (*)();
using GetPersonaNameFn = const char* (*)(void*);
using SetPersonaNameFn = bool (*)(void*, const char*);
using SetRichPresenceFn = bool (*)(void*, const char*, const char*);
using ClearRichPresenceFn = void (*)(void*);
using GetFriendRichPresenceFn = const char* (*)(void*, std::uint64_t, const char*);
using InviteUserToGameFn = bool (*)(void*, std::uint64_t, const char*);
using GetSteamIdFn = std::uint64_t (*)(void*);
using GetNumAchievementsFn = std::uint32_t (*)(void*);
using GetAchievementNameFn = const char* (*)(void*, std::uint32_t);
using SetAchievementFn = bool (*)(void*, const char*);
using StoreStatsFn = bool (*)(void*);

template <typename Fn>
Fn Proc(HMODULE module, const char* name) {
    return reinterpret_cast<Fn>(GetProcAddress(module, name));
}

// Interface version names drift between SDKs (GMod ships a newer steam_api64
// than the v017/v021 pair the client build was compiled against), so try the
// measured-era name first and the current one second.
void* ResolveInterface(HMODULE module, std::initializer_list<const char*> names) {
    for (const char* name : names) {
        const InterfaceFn fn = Proc<InterfaceFn>(module, name);
        if (fn == nullptr) continue;
        void* iface = fn();
        if (iface != nullptr) return iface;
    }
    return nullptr;
}

struct SteamApi {
    HMODULE module = nullptr;
    void* friends = nullptr;
    void* user = nullptr;
    void* stats = nullptr;

    GetPersonaNameFn get_persona_name = nullptr;
    SetPersonaNameFn set_persona_name = nullptr;
    SetRichPresenceFn set_rich_presence = nullptr;
    ClearRichPresenceFn clear_rich_presence = nullptr;
    GetFriendRichPresenceFn get_friend_rich_presence = nullptr;
    InviteUserToGameFn invite_user_to_game = nullptr;

    GetSteamIdFn get_steam_id = nullptr;

    GetNumAchievementsFn get_num_achievements = nullptr;
    GetAchievementNameFn get_achievement_name = nullptr;
    SetAchievementFn set_achievement = nullptr;
    StoreStatsFn store_stats = nullptr;
};

SteamApi DetectSteam() {
    SteamApi api;
    api.module = GetModuleHandleA("steam_api64.dll");
    if (api.module == nullptr) return api;

    api.friends = ResolveInterface(api.module, {
        "SteamAPI_SteamFriends_v017", "SteamAPI_SteamFriends_v018"});
    api.user = ResolveInterface(api.module, {
        "SteamAPI_SteamUser_v021", "SteamAPI_SteamUser_v022",
        "SteamAPI_SteamUser_v023"});
    api.stats = ResolveInterface(api.module, {
        "SteamAPI_SteamUserStats_v012", "SteamAPI_SteamUserStats_v013"});

    if (api.friends != nullptr) {
        api.get_persona_name = Proc<GetPersonaNameFn>(
            api.module, "SteamAPI_ISteamFriends_GetPersonaName");
        api.set_persona_name = Proc<SetPersonaNameFn>(
            api.module, "SteamAPI_ISteamFriends_SetPersonaName");
        api.set_rich_presence = Proc<SetRichPresenceFn>(
            api.module, "SteamAPI_ISteamFriends_SetRichPresence");
        api.clear_rich_presence = Proc<ClearRichPresenceFn>(
            api.module, "SteamAPI_ISteamFriends_ClearRichPresence");
        api.get_friend_rich_presence = Proc<GetFriendRichPresenceFn>(
            api.module, "SteamAPI_ISteamFriends_GetFriendRichPresence");
        api.invite_user_to_game = Proc<InviteUserToGameFn>(
            api.module, "SteamAPI_ISteamFriends_InviteUserToGame");
    }
    if (api.user != nullptr) {
        api.get_steam_id = Proc<GetSteamIdFn>(
            api.module, "SteamAPI_ISteamUser_GetSteamID");
    }
    if (api.stats != nullptr) {
        api.get_num_achievements = Proc<GetNumAchievementsFn>(
            api.module, "SteamAPI_ISteamUserStats_GetNumAchievements");
        api.get_achievement_name = Proc<GetAchievementNameFn>(
            api.module, "SteamAPI_ISteamUserStats_GetAchievementName");
        api.set_achievement = Proc<SetAchievementFn>(
            api.module, "SteamAPI_ISteamUserStats_SetAchievement");
        api.store_stats = Proc<StoreStatsFn>(
            api.module, "SteamAPI_ISteamUserStats_StoreStats");
    }
    return api;
}

SteamApi& Api() {
    static SteamApi api = DetectSteam();
    return api;
}

// CSteamID(account_id, universe=1, type=1, instance=1) as built by 0xB93400.
constexpr std::uint64_t kSteamIdIndividual = 0x0110000100000000ull;

// stoull(text, nullptr, 10): leading whitespace / '+' accepted, trailing bytes
// ignored, value truncated to the account id afterwards. Native threw on no
// digits; this port no-ops instead of crossing Lua with a C++ exception.
bool ParseSteamId64(std::string_view text, std::uint64_t* out) {
    std::size_t at = 0;
    while (at < text.size()) {
        const char c = text[at];
        if (c != ' ' && c != '\t' && c != '\n' && c != '\r' && c != '\v' && c != '\f') break;
        ++at;
    }
    if (at < text.size() && text[at] == '+') ++at;
    const std::size_t first_digit = at;
    std::uint64_t value = 0;
    while (at < text.size() && text[at] >= '0' && text[at] <= '9') {
        value = value * 10u + static_cast<unsigned>(text[at] - '0');
        ++at;
    }
    if (at == first_digit) return false;
    *out = value;
    return true;
}

void WarnOnce(const char* member) {
    static std::mutex mutex;
    static std::unordered_set<std::string> warned;
    bool first = false;
    {
        std::lock_guard<std::mutex> lock(mutex);
        first = warned.insert(member).second;
    }
    if (first) {
        KW_WARN(Lua, "secret.steam.%s: steam_api64.dll interface or export unavailable",
                member);
    }
}

void WarnInvalidSteamIdOnce(const char* member, std::string_view text) {
    static std::mutex mutex;
    static std::unordered_set<std::string> warned;
    bool first = false;
    {
        std::lock_guard<std::mutex> lock(mutex);
        first = warned.insert(member).second;
    }
    if (first) {
        KW_WARN(Lua, "secret.steam.%s: '%.*s' is not a decimal SteamID64; ignored",
                member, static_cast<int>(text.size()), text.data());
    }
}

int LInviteFriend(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    std::size_t length = 0;
    const char* text = b.checklstring(L, 1, &length);
    std::uint64_t parsed = 0;
    if (!ParseSteamId64(std::string_view(text != nullptr ? text : "",
                                        text != nullptr ? length : 0), &parsed)) {
        WarnInvalidSteamIdOnce("invite_friend", text != nullptr ? text : "");
        return 0;
    }
    if (api.friends == nullptr || api.user == nullptr ||
        api.get_friend_rich_presence == nullptr || api.get_steam_id == nullptr ||
        api.invite_user_to_game == nullptr) {
        WarnOnce("invite_friend");
        return 0;
    }

    const std::uint64_t target = kSteamIdIndividual | (parsed & 0xFFFFFFFFull);
    const std::uint64_t local = api.get_steam_id(api.user);
    const char* connect = api.get_friend_rich_presence(api.friends, local, "connect");
    api.invite_user_to_game(api.friends, target, connect != nullptr ? connect : "");
    return 0;
}

int LSetPresence(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    if (b.isstring(L, 1) != 0) {
        const char* key = b.tolstring(L, 1, nullptr);
        std::size_t value_length = 0;
        const char* value = b.checklstring(L, 2, &value_length);
        if (api.friends == nullptr || api.set_rich_presence == nullptr) {
            WarnOnce("set_presence");
            return 0;
        }
        api.set_rich_presence(api.friends, key != nullptr ? key : "",
                              value != nullptr ? value : "");
    } else {
        // 0xB9190 else branch: no key (nil/none) clears every presence key.
        if (api.friends == nullptr || api.clear_rich_presence == nullptr) {
            WarnOnce("set_presence");
            return 0;
        }
        api.clear_rich_presence(api.friends);
    }
    return 0;
}

int LAwardAchievement(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    // 0xB9280 casts luaL_checknumber to int before the range check.
    const int index = static_cast<int>(b.checknumber(L, 1));
    if (api.stats == nullptr || api.get_num_achievements == nullptr ||
        api.get_achievement_name == nullptr || api.set_achievement == nullptr ||
        api.store_stats == nullptr) {
        // Measured body: a null achievement manager returns 0 without error.
        WarnOnce("award_achievement");
        return 0;
    }

    const int count = static_cast<int>(api.get_num_achievements(api.stats));
    if (index < 0 || index >= count) {
        b.error(L, "steam.award_achievement: invalid achievement ID");
        return 0;
    }
    const char* name = api.get_achievement_name(api.stats,
                                                static_cast<std::uint32_t>(index));
    if (name == nullptr) {
        b.error(L, "steam.award_achievement: failed to retrieve achievement");
        return 0;
    }
    api.set_achievement(api.stats, name);
    api.store_stats(api.stats);
    return 0;
}

int LSetName(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    std::size_t length = 0;
    const char* name = b.checklstring(L, 1, &length);
    if (api.friends == nullptr || api.set_persona_name == nullptr) {
        WarnOnce("set_name");
        return 0;
    }
    api.set_persona_name(api.friends, name != nullptr ? name : "");
    return 0;
}

int LGetName(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    if (api.friends == nullptr || api.get_persona_name == nullptr) {
        WarnOnce("get_name");
        b.pushlstring(L, "", 0);
        return 1;
    }
    const char* name = api.get_persona_name(api.friends);
    if (name == nullptr) {
        b.pushlstring(L, "", 0);
    } else {
        b.pushcstring(L, name);
    }
    return 1;
}

int LGetId64(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    if (api.user == nullptr || api.get_steam_id == nullptr) {
        WarnOnce("get_id64");
        b.pushlstring(L, "", 0);
        return 1;
    }
    const std::string text = std::to_string(api.get_steam_id(api.user));
    b.pushlstring(L, text.data(), text.size());
    return 1;
}

int LGetId3(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    if (api.user == nullptr || api.get_steam_id == nullptr) {
        WarnOnce("get_id3");
        b.pushlstring(L, "", 0);
        return 1;
    }
    // 0xB95C0: account id = low dword; "[U:1:<account>]".
    const std::uint32_t account =
        static_cast<std::uint32_t>(api.get_steam_id(api.user));
    const std::string text = "[U:1:" + std::to_string(account) + "]";
    b.pushlstring(L, text.data(), text.size());
    return 1;
}

int LGetId(LuaState* L) {
    Bindings& b = B();
    SteamApi& api = Api();

    if (api.user == nullptr || api.get_steam_id == nullptr) {
        WarnOnce("get_id");
        b.pushlstring(L, "", 0);
        return 1;
    }
    // 0xB96B0: "STEAM_0:" + account%2 + ":" + account/2.
    const std::uint32_t account =
        static_cast<std::uint32_t>(api.get_steam_id(api.user));
    const std::string text = "STEAM_0:" + std::to_string(account % 2u) + ":" +
                             std::to_string(account / 2u);
    b.pushlstring(L, text.data(), text.size());
    return 1;
}

} // namespace

int GmodSteamDispatch(GmodLuaState* L, std::string_view path) {
    if (path.rfind("steam/", 0) != 0) return -1;
    Bindings& b = B();
    if (!b.ready) {
        KW_ERROR(Lua, "secret.steam: lua_shared.dll bindings unavailable");
        return -1;
    }

    const std::string_view member = path.substr(6);
    if (member == "invite_friend") return LInviteFriend(L);
    if (member == "set_presence") return LSetPresence(L);
    if (member == "award_achievement") return LAwardAchievement(L);
    if (member == "set_name") return LSetName(L);
    if (member == "get_name") return LGetName(L);
    if (member == "get_id64") return LGetId64(L);
    if (member == "get_id3") return LGetId3(L);
    if (member == "get_id") return LGetId(L);
    return -1;
}

} // namespace kirkware::lua
