// Gameplay consumer side of secret.listener (see lua_listener.hpp).
//
// Each function below is called from exactly one gameplay seam and walks the
// callbacks registered for its event in registration order. Events with no
// callbacks return the caller's default without touching Lua. Erroring
// callbacks are logged once and skipped; the Lua stack is always restored.
//
// Shapes follow research/reconstruction/contracts/listener.md. Angle values cross
// the boundary as plain tables ({p,y,r} plus {x,y,z} aliases); the contract's
// `Angle()` userdata constructor is not part of this payload's Lua surface yet,
// so scripts build plain tables. Colors accept {r,g,b,a} or {r,g,b,a}.
#include "lua_listener.hpp"

#include "debug/kw_log.hpp"

#include <cstddef>
#include <cstring>
#include <string>
#include <utility>
#include <vector>

namespace kirkware::lua {
namespace {

constexpr int kTypeNil = 0;
constexpr int kTypeBoolean = 1;
constexpr int kTypeNumber = 3;
constexpr int kTypeString = 4;
constexpr int kTypeTable = 5;
constexpr int kTypeFunction = 6;

bool PushRef(LuaState* L, const ListenerCallback& cb) {
    if (!L || cb.ref < 0 || !B().rawgeti) return false;
    B().rawgeti(L, kRegistryIndex, cb.ref);
    if (B().type(L, -1) != kTypeFunction) {
        B().settop(L, B().gettop(L) - 1);
        return false;
    }
    return true;
}

// Calls every callback registered for `event`.
//   push_args(L)  pushes the arguments and returns the count.
//   results       number of return values requested.
//   consume(L, base) sees results at base+1..base+results; returning true
//                 stops the walk and makes ForEach return true.
template <typename PushArgs, typename Consume>
bool ForEach(const char* event, int results, PushArgs&& push_args,
             Consume&& consume) {
    const std::vector<ListenerCallback> callbacks = Registry().Copy(event);
    if (callbacks.empty()) return false;
    for (const ListenerCallback& cb : callbacks) {
        LuaState* L = static_cast<LuaState*>(cb.owner);
        if (!L) continue;
        const int base = B().gettop(L);
        if (!PushRef(L, cb)) {
            B().settop(L, base);
            continue;
        }
        const int nargs = push_args(L);
        if (B().pcall(L, nargs, results, 0) != 0) {
            const char* text = B().tolstring(L, -1, nullptr);
            KW_WARN(Lua, "listener '%s' callback failed: %s", event,
                    text ? text : "unknown error");
            B().settop(L, base);
            continue;
        }
        bool stop = false;
        if (results > 0) stop = consume(L, base);
        B().settop(L, base);
        if (stop) return true;
    }
    return false;
}

int PushNothing(LuaState*) { return 0; }

// --- table pushes --------------------------------------------------------

void PushVec3(LuaState* L, float x, float y, float z) {
    B().createtable(L, 0, 3);
    const int t = B().gettop(L);
    B().pushnumber(L, x);
    B().setfield(L, t, "x");
    B().pushnumber(L, y);
    B().setfield(L, t, "y");
    B().pushnumber(L, z);
    B().setfield(L, t, "z");
}

void PushAngle(LuaState* L, const ListenerAngle& a) {
    B().createtable(L, 0, 5);
    const int t = B().gettop(L);
    B().pushnumber(L, a.pitch);
    B().setfield(L, t, "p");
    B().pushnumber(L, a.pitch);
    B().setfield(L, t, "x");
    B().pushnumber(L, a.yaw);
    B().setfield(L, t, "y");
    B().pushnumber(L, a.roll);
    B().setfield(L, t, "r");
    B().pushnumber(L, a.roll);
    B().setfield(L, t, "z");
}

// --- table readers -------------------------------------------------------

double NumberField(LuaState* L, int table, const char* key, double fallback) {
    B().getfield(L, table, key);
    double value = fallback;
    if (B().type(L, -1) == kTypeNumber) value = B().tonumber(L, -1);
    B().settop(L, B().gettop(L) - 1);
    return value;
}

double ArrayNumber(LuaState* L, int table, int index, double fallback) {
    B().rawgeti(L, table, index);
    double value = fallback;
    if (B().type(L, -1) == kTypeNumber) value = B().tonumber(L, -1);
    B().settop(L, B().gettop(L) - 1);
    return value;
}

bool HasField(LuaState* L, int table, const char* key) {
    B().getfield(L, table, key);
    const bool there = B().type(L, -1) != kTypeNil;
    B().settop(L, B().gettop(L) - 1);
    return there;
}

int AbsoluteIndex(LuaState* L, int index) {
    return index < 0 ? B().gettop(L) + index + 1 : index;
}

// { r, g, b, a } keyed, or { r, g, b, a } array (array keys 1..4).
bool ReadColorAt(LuaState* L, int index, ListenerColor* out) {
    if (B().type(L, index) != kTypeTable) return false;
    const int t = AbsoluteIndex(L, index);
    double r = 0.0, g = 0.0, b = 0.0, a = 255.0;
    if (HasField(L, t, "r") || HasField(L, t, "g") || HasField(L, t, "b")) {
        r = NumberField(L, t, "r", 0.0);
        g = NumberField(L, t, "g", 0.0);
        b = NumberField(L, t, "b", 0.0);
        a = NumberField(L, t, "a", 255.0);
    } else {
        r = ArrayNumber(L, t, 1, 0.0);
        g = ArrayNumber(L, t, 2, 0.0);
        b = ArrayNumber(L, t, 3, 0.0);
        a = ArrayNumber(L, t, 4, 255.0);
    }
    out->valid = true;
    out->r = static_cast<float>(r);
    out->g = static_cast<float>(g);
    out->b = static_cast<float>(b);
    out->a = static_cast<float>(a);
    return true;
}

// Angle tables: {p,y,r} (pushed form), {x,y,z} (Angle field names), or
// array {pitch, yaw, roll}.
bool ReadAngleAt(LuaState* L, int index, ListenerAngle* out) {
    if (B().type(L, index) != kTypeTable) return false;
    const int t = AbsoluteIndex(L, index);
    double pitch = 0.0, yaw = 0.0, roll = 0.0;
    if (HasField(L, t, "p") || HasField(L, t, "r")) {
        pitch = NumberField(L, t, "p", 0.0);
        yaw = NumberField(L, t, "y", 0.0);
        roll = NumberField(L, t, "r", 0.0);
    } else if (HasField(L, t, "x") || HasField(L, t, "z")) {
        pitch = NumberField(L, t, "x", 0.0);
        yaw = NumberField(L, t, "y", 0.0);
        roll = NumberField(L, t, "z", 0.0);
    } else {
        pitch = ArrayNumber(L, t, 1, 0.0);
        yaw = ArrayNumber(L, t, 2, 0.0);
        roll = ArrayNumber(L, t, 3, 0.0);
    }
    out->pitch = static_cast<float>(pitch);
    out->yaw = static_cast<float>(yaw);
    out->roll = static_cast<float>(roll);
    return true;
}

// --- shared event shapes -------------------------------------------------

bool BlockEvent(const char* event, int ent_index) {
    return ForEach(
        event, 1,
        [&](LuaState* L) {
            B().pushinteger(L, ent_index);
            return 1;
        },
        [](LuaState* L, int base) {
            return B().type(L, base + 1) == kTypeBoolean &&
                   B().toboolean(L, base + 1) != 0;
        });
}

bool FirstString(const char* event, int ent_index, std::string* out) {
    return ForEach(
        event, 1,
        [&](LuaState* L) {
            B().pushinteger(L, ent_index);
            return 1;
        },
        [&](LuaState* L, int base) {
            if (B().type(L, base + 1) != kTypeString) return false;
            std::size_t length = 0;
            const char* text = B().tolstring(L, base + 1, &length);
            if (!text || length == 0) return false;
            out->assign(text, length);
            return true;
        });
}

bool FirstColor(const char* event, int ent_index, ListenerColor* out) {
    return ForEach(
        event, 1,
        [&](LuaState* L) {
            B().pushinteger(L, ent_index);
            return 1;
        },
        [&](LuaState* L, int base) {
            if (B().type(L, base + 1) != kTypeTable) return false;
            return ReadColorAt(L, base + 1, out);
        });
}

bool FirstTeamOverride(int ent_index, int team_index,
                       ListenerTeamOverride* out) {
    return ForEach(
        "override_player_team", 1,
        [&](LuaState* L) {
            B().pushinteger(L, ent_index);
            B().pushinteger(L, team_index);
            return 2;
        },
        [&](LuaState* L, int base) {
            if (B().type(L, base + 1) != kTypeTable) return false;
            const int t = base + 1;
            out->active = true;
            B().getfield(L, t, "index");
            if (B().type(L, -1) == kTypeNumber) {
                out->has_index = true;
                out->index = static_cast<int>(B().tonumber(L, -1));
            }
            B().settop(L, B().gettop(L) - 1);
            B().getfield(L, t, "name");
            if (B().type(L, -1) == kTypeString) {
                std::size_t length = 0;
                const char* text = B().tolstring(L, -1, &length);
                if (text && length > 0) {
                    out->has_name = true;
                    out->name.assign(text, length);
                }
            }
            B().settop(L, B().gettop(L) - 1);
            B().getfield(L, t, "color");
            const int color_index = B().gettop(L);
            if (ReadColorAt(L, color_index, &out->color)) {
                out->has_color = true;
            }
            B().settop(L, B().gettop(L) - 1);
            return true;
        });
}

// --- draw_item parsing ---------------------------------------------------

// nil / empty text treated as a malformed item: skipped without error,
// matching how the original's row renderer drops incomplete draw items.
bool ReadDrawItem(LuaState* L, int index, ListenerDrawItem* out) {
    if (B().type(L, index) != kTypeTable) return false;
    const int t = AbsoluteIndex(L, index);
    B().getfield(L, t, "text");
    if (B().type(L, -1) == kTypeString) {
        std::size_t length = 0;
        const char* text = B().tolstring(L, -1, &length);
        if (text && length > 0) out->text.assign(text, length);
    }
    B().settop(L, B().gettop(L) - 1);
    if (out->text.empty()) return false;

    B().getfield(L, t, "color");
    const int color_index = B().gettop(L);
    if (ReadColorAt(L, color_index, &out->color)) out->has_color = true;
    B().settop(L, B().gettop(L) - 1);

    B().getfield(L, t, "position");
    const int ptype = B().type(L, -1);
    if (ptype == kTypeNumber) {
        out->position = static_cast<int>(B().tonumber(L, -1));
    } else if (ptype == kTypeString) {
        const char* p = B().tolstring(L, -1, nullptr);
        if (p) {
            const std::string text(p);
            if (text == "top") out->position = 0;
            else if (text == "bottom") out->position = 1;
            else if (text == "right") out->position = 2;
            else if (text == "left") out->position = 3;
        }
    }
    B().settop(L, B().gettop(L) - 1);
    if (out->position < 0 || out->position > 3) out->position = 1;

    B().getfield(L, t, "outline");
    if (B().type(L, -1) != kTypeNil) out->outline = B().toboolean(L, -1) != 0;
    B().settop(L, B().gettop(L) - 1);
    B().getfield(L, t, "side_font");
    if (B().type(L, -1) != kTypeNil) out->side_font = B().toboolean(L, -1) != 0;
    B().settop(L, B().gettop(L) - 1);

    const bool has_x = HasField(L, t, "x");
    const bool has_y = HasField(L, t, "y");
    if (has_x || has_y) {
        out->has_xy = true;
        out->x = static_cast<float>(NumberField(L, t, "x", 0.0));
        out->y = static_cast<float>(NumberField(L, t, "y", 0.0));
    }
    return true;
}

void CollectDrawResult(LuaState* L, int base,
                       std::vector<ListenerDrawItem>* out) {
    const int index = base + 1;
    const int type = B().type(L, index);
    if (type == kTypeString) {
        std::size_t length = 0;
        const char* text = B().tolstring(L, index, &length);
        if (text && length > 0) {
            ListenerDrawItem item;
            item.text.assign(text, length);
            out->push_back(std::move(item));
        }
        return;
    }
    if (type != kTypeTable) return;
    // A table carrying a string `text` field is one item; otherwise it is an
    // array of items. Bounded walk (64) so a cyclic table cannot spin.
    B().getfield(L, index, "text");
    const bool single = B().type(L, -1) == kTypeString;
    B().settop(L, B().gettop(L) - 1);
    if (single) {
        ListenerDrawItem item;
        if (ReadDrawItem(L, index, &item)) out->push_back(std::move(item));
        return;
    }
    for (int i = 1; i <= 64; ++i) {
        B().rawgeti(L, index, i);
        const int elem = B().gettop(L);
        const int et = B().type(L, elem);
        if (et == kTypeNil) {
            B().settop(L, elem - 1);
            break;
        }
        if (et == kTypeTable) {
            ListenerDrawItem item;
            if (ReadDrawItem(L, elem, &item)) out->push_back(std::move(item));
        }
        B().settop(L, elem - 1);
    }
}

void PushPlayerCtx(LuaState* L, const EspLuaRow& row) {
    B().createtable(L, 0, 20);
    const int t = B().gettop(L);
    auto num = [&](const char* key, double value) {
        B().pushnumber(L, value);
        B().setfield(L, t, key);
    };
    auto str = [&](const char* key, const char* value) {
        B().pushlstring(L, value ? value : "", value ? std::strlen(value) : 0);
        B().setfield(L, t, key);
    };
    auto boolean = [&](const char* key, bool value) {
        B().pushboolean(L, value ? 1 : 0);
        B().setfield(L, t, key);
    };
    num("index", static_cast<double>(row.index));
    str("name", row.name);
    str("usergroup", row.usergroup);
    str("team", row.team);
    str("weapon", row.weapon);
    num("hp", row.hp);
    num("hp_max", row.hp_max);
    num("armor", row.armor);
    num("armor_max", row.armor_max);
    num("distance", row.distance);
    num("simulation", row.simulation);
    boolean("alive", row.alive);
    boolean("dormant", row.dormant);
    boolean("visible", row.visible);
    boolean("friend", row.friend_of_local);
    boolean("priority", row.priority);

    B().createtable(L, 0, 4);
    const int color = B().gettop(L);
    B().pushnumber(L, row.team_color[0]);
    B().setfield(L, color, "r");
    B().pushnumber(L, row.team_color[1]);
    B().setfield(L, color, "g");
    B().pushnumber(L, row.team_color[2]);
    B().setfield(L, color, "b");
    B().pushnumber(L, row.team_color[3]);
    B().setfield(L, color, "a");
    B().setfield(L, t, "team_color");

    B().createtable(L, 0, 4);
    const int bounds = B().gettop(L);
    B().pushnumber(L, row.bounds[0]);
    B().setfield(L, bounds, "x");
    B().pushnumber(L, row.bounds[1]);
    B().setfield(L, bounds, "y");
    B().pushnumber(L, row.bounds[2]);
    B().setfield(L, bounds, "w");
    B().pushnumber(L, row.bounds[3]);
    B().setfield(L, bounds, "h");
    B().setfield(L, t, "bounds");
}

}  // namespace

// ---------------------------------------------------------------------------
// Aimbot & triggerbot
// ---------------------------------------------------------------------------

bool ListenerAimbotTargetBlocked(int ent_index) {
    return BlockEvent("should_aimbot_target", ent_index);
}

bool ListenerTriggerbotTargetBlocked(int ent_index) {
    return BlockEvent("should_triggerbot_target", ent_index);
}

int ListenerOverrideVischeck(int target_index, float sx, float sy, float sz,
                             float ex, float ey, float ez, bool record) {
    int answer = -1;
    ForEach(
        "override_vischeck", 1,
        [&](LuaState* L) {
            B().pushnumber(L, target_index);
            PushVec3(L, sx, sy, sz);
            PushVec3(L, ex, ey, ez);
            B().pushboolean(L, record ? 1 : 0);
            return 4;
        },
        [&](LuaState* L, int base) {
            const int type = B().type(L, base + 1);
            if (type == kTypeBoolean) {
                answer = B().toboolean(L, base + 1) != 0 ? 1 : 0;
                return true;
            }
            if (type == kTypeNumber) {
                answer = B().tonumber(L, base + 1) != 0.0 ? 1 : 0;
                return true;
            }
            return false;  // nil: no opinion, engine visibility decides
        });
    return answer;
}

bool ListenerAimbotAutofireAllowed(bool default_allowed) {
    if (!default_allowed) return false;
    bool allowed = default_allowed;
    ForEach(
        "should_aimbot_autofire", 1, PushNothing,
        [&](LuaState* L, int base) {
            const int type = B().type(L, base + 1);
            if (type == kTypeBoolean) {
                allowed = B().toboolean(L, base + 1) != 0;
                return true;
            }
            if (type == kTypeNumber) {
                allowed = B().tonumber(L, base + 1) != 0.0;
                return true;
            }
            return false;
        });
    return allowed;
}

bool ListenerOverrideAimbotAngle(int target_index,
                                 const ListenerAngle& original,
                                 const ListenerAngle& target,
                                 ListenerAngle* out) {
    if (!out) return false;
    return ForEach(
        "override_aimbot_angle", 2,
        [&](LuaState* L) {
            B().pushinteger(L, target_index);
            PushAngle(L, original);
            PushAngle(L, target);
            return 3;
        },
        [&](LuaState* L, int base) {
            if (B().type(L, base + 1) != kTypeBoolean ||
                B().toboolean(L, base + 1) == 0) {
                return false;
            }
            if (B().type(L, base + 2) != kTypeTable) return false;
            return ReadAngleAt(L, base + 2, out);
        });
}

// ---------------------------------------------------------------------------
// ESP
// ---------------------------------------------------------------------------

bool ListenerShouldDrawPlayer(int ent_index) {
    return BlockEvent("should_draw_player", ent_index);
}

bool ListenerShouldDrawEntity(int ent_index) {
    return BlockEvent("should_draw_entity", ent_index);
}

void ResolvePlayerIdentity(int ent_index, int team_index,
                           const ListenerEspIdentity& defaults,
                           ListenerEspIdentity* out) {
    if (!out) return;
    *out = defaults;
    std::string value;
    if (FirstString("override_player_rpname", ent_index, &value)) {
        out->have_name = true;
        out->name = value;
    }
    if (FirstString("override_player_usergroup", ent_index, &value)) {
        out->have_usergroup = true;
        out->usergroup = value;
    }
    ListenerTeamOverride team;
    if (FirstTeamOverride(ent_index, team_index, &team)) {
        if (team.has_index) {
            out->have_team_index = true;
            out->team_index = team.index;
        }
        if (team.has_name) {
            out->have_team_name = true;
            out->team_name = team.name;
        }
        if (team.has_color) {
            out->have_team_color = true;
            out->team_color = team.color;
        }
    }
    if (FirstString("esp_player_name", ent_index, &value)) {
        out->have_name = true;
        out->name = value;
    }
    if (FirstString("esp_player_usergroup", ent_index, &value)) {
        out->have_usergroup = true;
        out->usergroup = value;
    }
    if (FirstString("esp_player_team_name", ent_index, &value)) {
        out->have_team_name = true;
        out->team_name = value;
    }
    ListenerColor color;
    if (FirstColor("esp_player_team_color", ent_index, &color)) {
        out->have_team_color = true;
        out->team_color = color;
    }
    if (FirstColor("esp_player_name_color", ent_index, &color)) {
        out->have_name_color = true;
        out->name_color = color;
    }
    if (FirstColor("esp_player_usergroup_color", ent_index, &color)) {
        out->have_usergroup_color = true;
        out->usergroup_color = color;
    }
}

std::vector<ListenerDrawItem> ListenerDrawPlayerEsp(const EspLuaRow& row) {
    std::vector<ListenerDrawItem> items;
    ForEach(
        "draw_player_esp", 1,
        [&](LuaState* L) {
            PushPlayerCtx(L, row);
            return 1;
        },
        [&](LuaState* L, int base) {
            CollectDrawResult(L, base, &items);
            return false;
        });
    return items;
}

std::vector<ListenerDrawItem> ListenerDrawEntityEsp(
    const ListenerEntityCtx& ctx) {
    std::vector<ListenerDrawItem> items;
    ForEach(
        "draw_entity_esp", 1,
        [&](LuaState* L) {
            B().createtable(L, 0, 10);
            const int t = B().gettop(L);
            B().pushinteger(L, ctx.index);
            B().setfield(L, t, "index");
            B().createtable(L, 0, 4);
            const int bounds = B().gettop(L);
            B().pushnumber(L, ctx.bounds[0]);
            B().setfield(L, bounds, "x");
            B().pushnumber(L, ctx.bounds[1]);
            B().setfield(L, bounds, "y");
            B().pushnumber(L, ctx.bounds[2]);
            B().setfield(L, bounds, "w");
            B().pushnumber(L, ctx.bounds[3]);
            B().setfield(L, bounds, "h");
            B().setfield(L, t, "bounds");
            B().pushnumber(L, ctx.distance);
            B().setfield(L, t, "distance");
            B().pushboolean(L, ctx.dormant ? 1 : 0);
            B().setfield(L, t, "dormant");
            B().pushboolean(L, ctx.has_owner ? 1 : 0);
            B().setfield(L, t, "has_owner");
            B().pushboolean(L, ctx.scripted ? 1 : 0);
            B().setfield(L, t, "scripted");
            B().createtable(L, 0, 4);
            const int color = B().gettop(L);
            B().pushnumber(L, ctx.team_color[0]);
            B().setfield(L, color, "r");
            B().pushnumber(L, ctx.team_color[1]);
            B().setfield(L, color, "g");
            B().pushnumber(L, ctx.team_color[2]);
            B().setfield(L, color, "b");
            B().pushnumber(L, ctx.team_color[3]);
            B().setfield(L, color, "a");
            B().setfield(L, t, "team_color");
            return 1;
        },
        [&](LuaState* L, int base) {
            CollectDrawResult(L, base, &items);
            return false;
        });
    return items;
}

// ---------------------------------------------------------------------------
// Frame / network
// ---------------------------------------------------------------------------

void FireListenerThink() {
    ForEach(
        "think", 0, PushNothing,
        [](LuaState*, int) { return false; });
}

void FireListenerPaintTraverse() {
    ForEach(
        "paint_traverse", 0, PushNothing,
        [](LuaState*, int) { return false; });
}

void FireListenerViewRenderPost() {
    ForEach(
        "view_render_post", 0, PushNothing,
        [](LuaState*, int) { return false; });
}

void FireListenerServerConnect(const std::string& ip, int port,
                               const std::string& hostname) {
    ForEach(
        "server_connect", 0,
        [&](LuaState* L) {
            B().pushlstring(L, ip.data(), ip.size());
            B().pushnumber(L, static_cast<double>(port));
            B().pushlstring(L, hostname.data(), hostname.size());
            return 3;
        },
        [](LuaState*, int) { return false; });
}

void FireListenerServerDisconnect(const std::string& reason) {
    ForEach(
        "server_disconnect", 0,
        [&](LuaState* L) {
            B().pushlstring(L, reason.data(), reason.size());
            return 1;
        },
        [](LuaState*, int) { return false; });
}

// ---------------------------------------------------------------------------
// Input
// ---------------------------------------------------------------------------

bool ListenerWndProcBlock(int vk_key) {
    return ForEach(
        "wndproc", 1,
        [&](LuaState* L) {
            B().pushinteger(L, vk_key);
            return 1;
        },
        [](LuaState* L, int base) {
            return B().type(L, base + 1) == kTypeBoolean &&
                   B().toboolean(L, base + 1) != 0;
        });
}

void FireListenerPresend(ListenerPresentCmd* cmd) {
    if (!cmd) return;
    const std::vector<ListenerCallback> callbacks =
        Registry().Copy("presend");
    if (callbacks.empty()) return;
    for (const ListenerCallback& cb : callbacks) {
        LuaState* L = static_cast<LuaState*>(cb.owner);
        if (!L) continue;
        const int base = B().gettop(L);
        if (!PushRef(L, cb)) {
            B().settop(L, base);
            continue;
        }
        B().createtable(L, 0, 12);
        const int t = base + 1;
        auto num = [&](const char* key, double value) {
            B().pushnumber(L, value);
            B().setfield(L, t, key);
        };
        num("buttons", static_cast<double>(cmd->buttons));
        num("command", static_cast<double>(cmd->command));
        num("tick", static_cast<double>(cmd->tick));
        PushAngle(L, cmd->angles);
        B().setfield(L, t, "angles");
        num("forward", static_cast<double>(cmd->forward));
        num("side", static_cast<double>(cmd->side));
        num("up", static_cast<double>(cmd->up));
        num("impulse", static_cast<double>(cmd->impulse));
        num("seed", static_cast<double>(cmd->seed));
        // Read-only hash: stable mix of command/tick/seed resembling the
        // engine's per-command hash slot; scripts only read it.
        const unsigned long long mixed =
            (static_cast<unsigned long long>(cmd->command) * 2654435761ULL) ^
            (static_cast<unsigned long long>(cmd->tick) << 16) ^
            static_cast<unsigned long long>(cmd->seed);
        num("hash", static_cast<double>(mixed & 0x7FFFFFFFULL));
        num("mousex", static_cast<double>(cmd->mousex));
        num("mousey", static_cast<double>(cmd->mousey));
        B().pushboolean(L, cmd->prediction ? 1 : 0);
        B().setfield(L, t, "prediction");
        if (B().pcall(L, 1, 0, 0) == 0) {
            // Read the (possibly mutated) table back into the command view.
            B().getfield(L, t, "buttons");
            if (B().type(L, -1) == kTypeNumber) {
                cmd->buttons = static_cast<int>(B().tonumber(L, -1));
            }
            B().settop(L, B().gettop(L) - 1);
            B().getfield(L, t, "command");
            if (B().type(L, -1) == kTypeNumber) {
                cmd->command = static_cast<int>(B().tonumber(L, -1));
            }
            B().settop(L, B().gettop(L) - 1);
            B().getfield(L, t, "tick");
            if (B().type(L, -1) == kTypeNumber) {
                cmd->tick = static_cast<int>(B().tonumber(L, -1));
            }
            B().settop(L, B().gettop(L) - 1);
            B().getfield(L, t, "angles");
            ReadAngleAt(L, B().gettop(L), &cmd->angles);
            B().settop(L, B().gettop(L) - 1);
            auto read_float = [&](const char* key, float* out) {
                B().getfield(L, t, key);
                if (B().type(L, -1) == kTypeNumber) {
                    *out = static_cast<float>(B().tonumber(L, -1));
                }
                B().settop(L, B().gettop(L) - 1);
            };
            read_float("forward", &cmd->forward);
            read_float("side", &cmd->side);
            read_float("up", &cmd->up);
            auto read_int = [&](const char* key, int* out) {
                B().getfield(L, t, key);
                if (B().type(L, -1) == kTypeNumber) {
                    *out = static_cast<int>(B().tonumber(L, -1));
                }
                B().settop(L, B().gettop(L) - 1);
            };
            read_int("impulse", &cmd->impulse);
            read_int("seed", &cmd->seed);
            read_int("mousex", &cmd->mousex);
            read_int("mousey", &cmd->mousey);
        } else {
            const char* text = B().tolstring(L, -1, nullptr);
            KW_WARN(Lua, "listener 'presend' callback failed: %s",
                    text ? text : "unknown error");
        }
        B().settop(L, base);
    }
}

}  // namespace kirkware::lua
