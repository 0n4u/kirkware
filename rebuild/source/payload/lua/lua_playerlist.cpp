#include "lua_playerlist.hpp"

#include "lua_bind.hpp"

#include "debug/kw_log.hpp"

#include "../gameplay-next/player_info.hpp"
#include "../menu/player_lists.hpp"
#include "../sdk/sdk_types.hpp"
#include "../sdk_interfaces.hpp"

#include <windows.h>

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

// secret.playerlist: builder 0xB8E30 pushes eight closures. Every handler below
// replays the measured body at the RVA in its comment.
//
// Measured storage: two std::vector<CSteamID> sets at 0x2A6940 (friends) and
// 0x2A6A40 (priority). StepPlayerTag (0x2A6B40) keeps them disjoint — an add
// refuses when the id is already in either set, and removing from one does not
// touch the other. This port keeps the same two vectors and additionally
// mirrors each change into texts.cfg (`playerlist_friends` /
// `playerlist_priority`), because the menu, ESP and chams match players by
// engine name from that file; without the mirror a script add would be
// invisible to the overlay. Membership therefore answers from the vectors first
// and from the name lists second.
//
// The secret-user map at 0x1E5DD76CBD0 is filled by the payload's secret
// transport. That transport is not part of this tree, so the same list the menu
// edits (`playerlist_secretservice`) is consulted after resolving the id to a
// player name. A connected non-anonymous secret user in that list answers true;
// anything else answers false / nil, never an invented name.

// Defined in menu/recovered_menu.cpp: the one save path for texts.cfg, so a
// script edit and a menu edit can never disagree. That translation unit is only
// part of the real-ImGui profiles; the mock profiles keep the sets in memory.
#if defined(KIRKWARE_REAL_IMGUI)
namespace kirkware::menu::recovered {
std::string TextConfigGet(const char* key);
void TextConfigSet(const char* key, const std::string& value);
} // namespace kirkware::menu::recovered
namespace textcfg {
inline std::string Get(const char* key) {
    return kirkware::menu::recovered::TextConfigGet(key);
}
inline void Set(const char* key, const std::string& value) {
    kirkware::menu::recovered::TextConfigSet(key, value);
}
} // namespace textcfg
#else
namespace textcfg {
inline std::string Get(const char*) { return {}; }
inline void Set(const char*, const std::string&) {}
} // namespace textcfg
#endif

namespace kirkware::lua {
namespace {

using LuaState = void;

static auto& b = Resolve();

std::mutex g_lock;
std::vector<unsigned long long> g_friends;
std::vector<unsigned long long> g_priority;
bool g_sets_seeded = false;

// ---------------------------------------------------------------------------
// id <-> name
// ---------------------------------------------------------------------------

unsigned long long ParseId64(const char* text) {
    if (!text || !text[0]) return 0;
    // 0x1E5DCC28F30: the measured parse is a base-10 unsigned read of the
    // string that follows tolstring.
    const unsigned long long bare = strtoull(text, nullptr, 10);
    if (bare >= 76561197960265728ull) return bare;
    // The documented signature is "steamid64", but scripts also pass the
    // STEAM_0:y:z / [U:1:n] forms; both convert to the same account id.
    return kirkware::gameplay::ParseSteamId64(text);
}

// Engine names are what texts.cfg holds. Prefer the live player list (covers
// anyone connected), then the Steam persona cache.
std::string NameForId(unsigned long long steamid64) {
    if (!steamid64) return {};
    if (kirkware::sdk::g_int.engine && kirkware::sdk::PlayerInfoReady()) {
        for (int i = 1; i <= 255; ++i) {
            kirkware::sdk::EnginePlayerInfo info{};
            if (!kirkware::sdk::EngineGetPlayerInfo(kirkware::sdk::g_int.engine, i, &info)) {
                continue;
            }
            if (!info.name[0] || !info.guid[0]) continue;
            if (kirkware::gameplay::ParseSteamId64(info.guid) == steamid64) {
                return std::string(info.name);
            }
        }
    }
    const char* persona = kirkware::gameplay::SteamPersonaName(steamid64);
    return persona ? std::string(persona) : std::string();
}

std::string FormatId64(unsigned long long steamid64) {
    char buffer[32]{};
    std::snprintf(buffer, sizeof(buffer), "%llu",
                  static_cast<unsigned long long>(steamid64));
    return std::string(buffer);
}

// ---------------------------------------------------------------------------
// texts.cfg mirror
// ---------------------------------------------------------------------------

// The lists are comma-separated engine names; NameInList matches by substring
// so either form is read back correctly.
bool ListContainsToken(const std::string& list, const std::string& token) {
    if (list.empty() || token.empty()) return false;
    const std::string needle = token;
    std::size_t at = 0;
    while (at <= list.size()) {
        const std::size_t comma = list.find(',', at);
        const std::size_t end = (comma == std::string::npos) ? list.size() : comma;
        std::size_t begin = at;
        std::size_t stop = end;
        while (begin < stop && (list[begin] == ' ' || list[begin] == '\t')) ++begin;
        while (stop > begin && (list[stop - 1] == ' ' || list[stop - 1] == '\t')) --stop;
        if (stop > begin && list.compare(begin, stop - begin, needle) == 0) return true;
        if (comma == std::string::npos) break;
        at = comma + 1;
    }
    return false;
}

std::string ListAddToken(const std::string& list, const std::string& token) {
    if (token.empty() || ListContainsToken(list, token)) return list;
    if (list.empty()) return token;
    std::string out = list;
    const std::size_t last = out.find_last_not_of(" \t");
    if (last != std::string::npos) out.erase(last + 1);
    out += ", ";
    out += token;
    return out;
}

std::string ListRemoveToken(const std::string& list, const std::string& token) {
    std::string out;
    std::size_t at = 0;
    while (at <= list.size()) {
        const std::size_t comma = list.find(',', at);
        const std::size_t end = (comma == std::string::npos) ? list.size() : comma;
        std::size_t begin = at;
        std::size_t stop = end;
        while (begin < stop && (list[begin] == ' ' || list[begin] == '\t')) ++begin;
        while (stop > begin && (list[stop - 1] == ' ' || list[stop - 1] == '\t')) --stop;
        const std::string entry = list.substr(begin, stop - begin);
        if (!entry.empty() && entry != token) {
            if (!out.empty()) out += ", ";
            out += entry;
        }
        if (comma == std::string::npos) break;
        at = comma + 1;
    }
    return out;
}

void WriteList(const char* key, const std::string& value) {
    textcfg::Set(key, value);
    // PlayerLists() caches for five seconds; clearing the stamp forces a reread
    // on the next ESP tick instead of leaving the change invisible.
    const_cast<kirkware::menu::NameLists&>(kirkware::menu::PlayerLists()).loaded_ms = 0;
}

// ---------------------------------------------------------------------------
// membership set operations (0x2A6940 / 0x2A6A40 / 0x2A6B40)
// ---------------------------------------------------------------------------

void SeedSets() {
    if (g_sets_seeded) return;
    g_sets_seeded = true;
    const kirkware::menu::NameLists& lists = kirkware::menu::PlayerLists();
    // The seeded lists hold names, not ids. Nothing can map those back without
    // a live session, so the vectors start empty and the name lists answer the
    // queries; ids added through this module land in both sides.
    (void)lists;
}

bool VectorHas(const std::vector<unsigned long long>& set, unsigned long long id) {
    for (const unsigned long long entry : set) {
        if (entry == id) return true;
    }
    return false;
}

void VectorErase(std::vector<unsigned long long>& set, unsigned long long id) {
    for (std::size_t i = 0; i < set.size(); ++i) {
        if (set[i] != id) continue;
        set.erase(set.begin() + static_cast<std::ptrdiff_t>(i));
        return;
    }
}

bool AddFriendId(unsigned long long id) {
    if (!id) return false;
    if (VectorHas(g_friends, id) || VectorHas(g_priority, id)) return false;
    g_friends.push_back(id);
    return true;
}

bool AddPriorityId(unsigned long long id) {
    if (!id) return false;
    if (VectorHas(g_priority, id) || VectorHas(g_friends, id)) return false;
    g_priority.push_back(id);
    return true;
}

std::string TagForId(unsigned long long id) {
    std::string name = NameForId(id);
    if (name.empty()) name = FormatId64(id);
    return name;
}

// ---------------------------------------------------------------------------
// handlers
// ---------------------------------------------------------------------------

int AddFriend(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    {
        std::lock_guard<std::mutex> lock(g_lock);
        SeedSets();
        if (AddFriendId(id)) {
            const std::string tag = TagForId(id);
            const std::string current = textcfg::Get("playerlist_friends");
            WriteList("playerlist_friends", ListAddToken(current, tag));
            // StepPlayerTag keeps the sets disjoint: adding to one removes the
            // id from the other name list as well.
            const std::string priority = textcfg::Get("playerlist_priority");
            if (ListContainsToken(priority, tag)) {
                WriteList("playerlist_priority", ListRemoveToken(priority, tag));
            }
        }
        KW_INFO(Lua, "secret playerlist.add_friend('%s') id=%llu members=%zu",
                text ? text : "", static_cast<unsigned long long>(id), g_friends.size());
    }
    return 0;
}

int RemoveFriend(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    {
        std::lock_guard<std::mutex> lock(g_lock);
        SeedSets();
        VectorErase(g_friends, id);
        if (id) {
            const std::string tag = TagForId(id);
            const std::string current = textcfg::Get("playerlist_friends");
            if (ListContainsToken(current, tag)) {
                WriteList("playerlist_friends", ListRemoveToken(current, tag));
            }
        }
        KW_INFO(Lua, "secret playerlist.remove_friend('%s') members=%zu",
                text ? text : "", g_friends.size());
    }
    return 0;
}

int IsFriend(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    bool present = false;
    {
        std::lock_guard<std::mutex> lock(g_lock);
        SeedSets();
        present = VectorHas(g_friends, id);
        if (!present && id) {
            const kirkware::menu::NameLists& lists = kirkware::menu::PlayerLists();
            const std::string name = NameForId(id);
            present = kirkware::menu::NameInList(lists.friends, name.c_str()) ||
                      kirkware::menu::NameInList(lists.friends, text);
        }
    }
    b.pushboolean(L, present ? 1 : 0);
    return 1;
}

int AddPriority(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    {
        std::lock_guard<std::mutex> lock(g_lock);
        SeedSets();
        if (AddPriorityId(id)) {
            const std::string tag = TagForId(id);
            const std::string current = textcfg::Get("playerlist_priority");
            WriteList("playerlist_priority", ListAddToken(current, tag));
            const std::string friends = textcfg::Get("playerlist_friends");
            if (ListContainsToken(friends, tag)) {
                WriteList("playerlist_friends", ListRemoveToken(friends, tag));
            }
        }
        KW_INFO(Lua, "secret playerlist.add_priority('%s') members=%zu",
                text ? text : "", g_priority.size());
    }
    return 0;
}

int RemovePriority(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    {
        std::lock_guard<std::mutex> lock(g_lock);
        SeedSets();
        VectorErase(g_priority, id);
        if (id) {
            const std::string tag = TagForId(id);
            const std::string current = textcfg::Get("playerlist_priority");
            if (ListContainsToken(current, tag)) {
                WriteList("playerlist_priority", ListRemoveToken(current, tag));
            }
        }
        KW_INFO(Lua, "secret playerlist.remove_priority('%s') members=%zu",
                text ? text : "", g_priority.size());
    }
    return 0;
}

int IsPriority(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    bool present = false;
    {
        std::lock_guard<std::mutex> lock(g_lock);
        SeedSets();
        present = VectorHas(g_priority, id);
        if (!present && id) {
            const kirkware::menu::NameLists& lists = kirkware::menu::PlayerLists();
            const std::string name = NameForId(id);
            present = kirkware::menu::NameInList(lists.priority, name.c_str()) ||
                      kirkware::menu::NameInList(lists.priority, text);
        }
    }
    b.pushboolean(L, present ? 1 : 0);
    return 1;
}

int IsSecretUser(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    bool present = false;
    if (id) {
        const kirkware::menu::NameLists& lists = kirkware::menu::PlayerLists();
        const std::string name = NameForId(id);
        present = kirkware::menu::NameInList(lists.secret, name.c_str()) ||
                  kirkware::menu::NameInList(lists.secret, text);
    }
    b.pushboolean(L, present ? 1 : 0);
    return 1;
}

int GetSecretUsername(LuaState* L) {
    const char* text = b.checklstring ? b.checklstring(L, 1, nullptr) : nullptr;
    const unsigned long long id = ParseId64(text);
    std::string name;
    if (id) {
        const kirkware::menu::NameLists& lists = kirkware::menu::PlayerLists();
        const std::string resolved = NameForId(id);
        if (kirkware::menu::NameInList(lists.secret, resolved.c_str()) ||
            kirkware::menu::NameInList(lists.secret, text)) {
            name = resolved;
        }
    }
    // 0x1E5DCC55850 pushes a string; the absent branch calls pushnil
    // (0x1E5DD3EA458), so an unknown id answers nil, never an empty string.
    if (name.empty()) {
        if (b.pushnil) b.pushnil(L);
        return 1;
    }
    if (b.pushcstring) b.pushcstring(L, name.c_str());
    else if (b.pushlstring) b.pushlstring(L, name.data(), name.size());
    return 1;
}

} // namespace

bool PlayerListIsFriend(unsigned long long steamid64) noexcept {
    if (!steamid64) return false;
    std::lock_guard<std::mutex> lock(g_lock);
    return VectorHas(g_friends, steamid64);
}

bool PlayerListIsPriority(unsigned long long steamid64) noexcept {
    if (!steamid64) return false;
    std::lock_guard<std::mutex> lock(g_lock);
    return VectorHas(g_priority, steamid64);
}

int PlayerListDispatch(LuaState* L, std::string_view path) {
    constexpr std::string_view prefix = "playerlist/";
    if (path.size() < prefix.size() || path.compare(0, prefix.size(), prefix) != 0) {
        return -1;
    }
    const std::string_view member = path.substr(prefix.size());

    if (member == "add_friend") return AddFriend(L);
    if (member == "remove_friend") return RemoveFriend(L);
    if (member == "is_friend") return IsFriend(L);
    if (member == "add_priority") return AddPriority(L);
    if (member == "remove_priority") return RemovePriority(L);
    if (member == "is_priority") return IsPriority(L);
    if (member == "is_secret_user") return IsSecretUser(L);
    if (member == "get_secret_username") return GetSecretUsername(L);

    return -1;
}

} // namespace kirkware::lua
