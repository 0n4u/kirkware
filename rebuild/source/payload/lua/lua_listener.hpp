// Listener registry shared by secret.listener and secret.automation.listener.
//
// Measured table (0x14CCE0): add / connect / get (alias connection) / remove
// (alias disconnect). add (0x14B210) replaces the entry with the same
// (event, id) pair and stores a Lua callback ref; connect (0x14B4A0) stores an
// additional connection under the same id; get (0x14B730) answers whether a
// connection exists; remove (0x14B9D0) drops every connection for
// (event, id) and returns no values.
//
// Both modules install the same registry; automation fires its events
// (path_found, start_walking, stuck, path_finished, signal) through
// Dispatch(). secret.listener adds the gameplay hooks that ask scripts for
// decisions (CallBool / CallString / CallTableBoolAngle).
#pragma once

#include "lua_bind.hpp"
#include "lua_esp_row.hpp"

#include <cstdint>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

namespace kirkware::lua {

// Shared binding accessor (see lua_bind.hpp) and the Lua 5.1 registry index.
inline Bindings& B() { return Resolve(); }
inline constexpr int kRegistryIndex = -10000;

struct ListenerCallback {
    std::string id;
    void* owner = nullptr;
    int ref = -1;
    bool connection = false;
};

class ListenerRegistry {
public:
    void Add(std::string event, std::string id, void* owner, int ref,
             bool connection) {
        std::lock_guard<std::mutex> lock(mutex_);
        auto& entries = entries_[std::move(event)];
        for (ListenerCallback& entry : entries) {
            if (entry.id != id) continue;
            if (!connection) {
                if (B().lunref && entry.owner == owner && entry.ref >= 0) {
                    B().lunref(static_cast<LuaState*>(owner), kRegistryIndex,
                               entry.ref);
                }
                entry.owner = owner;
                entry.ref = ref;
                entry.connection = false;
                return;
            }
            // connect: keep existing add-entry, append/replace only the same
            // connection id.
            if (entry.connection) {
                if (B().lunref && entry.owner == owner && entry.ref >= 0) {
                    B().lunref(static_cast<LuaState*>(owner), kRegistryIndex,
                               entry.ref);
                }
                entry.owner = owner;
                entry.ref = ref;
                return;
            }
        }
        entries.push_back(ListenerCallback{std::move(id), owner, ref, connection});
    }

    // Removes every connection for (event, id). Returns no value natively.
    bool Remove(const std::string& event, const std::string& id) {
        std::lock_guard<std::mutex> lock(mutex_);
        auto it = entries_.find(event);
        if (it == entries_.end()) return false;
        bool removed = false;
        auto& list = it->second;
        for (auto entry = list.begin(); entry != list.end();) {
            if (entry->id != id) {
                ++entry;
                continue;
            }
            if (B().lunref && entry->owner && entry->ref >= 0) {
                B().lunref(static_cast<LuaState*>(entry->owner), kRegistryIndex,
                           entry->ref);
            }
            entry = list.erase(entry);
            removed = true;
        }
        return removed;
    }

    bool Has(const std::string& event, const std::string& id) {
        std::lock_guard<std::mutex> lock(mutex_);
        auto it = entries_.find(event);
        if (it == entries_.end()) return false;
        for (const ListenerCallback& entry : it->second) {
            if (entry.id == id) return true;
        }
        return false;
    }

    std::vector<ListenerCallback> Copy(const std::string& event) {
        std::lock_guard<std::mutex> lock(mutex_);
        auto it = entries_.find(event);
        if (it == entries_.end()) return {};
        return it->second;
    }

    bool Any(const std::string& event) {
        std::lock_guard<std::mutex> lock(mutex_);
        auto it = entries_.find(event);
        return it != entries_.end() && !it->second.empty();
    }

    void RemoveOwner(void* owner) {
        std::lock_guard<std::mutex> lock(mutex_);
        for (auto& pair : entries_) {
            auto& list = pair.second;
            for (auto entry = list.begin(); entry != list.end();) {
                if (entry->owner != owner) {
                    ++entry;
                    continue;
                }
                entry = list.erase(entry);
            }
        }
    }

private:
    std::mutex mutex_;
    std::unordered_map<std::string, std::vector<ListenerCallback>> entries_;
};

// Process-wide registry. Inline variable: one instance across TUs.
inline ListenerRegistry& Registry() {
    static ListenerRegistry registry;
    return registry;
}

// Calls one registry ref with up to three scalar/vector arguments. The
// callback owner's state is the one the ref belongs to; the runtime's own state
// while the script installs the callback.
struct ListenerCall {
    std::string_view text;     // argument 1 when string
    double number = 0.0;       // argument 1 when number
    bool has_number = false;
    const float* vec = nullptr; // {x,y,z} table argument when set
    int extra = 0;              // trailing integer (optional)
    bool has_extra = false;
    int results = 1;            // 0 for void callbacks
};

// Fires every callback registered for the event. Returns the last scalar
// result (bool/number) for decision hooks; false on errors. Argument mapping
// follows the caller's ListenerCall.
bool Dispatch(LuaState* caller, const std::string& event,
              const ListenerCall& call, double* number_result = nullptr,
              bool* bool_result = nullptr);

// Convenience wrappers over Dispatch for the gameplay hooks.
bool FireEvent(const std::string& event);
bool FireEventNumber(const std::string& event, double value,
                     double* number_result = nullptr);
bool FireEventText(const std::string& event, const std::string& text);

// Call-side helpers used by secret.listener hooks. They copy the callback list
// and invoke each function in the caller's state (the runtime's persistent
// state for in-game hooks).
bool CallBool(const std::string& event, int argument);
std::string CallString(const std::string& event, int argument);
bool CallTable(const std::string& event, int argument);

// Listener table dispatch: handles "listener/*" and "automation/listener/*"
// paths (add, connect, get, connection, remove, disconnect).
int ListenerDispatch(LuaState* raw, std::string_view path);

// Fills `table_index` (absolute) with the six measured member closures whose
// upvalue 1 carries `prefix + "/" + member` ("listener/add",
// "automation/listener/add", ...). Used by InstallApi for secret.listener and
// by the automation installer for secret.automation.listener.
void InstallListenerTable(LuaState* L, int table_index,
                          std::string_view prefix);

// ---------------------------------------------------------------------------
// Gameplay hook API (secret.listener contract,
// research/reconstruction/contracts/listener.md). Every function is a cheap no-op
// while no script has registered the event. Callback ordering is registration
// order; the first non-nil answer wins for override events, any truthy answer
// wins for block-style events (the shipped contract marks those "return true
// -- blocks").
// ---------------------------------------------------------------------------

struct ListenerAngle {
    float pitch = 0.0f;
    float yaw = 0.0f;
    float roll = 0.0f;
};

// rgba 0..255 as the contract publishes. valid=false means "keep default".
struct ListenerColor {
    bool valid = false;
    float r = 0.0f;
    float g = 0.0f;
    float b = 0.0f;
    float a = 255.0f;
};

struct ListenerTeamOverride {
    bool active = false;
    bool has_index = false;
    int index = 0;
    bool has_name = false;
    std::string name;
    bool has_color = false;
    ListenerColor color;
};

// One entry of a draw_player_esp / draw_entity_esp return value.
struct ListenerDrawItem {
    std::string text;
    bool has_color = false;
    ListenerColor color;
    int position = 1;  // 0 top, 1 bottom, 2 right, 3 left
    bool outline = true;
    bool side_font = false;
    bool has_xy = false;
    float x = 0.0f;
    float y = 0.0f;
};

// Resolved display values for one ESP player row. Order follows the contract:
// override_player_* first, then esp_player_* on top.
struct ListenerEspIdentity {
    bool have_name = false;
    std::string name;
    bool have_usergroup = false;
    std::string usergroup;
    bool have_team_name = false;
    std::string team_name;
    bool have_team_index = false;
    int team_index = 0;
    bool have_team_color = false;
    ListenerColor team_color;
    bool have_name_color = false;
    ListenerColor name_color;
    bool have_usergroup_color = false;
    ListenerColor usergroup_color;
};

void ResolvePlayerIdentity(int ent_index, int team_index,
                           const ListenerEspIdentity& defaults,
                           ListenerEspIdentity* out);

// --- Aimbot & triggerbot -----------------------------------------------
bool ListenerAimbotTargetBlocked(int ent_index);
bool ListenerTriggerbotTargetBlocked(int ent_index);
// 1 force-visible, 0 force-hidden, -1 no opinion.
int ListenerOverrideVischeck(int target_index, float sx, float sy, float sz,
                             float ex, float ey, float ez, bool record);
// The default policy is Core's (clip/ammo/rapid checks). A callback returning
// false vetoes; anything else keeps the default.
bool ListenerAimbotAutofireAllowed(bool default_allowed);
// true when a callback answered (true, angle) and filled `out`.
bool ListenerOverrideAimbotAngle(int target_index, const ListenerAngle& original,
                                 const ListenerAngle& target,
                                 ListenerAngle* out);

// --- ESP ---------------------------------------------------------------
bool ListenerShouldDrawPlayer(int ent_index);
bool ListenerShouldDrawEntity(int ent_index);
// draw_player_esp / draw_entity_esp listener callbacks. The row types mirror
// the measured table builders (0x3CE30 player row; entity row field set from
// the shipped contract). Each callback may return one draw_item table or an
// array of them; every item from every callback is collected in order.
std::vector<ListenerDrawItem> ListenerDrawPlayerEsp(const EspLuaRow& row);
struct ListenerEntityCtx {
    std::int32_t index = 0;
    std::int32_t bounds[4] = {0, 0, 0, 0};  // x, y, w, h
    float distance = 0.0f;
    bool dormant = false;
    bool has_owner = false;
    bool scripted = false;
    std::uint8_t team_color[4] = {0, 0, 0, 0};
};
std::vector<ListenerDrawItem> ListenerDrawEntityEsp(const ListenerEntityCtx& ctx);

// --- Frame / network / input -------------------------------------------
void FireListenerThink();
void FireListenerPaintTraverse();
void FireListenerViewRenderPost();
void FireListenerServerConnect(const std::string& ip, int port,
                               const std::string& hostname);
void FireListenerServerDisconnect(const std::string& reason);
bool ListenerWndProcBlock(int vk_key);

// CUserCmd view for presend (fields named by the contract table).
struct ListenerPresentCmd {
    int buttons = 0;
    int command = 0;
    int tick = 0;
    ListenerAngle angles{};
    float forward = 0.0f;
    float side = 0.0f;
    float up = 0.0f;
    int impulse = 0;
    int seed = 0;
    int mousex = 0;
    int mousey = 0;
    bool prediction = false;
};

// Runs every presend callback with the command table; scripts may mutate it.
void FireListenerPresend(ListenerPresentCmd* cmd);

}  // namespace kirkware::lua
