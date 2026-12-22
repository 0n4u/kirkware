#pragma once
// F4 player identity. The engine hands over the full player_info_t (name,
// userid, SteamID string, friends id/name, fakeplayer/hltv flags); this header
// turns that into a row the playerlist and ESP name modes can share, and wraps
// the flat steam_api64 exports for friend relationship / persona name.
//
// Every lookup reports unknown explicitly: a null Steam interface or a missing
// field leaves the flag false, never a fabricated "friend" or "user".
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include <windows.h>

namespace kirkware::gameplay {

struct PlayerInfoRow {
    int index = 0;
    char name[64]{};        // engine name (player_info_t::name)
    char steam_name[64]{};  // persona/friends name
    char steam_guid[33]{};  // STEAM_0:1:... / [U:1:...]
    char usergroup[32]{};   // empty when the receive tables do not carry it
    unsigned long long steamid64 = 0;
    unsigned long long friends_id = 0;
    int steam_relationship = -1;  // EFriendRelationship, -1 unknown
    int ping = -1;
    int team = 0;
    int frags = -1;
    int deaths = -1;
    bool alive = false;
    bool friend_of_local = false;
    bool priority = false;
    bool secret = false;
    bool fakeplayer = false;
    bool is_hltv = false;
    bool have_ping = false;
    bool have_usergroup = false;
};

// EFriendRelationship (steamclientpublic.h).
enum : int {
    kFriendNone = 0,
    kFriendBlocked = 1,
    kFriendRequestRecipient = 2,
    kFriendFriend = 3,
    kFriendRequestInitiator = 4,
    kFriendIgnored = 5,
    kFriendIgnoredFriend = 6,
    kFriendSuggested = 7,
};

inline unsigned long long ParseSteamId64(const char* guid) noexcept {
    if (!guid || !guid[0]) return 0;
    if (std::strncmp(guid, "STEAM_", 6) == 0) {
        int universe = 0;
        int auth = 0;
        unsigned long long account = 0;
        if (std::sscanf(guid, "STEAM_%d:%d:%llu", &universe, &auth, &account) != 3) {
            return 0;
        }
        return 76561197960265728ull + static_cast<unsigned long long>(auth) +
               account * 2ull;
    }
    if (std::strncmp(guid, "[U:1:", 5) == 0) {
        unsigned long long account = 0;
        if (std::sscanf(guid, "[U:1:%llu]", &account) != 1) return 0;
        return 76561197960265728ull + account;
    }
    unsigned long long bare = 0;
    if (std::sscanf(guid, "%llu", &bare) == 1 && bare >= 76561197960265728ull) {
        return bare;
    }
    return 0;
}

inline bool FormatSteamId64(unsigned long long id, char* out, std::size_t cap) noexcept {
    if (!out || cap == 0) return false;
    out[0] = '\0';
    if (id < 76561197960265728ull) return false;
    const unsigned long long account = id - 76561197960265728ull;
    std::snprintf(out, cap, "STEAM_0:%llu:%llu", account & 1ull, account / 2ull);
    return out[0] != '\0';
}

// Explicit name selection order shared by the ESP and (via the feed) the
// playerlist. The secret list masks the real name when that option is on.
inline const char* SelectEspName(const PlayerInfoRow& row, bool use_steam,
                                 bool use_secret) noexcept {
    if (use_secret && row.secret) return "SS user";
    if (use_steam && row.steam_name[0]) return row.steam_name;
    if (row.name[0]) return row.name;
    return "unknown";
}

namespace steam_detail {

using SteamFriendsFn = void* (*)();
using GetRelationshipFn = int (*)(void*, unsigned long long);
using GetPersonaNameFn = const char* (*)(void*, unsigned long long);
using SteamUserFn = void* (*)();
using GetSteamIdFn = unsigned long long (*)(void*);

inline HMODULE SteamModule() noexcept {
    static HMODULE module = []() -> HMODULE {
        HMODULE existing = GetModuleHandleA("steam_api64.dll");
        if (existing) return existing;
        return LoadLibraryA("steam_api64.dll");
    }();
    return module;
}

template <typename Fn>
inline Fn SteamProc(const char* name) noexcept {
    HMODULE module = SteamModule();
    if (!module) return nullptr;
    return reinterpret_cast<Fn>(GetProcAddress(module, name));
}

inline void* FriendsInterface() noexcept {
    static void* iface = []() -> void* {
        auto fn = SteamProc<SteamFriendsFn>("SteamAPI_SteamFriends_v018");
        return fn ? fn() : nullptr;
    }();
    return iface;
}

inline void* UserInterface() noexcept {
    static void* iface = []() -> void* {
        auto fn = SteamProc<SteamUserFn>("SteamAPI_SteamUser_v023");
        return fn ? fn() : nullptr;
    }();
    return iface;
}

} // namespace steam_detail

// Session cache. The relationship is stable for a session; a fixed table keeps
// the per-tick ESP path allocation-free. Single game thread.
inline int SteamFriendRelationship(unsigned long long steamid64) noexcept {
    if (steamid64 == 0) return -1;
    static unsigned long long ids[256]{};
    static int relationships[256]{};
    static int cached = 0;
    for (int i = 0; i < cached; ++i) {
        if (ids[i] == steamid64) return relationships[i];
    }
    void* friends = steam_detail::FriendsInterface();
    auto relation_fn =
        steam_detail::SteamProc<steam_detail::GetRelationshipFn>(
            "SteamAPI_ISteamFriends_GetFriendRelationship");
    if (!friends || !relation_fn) return -1;
    const int relationship = relation_fn(friends, steamid64);
    if (cached < 256) {
        ids[cached] = steamid64;
        relationships[cached] = relationship;
        ++cached;
    }
    return relationship;
}

inline const char* SteamPersonaName(unsigned long long steamid64) noexcept {
    if (steamid64 == 0) return nullptr;
    struct Entry {
        unsigned long long id;
        char name[64];
        bool have_name;
    };
    static Entry entries[128]{};
    static int count = 0;
    for (int i = 0; i < count; ++i) {
        if (entries[i].id == steamid64) {
            return entries[i].have_name ? entries[i].name : nullptr;
        }
    }
    void* friends = steam_detail::FriendsInterface();
    auto name_fn = steam_detail::SteamProc<steam_detail::GetPersonaNameFn>(
        "SteamAPI_ISteamFriends_GetFriendPersonaName");
    if (!friends || !name_fn) return nullptr;
    const char* name = name_fn(friends, steamid64);
    if (count < 128) {
        Entry& entry = entries[count++];
        entry.id = steamid64;
        entry.have_name = name && name[0];
        if (entry.have_name) {
            std::strncpy(entry.name, name, sizeof(entry.name) - 1);
            entry.name[sizeof(entry.name) - 1] = '\0';
        }
        return entry.have_name ? entry.name : nullptr;
    }
    return name && name[0] ? name : nullptr;
}

inline unsigned long long LocalSteamId64() noexcept {
    static unsigned long long cached = []() -> unsigned long long {
        void* user = steam_detail::UserInterface();
        auto id_fn = steam_detail::SteamProc<steam_detail::GetSteamIdFn>(
            "SteamAPI_ISteamUser_GetSteamID");
        if (!user || !id_fn) return 0ull;
        return id_fn(user);
    }();
    return cached;
}

} // namespace kirkware::gameplay
