// Listener registry dispatch (see lua_listener.hpp).
#include "lua_listener.hpp"

#include "debug/kw_log.hpp"
#include "lua_runtime.hpp"

#include <cstring>
#include <mutex>
#include <string>

namespace kirkware::lua {
namespace {

constexpr int kTypeFunction = 6;

// Returns the state that owns the callback ref, or null. Refs are per-state
// registry indices, so the owner recorded at registration is the only valid
// state to resolve them in.
LuaState* OwnerState(const ListenerCallback& callback) {
    return static_cast<LuaState*>(callback.owner);
}

bool PushCallback(LuaState* L, const ListenerCallback& callback) {
    if (L == nullptr || callback.ref < 0) return false;
    if (!B().rawgeti) return false;
    B().rawgeti(L, kRegistryIndex, callback.ref);
    if (B().type(L, -1) != kTypeFunction) {
        B().settop(L, B().gettop(L) - 1);
        return false;
    }
    return true;
}

void DropCallbackResult(LuaState* L, int base) {
    B().settop(L, base);
}

}  // namespace

bool Dispatch(LuaState* caller, const std::string& event,
              const ListenerCall& call, double* number_result,
              bool* bool_result) {
    (void)caller;
    const std::vector<ListenerCallback> callbacks = Registry().Copy(event);
    if (callbacks.empty()) return false;

    bool saw = false;
    bool any_true = false;
    double last_number = 0.0;
    bool last_bool = false;
    for (const ListenerCallback& callback : callbacks) {
        LuaState* L = OwnerState(callback);
        if (L == nullptr) continue;
        const int base = B().gettop(L);
        if (!PushCallback(L, callback)) continue;
        int nargs = 0;
        if (!call.text.empty()) {
            B().pushlstring(L, call.text.data(), call.text.size());
            ++nargs;
        } else if (call.has_number) {
            B().pushnumber(L, call.number);
            ++nargs;
        }
        if (call.vec != nullptr) {
            B().createtable(L, 0, 3);
            B().pushnumber(L, call.vec[0]);
            B().setfield(L, -2, "x");
            B().pushnumber(L, call.vec[1]);
            B().setfield(L, -2, "y");
            B().pushnumber(L, call.vec[2]);
            B().setfield(L, -2, "z");
            ++nargs;
        }
        if (call.has_extra) {
            B().pushinteger(L, call.extra);
            ++nargs;
        }

        if (B().pcall(L, nargs, call.results, 0) != 0) {
            const char* text = B().tolstring(L, -1, nullptr);
            KW_WARN(Lua, "listener '%s' callback failed: %s", event.c_str(),
                    text ? text : "unknown error");
            DropCallbackResult(L, base);
            continue;
        }
        saw = true;
        if (call.results > 0) {
            const int rtype = B().type(L, -1);
            if (rtype == 1 /* boolean */) {
                last_bool = B().toboolean(L, -1) != 0;
                any_true = any_true || last_bool;
            } else if (rtype == 3 /* number */) {
                last_number = B().tonumber(L, -1);
            }
        }
        DropCallbackResult(L, base);
    }

    if (saw) {
        if (number_result) *number_result = last_number;
        if (bool_result) *bool_result = any_true;
    }
    return saw;
}

bool FireEvent(const std::string& event) {
    ListenerCall call;
    call.results = 0;
    return Dispatch(nullptr, event, call, nullptr, nullptr);
}

bool FireEventNumber(const std::string& event, double value,
                     double* number_result) {
    ListenerCall call;
    call.has_number = true;
    call.number = value;
    call.results = 1;
    return Dispatch(nullptr, event, call, number_result, nullptr);
}

bool FireEventText(const std::string& event, const std::string& text) {
    ListenerCall call;
    call.text = text;
    call.results = 1;
    return Dispatch(nullptr, event, call, nullptr, nullptr);
}

bool CallBool(const std::string& event, int argument) {
    const std::vector<ListenerCallback> callbacks = Registry().Copy(event);
    bool any = false;
    for (const ListenerCallback& callback : callbacks) {
        LuaState* L = OwnerState(callback);
        if (L == nullptr) continue;
        const int base = B().gettop(L);
        if (!PushCallback(L, callback)) continue;
        B().pushinteger(L, argument);
        if (B().pcall(L, 1, 1, 0) != 0) {
            const char* text = B().tolstring(L, -1, nullptr);
            KW_WARN(Lua, "listener '%s' callback failed: %s", event.c_str(),
                    text ? text : "unknown error");
        } else if (B().type(L, -1) == 1 && B().toboolean(L, -1) != 0) {
            any = true;
        }
        DropCallbackResult(L, base);
    }
    return any;
}

std::string CallString(const std::string& event, int argument) {
    const std::vector<ListenerCallback> callbacks = Registry().Copy(event);
    std::string result;
    for (const ListenerCallback& callback : callbacks) {
        LuaState* L = OwnerState(callback);
        if (L == nullptr) continue;
        const int base = B().gettop(L);
        if (!PushCallback(L, callback)) continue;
        B().pushinteger(L, argument);
        if (B().pcall(L, 1, 1, 0) != 0) {
            const char* text = B().tolstring(L, -1, nullptr);
            KW_WARN(Lua, "listener '%s' callback failed: %s", event.c_str(),
                    text ? text : "unknown error");
        } else if (B().type(L, -1) == 4 /* string */) {
            std::size_t length = 0;
            const char* text = B().tolstring(L, -1, &length);
            if (text && length > 0) {
                result.assign(text, length);
                DropCallbackResult(L, base);
                break;
            }
        }
        DropCallbackResult(L, base);
    }
    return result;
}

bool CallTable(const std::string& event, int argument) {
    return CallBool(event, argument);
}

namespace {

// C closure installed on listener tables; upvalue 1 is the full path.
int ListenerMember(LuaState* L) {
    std::size_t length = 0;
    const char* path = B().tolstring ? B().tolstring(L, -10003, &length) : nullptr;
    if (!path) return 0;
    return ListenerDispatch(L, std::string_view(path, length));
}

}  // namespace

void InstallListenerTable(LuaState* L, int table_index,
                          std::string_view prefix) {
    if (!L || !B().pushcclosure) return;
    const auto member = [&](const char* name) {
        std::string full(prefix);
        full += '/';
        full += name;
        B().pushlstring(L, full.data(), full.size());
        B().pushcclosure(L, &ListenerMember, 1);
        B().setfield(L, table_index, name);
    };
    member("add");
    member("connect");
    member("get");
    member("connection");
    member("remove");
    member("disconnect");
}

int ListenerDispatch(LuaState* raw, std::string_view path) {
    auto* L = static_cast<LuaState*>(raw);
    if (!L) return -1;
    constexpr std::string_view kAutomationPrefix = "automation/";
    if (path.starts_with(kAutomationPrefix)) {
        path.remove_prefix(kAutomationPrefix.size());
    }
    constexpr std::string_view kListenerPrefix = "listener/";
    if (!path.starts_with(kListenerPrefix)) return -1;
    if (!B().ready) return -1;

    const std::string_view member = path.substr(kListenerPrefix.size());
    if (member == "add" || member == "connect") {
        const char* event = B().checklstring(L, 1, nullptr);
        const char* id = B().checklstring(L, 2, nullptr);
        int ref = -1;
        if (B().pushvalue && B().lref && B().type(L, 3) == kTypeFunction) {
            B().pushvalue(L, 3);
            ref = B().lref(L, kRegistryIndex);
        }
        if (event && id) {
            Registry().Add(event, id, L, ref, member == "connect");
        }
        return 0;
    }
    if (member == "get" || member == "connection") {
        const char* event = B().checklstring(L, 1, nullptr);
        const char* id = B().checklstring(L, 2, nullptr);
        const bool has = event && id && Registry().Has(event, id);
        B().pushboolean(L, has ? 1 : 0);
        return 1;
    }
    if (member == "remove" || member == "disconnect") {
        const char* event = B().checklstring(L, 1, nullptr);
        const char* id = B().checklstring(L, 2, nullptr);
        if (event && id) Registry().Remove(event, id);
        return 0;
    }
    if (member.empty()) {
        B().createtable(L, 0, 6);
        InstallListenerTable(L, B().gettop(L), "listener");
        return 1;
    }
    return -1;
}

}  // namespace kirkware::lua
