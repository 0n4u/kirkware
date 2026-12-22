
// Game-event listener feeding the logger tab's "incoming" source.
//
// The engine is MSVC-built. Its vtable has one destructor slot, so
// IGameEvent::GetName is slot 1 and IGameEventManager2::AddListenerGlobal is
// slot 6 (AddListener is slot 3). MinGW compiles Itanium vtables with two destructor slots, which is
// why this bridge uses a hand-built listener vtable and raw slot calls instead
// of C++ virtual dispatch across the engine boundary.
#pragma once

#include "logger/event_log.hpp"
#include "debug/kw_log.hpp"
#include "sdk/sdk_types.hpp"
#include "../sdk_interfaces.hpp"
#include "esp/hit_notify.hpp"
#include "esp/event_feed.hpp"
#include "privacy.hpp"

namespace kirkware::logger {

using GetEventNameFn = const char*(__fastcall*)(void*);
using AddListenerGlobalFn = bool(__fastcall*)(void*, void*, bool);

inline void __fastcall RawListenerDtor(void*, int) noexcept {}
inline int __fastcall RawEventDebugId(void*) noexcept { return 0x4B57; }

void __fastcall RawFireGameEvent(void*, void* event) noexcept;


// player_hurt carries attacker/victim as userids. The event does not carry the
// damage (this build ships health, userid, attacker, Priority), and its health
// field does not match m_iHealth on the client object, so the event only marks
// a pending local hit; the snapshot poll supplies the exact health delta on the
// next frame and pushes the damage number.
inline int pending_victim = 0;
inline std::uint64_t pending_hit_ms = 0;

inline std::uint64_t NowMs() noexcept {
    return static_cast<std::uint64_t>(::GetTickCount64());
}

// M15 anonymous-mode state, published by Core once per frame.
inline bool g_anonymous_mode = false;
inline bool g_anonymous_join_leave = true;
inline int g_anonymous_local_index = 0;
inline void SetAnonymous(bool anonymous_mode, bool join_leave_notifications,
                         int local_index) noexcept {
    g_anonymous_mode = anonymous_mode;
    g_anonymous_join_leave = join_leave_notifications;
    g_anonymous_local_index = local_index;
}

// Called from the player feed loop when a non-local player's health drops.
// Only accepts the drop when a qualifying player_hurt is pending for that
// victim, so damage from other attackers never produces a number.
inline bool NoteObservedDamage(int victim, int damage, std::uint64_t now_ms) noexcept {
    if (victim <= 0 || damage <= 0) return false;
    if (pending_victim != victim) return false;
    if (now_ms > pending_hit_ms) {
        pending_victim = 0;
        return false;
    }
    pending_victim = 0;
    if (!kirkware::esp::g_hit_notify_feed.Push(victim, damage, 0.0f, 0.0f, 0.0f,
                                               now_ms)) {
        return false;
    }
    KW_DEBUGLOG(Console, "hit notify p%d dmg=%d", victim, damage);
    return true;
}

inline void HandlePlayerHurt(void* event, void** vtable) noexcept {
    if (!sdk::g_int.engine || !vtable[6]) return;
    if (!sdk::IsPointerInModule(sdk::g_int.engine_base, vtable[6])) return;
    const int local = sdk::EngineGetLocalPlayer(sdk::g_int.engine);
    if (local <= 0) return;

    using GetIntFn = int(__fastcall*)(void*, const char*, int);
    auto get_int = reinterpret_cast<GetIntFn>(vtable[6]);
    const int victim_uid = get_int(event, "userid", 0);
    const int attacker_uid = get_int(event, "attacker", 0);
    if (victim_uid <= 0 || attacker_uid <= 0) return;

    sdk::EnginePlayerInfo local_info{};
    if (!sdk::EngineGetPlayerInfo(sdk::g_int.engine, local, &local_info)) return;
    if (local_info.userid == 0 ||
        static_cast<unsigned>(attacker_uid) != local_info.userid) {
        return;
    }

    for (int i = 1; i <= 64; ++i) {
        sdk::EnginePlayerInfo row{};
        if (!sdk::EngineGetPlayerInfo(sdk::g_int.engine, i, &row)) continue;
        if (row.userid != static_cast<unsigned>(victim_uid)) continue;
        if (i == local) return;
        pending_victim = i;
        pending_hit_ms = NowMs() + 300;
        KW_DEBUGLOG(Console, "hurt event pending p%d uid=%d", i, victim_uid);
        return;
    }
}

// MSVC layout: slot 0 destructor, slot 1 FireGameEvent, slot 2 GetEventDebugID.
inline void* g_event_listener_vtable[3] = {
    reinterpret_cast<void*>(&RawListenerDtor),
    reinterpret_cast<void*>(&RawFireGameEvent),
    reinterpret_cast<void*>(&RawEventDebugId),
};

struct RawEventListener {
    void** vtable;
};

inline RawEventListener g_raw_listener{g_event_listener_vtable};

inline int UseridToIndex(int userid) noexcept {
    if (userid <= 0 || !sdk::g_int.engine) return 0;
    for (int i = 1; i <= 64; ++i) {
        sdk::EnginePlayerInfo row{};
        if (!sdk::EngineGetPlayerInfo(sdk::g_int.engine, i, &row)) continue;
        if (row.userid == static_cast<unsigned>(userid)) return i;
    }
    return 0;
}

inline const char* IndexName(int index, char* buffer, std::size_t size) noexcept {
    if (index > 0 && sdk::g_int.engine) {
        sdk::EnginePlayerInfo info{};
        if (sdk::EngineGetPlayerInfo(sdk::g_int.engine, index, &info) && info.name[0]) {
            std::snprintf(buffer, size, "%s", info.name);
            return buffer;
        }
    }
    std::snprintf(buffer, size, "p%d", index);
    return buffer;
}

inline bool PointerInGameModules(const void* pointer) noexcept {
    return sdk::IsPointerInClientImage(pointer) ||
           sdk::IsPointerInModule(sdk::g_int.engine_base, pointer);
}

// Connect/disconnect/kill/hurt rows for the misc_event_listeners overlay.
inline void RecordGameEvent(const char* name, void* event, void** vtable) noexcept {
    if (!name || !event || !vtable[6]) return;
    if (!PointerInGameModules(vtable[6])) return;
    using GetIntFn = int(__fastcall*)(void*, const char*, int);
    using GetStringFn = const char*(__fastcall*)(void*, const char*, const char*);
    auto get_int = reinterpret_cast<GetIntFn>(vtable[6]);
    char text[112]{};
    char first[48]{};
    char second[48]{};

    // M15: while anonymous, drop the local player's join/leave rows, and drop
    // every join/leave row when the popup's notifications box is unchecked.
    const bool is_join = std::strcmp(name, "player_connect") == 0 ||
                         std::strcmp(name, "player_connect_client") == 0;
    const bool is_leave = std::strcmp(name, "player_disconnect") == 0;
    if (is_join || is_leave) {
        int who = is_join ? get_int(event, "index", 0) : 0;
        if (who <= 0) who = UseridToIndex(get_int(event, "userid", 0));
        if (privacy::SuppressJoinLeave(g_anonymous_mode, g_anonymous_join_leave,
                                       who, g_anonymous_local_index)) {
            return;
        }
    }

    if (std::strcmp(name, "player_connect") == 0 ||
        std::strcmp(name, "player_connect_client") == 0) {
        const char* who = "player";
        char name_buffer[48]{};
        if (vtable[8] && PointerInGameModules(vtable[8])) {
            const char* raw =
                reinterpret_cast<GetStringFn>(vtable[8])(event, "name", "");
            if (raw && raw[0]) {
                std::snprintf(name_buffer, sizeof(name_buffer), "%s", raw);
                who = name_buffer;
            }
        }
        std::snprintf(text, sizeof(text), "join %s", who);
    } else if (std::strcmp(name, "player_disconnect") == 0) {
        const char* who = "player";
        char name_buffer[48]{};
        if (vtable[8] && PointerInGameModules(vtable[8])) {
            const char* raw =
                reinterpret_cast<GetStringFn>(vtable[8])(event, "name", "");
            if (raw && raw[0]) {
                std::snprintf(name_buffer, sizeof(name_buffer), "%s", raw);
                who = name_buffer;
            }
        }
        std::snprintf(text, sizeof(text), "leave %s", who);
    } else if (std::strcmp(name, "player_death") == 0) {
        const int victim = UseridToIndex(get_int(event, "userid", 0));
        const int attacker = UseridToIndex(get_int(event, "attacker", 0));
        if (victim <= 0) return;
        IndexName(victim, first, sizeof(first));
        if (attacker > 0 && attacker != victim) {
            IndexName(attacker, second, sizeof(second));
            std::snprintf(text, sizeof(text), "%s killed %s", second, first);
        } else {
            std::snprintf(text, sizeof(text), "%s died", first);
        }
    } else if (std::strcmp(name, "player_hurt") == 0) {
        const int victim = UseridToIndex(get_int(event, "userid", 0));
        const int attacker = UseridToIndex(get_int(event, "attacker", 0));
        if (victim <= 0) return;
        IndexName(victim, first, sizeof(first));
        if (attacker > 0 && attacker != victim) {
            IndexName(attacker, second, sizeof(second));
            std::snprintf(text, sizeof(text), "%s hurt %s", second, first);
        } else {
            std::snprintf(text, sizeof(text), "%s hurt", first);
        }
    } else {
        return;
    }
    if (kirkware::esp::g_event_feed.Push(text, NowMs())) {
        KW_DEBUGLOG(Console, "event feed row='%s'", text);
    }
}

// player_death is server-side on this build (a Lua gameevent.Listen hook never
// receives it), so the player-feed poll calls this on an alive -> dead
// transition. A local hit pending for the same victim credits the kill.
inline bool NoteObservedDeath(int victim, std::uint64_t now_ms) noexcept {
    if (victim <= 0) return false;
    char name[48]{};
    IndexName(victim, name, sizeof(name));
    char text[112]{};
    if (pending_victim == victim && now_ms <= pending_hit_ms) {
        std::snprintf(text, sizeof(text), "you killed %s", name);
        pending_victim = 0;
    } else {
        std::snprintf(text, sizeof(text), "%s died", name);
    }
    if (kirkware::esp::g_event_feed.Push(text, now_ms)) {
        KW_DEBUGLOG(Console, "event feed row='%s' (poll)", text);
        return true;
    }
    return false;
}


inline void __fastcall RawFireGameEvent(void*, void* event) noexcept {
    if (!event) return;
    void** vtable = *reinterpret_cast<void***>(event);
    if (!vtable || !vtable[1]) return;
    const char* name = reinterpret_cast<GetEventNameFn>(vtable[1])(event);
    if (!name || !name[0]) return;
    Add(Source::Incoming, "event %s", name);
    if (std::strcmp(name, "player_hurt") == 0) HandlePlayerHurt(event, vtable);
    RecordGameEvent(name, event, vtable);
}

inline bool InstallGameEvents(sdk::IGameEventManager2* manager) noexcept {
    if (!manager) {
        KW_WARN(Console, "logger: no game event manager; incoming rows disabled");
        return false;
    }
    void** vtable = *reinterpret_cast<void***>(manager);
    // MSVC vtable: 0 dtor, 1 LoadEventsFromFile, 2 Reset, 3 AddListener,
    // 4 FindListener, 5 RemoveListener, 6 AddListenerGlobal. This build returns
    // false for the global registration on both sides (live: global=(0,0)), so
    // the per-name AddListener subscriptions are the delivery path.
    if (!vtable || !vtable[6]) {
        KW_WARN(Console, "logger: game event manager has no global listener slot");
        return false;
    }
    using AddListenerFn = bool(__fastcall*)(void*, void*, const char*, bool);
    static const char* const kEvents[] = {
        "player_connect", "player_connect_client", "player_disconnect",
        "player_spawn", "player_say", "player_death", "player_hurt",
        "weapon_fire", "server_spawn", "game_newmap", "entity_killed",
        "npc_killed", "team_info",
    };

    // Global listeners are not supported by every GMod event manager build, so
    // the bridge also subscribes to the concrete events the tab exposes. A
    // listener registered for one name still receives every event fired by the
    // engine; the names are the subscription set, not a filter on our side.
    int subscribed_client = 0;
    int subscribed_server = 0;
    for (const char* name : kEvents) {
        if (reinterpret_cast<AddListenerFn>(vtable[3])(manager, &g_raw_listener, name, false)) {
            ++subscribed_client;
        }
        if (reinterpret_cast<AddListenerFn>(vtable[3])(manager, &g_raw_listener, name, true)) {
            ++subscribed_server;
        }
    }
    const bool global_client =
        reinterpret_cast<AddListenerGlobalFn>(vtable[6])(manager, &g_raw_listener, false);
    const bool global_server =
        reinterpret_cast<AddListenerGlobalFn>(vtable[6])(manager, &g_raw_listener, true);
    KW_INFO(Console,
            "logger: game events global=(%d,%d) subscribed client=%d server=%d of %zu",
            global_client ? 1 : 0, global_server ? 1 : 0, subscribed_client,
            subscribed_server, sizeof(kEvents) / sizeof(kEvents[0]));
    return global_client || global_server || subscribed_client > 0 || subscribed_server > 0;
}

}  // namespace kirkware::logger
