// secret.ui - ported from the measured builder 0xB5750 and its 70 closure
// bodies (bootstrap-b1.dll sha256 0c24f933...b6d1e). Per-member closure RVAs:
// research/reconstruction/evidence/ui_port.md and the builder table in
// research/decompile/ida-decompilation-named/functions/000b5750.c.
//
// Contract: research/reconstruction/contracts/ui.md. Measured bodies win on
// conflicts:
//   - create_groupbox clamps height to 20..2000 (0x9E500) and returns 0 values.
//   - every other create_* returns 1 value: the element handle.
//   - update (0x9EBB0) switches on the element kind: slider takes {min,max},
//     input/playerlist text take a string, combo kinds take an items table and
//     raise "expected a table for combo items" otherwise.
//
// Stage A (this file today): registry, creation, update/remove, groupbox ops,
// clear. Stage B (next wake): window_* family, wrapper/draw members,
// menu/console/notify/keybind, render pass, evidence note.
//
// Callbacks are Lua registry refs owned by the creating state, invoked from
// the render thread through the bound pcall exactly like lua_paint.cpp.
#include "lua_ui.hpp"

#include "config/config_manager.hpp"
#include "debug/kw_log.hpp"
#include "gameplay-next/keybind_poll.hpp"
#include "lua_bind.hpp"
#include "menu/config_persistence.hpp"
#include "menu/menu.hpp"
#include "menu/menu_config.hpp"
#include "menu/recovered_menu.hpp"

#include <imgui.h>

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <array>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <functional>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace kirkware::lua {
namespace {

Bindings& B() {
    return Resolve();
}

constexpr int kRegistryIndex = -10000;  // LUA_REGISTRYINDEX
constexpr int kTypeBoolean = 1;
constexpr int kTypeFunction = 6;
constexpr int kTypeTable = 5;
constexpr int kTypeString = 4;
constexpr int kTypeNumber = 3;

// Menu tab order, recovered_menu_data.h kTabs / menu_config.hpp kTabNames.
constexpr std::string_view kTabNames[] = {
    "legit", "rage", "players", "entities", "exploits",
    "misc",  "lua",  "logger",  "playerlist",
};

int TabIndex(std::string_view name) {
    for (int i = 0; i < static_cast<int>(std::size(kTabNames)); ++i) {
        if (name == kTabNames[i]) return i;
    }
    return -1;
}

// Contract subtab vocabulary. Unknown pairs keep the element stored but
// invisible, matching "unknown tab or subtab names do not display a groupbox".
bool SubtabValid(int tab, std::string_view subtab) {
    if (subtab.empty()) return true;
    switch (tab) {
        case 2:  // players
            return subtab == "esp" || subtab == "chams";
        case 5:  // misc
            return subtab == "menu" || subtab == "game";
        case 6:  // lua
            return subtab == "main" || subtab == "signals";
        case 7:  // logger
            return subtab == "servers" || subtab == "incoming" ||
                   subtab == "outgoing" || subtab == "file" ||
                   subtab == "http" || subtab == "sql" ||
                   subtab == "cvar" || subtab == "verbose";
        default:
            return false;
    }
}

// Internal kinds. 0x9EBB0's switch cases are folded into these semantics:
// slider -> {min,max}; input/playerlist text -> string; dropdown kinds ->
// items table; the rest ignore the value argument.
enum class Kind : int {
    Checkbox,
    Button,
    Hotkey,
    ColorPicker,
    InputBox,
    Slider,
    Dropdown,
    DropdownMulti,
    PlayerlistText,
    PlayerlistButton,
};

struct Groupbox {
    int tab = -1;              // resolved index, -1 = not displayed
    std::string tab_name;
    std::string subtab;
    std::string side = "left";
    std::string name;
    double height = 100.0;
};

struct Element {
    Kind kind = Kind::Checkbox;
    int handle = 0;
    int tab = -1;
    std::string tab_name;
    std::string subtab;
    std::string group;
    std::string label;
    // Native second label at +144: hotkey rows draw it instead of `label` once
    // ui.update case 3 has written it (0x9EBB0).
    std::string secondary;
    std::string config;
    double min_value = 0.0;
    double max_value = 100.0;
    std::vector<std::string> items;
    bool multi = false;
    int callback_ref = -1;
    void* callback_owner = nullptr;

    // Live values, seeded from the create call. The stage-B renderer syncs
    // them through menu::GetConfigPersistence().Manager() at frame time.
    bool checked = false;
    double number = 0.0;
    std::string text;
    unsigned color = 0xFFFFFFFFu;
    int key = 0;
    int mode = 0;

    // Widget cache for stateful ImGui controls (hidden combo id etc.).
    int combo_index = 0;
    char buffer[256] = {};
};

// Native window style snapshot slots (0xA70B0 order) -> ImGui style ordinal.
// The count is fixed here so Store can own windows before the mapping table.
constexpr int kWindowStyleCapacity = 20;

struct WindowStyleSlot {
    bool set = false;
    float x = 0.0f;
    float y = 0.0f;
};

struct WindowColor {
    float rgba[4] = {1.0f, 1.0f, 1.0f, 1.0f};
};

struct Window {
    std::string id;
    std::string title;
    bool visible = true;
    bool open = true;
    bool glow = true;
    bool pos_set = false;
    bool size_set = false;
    float pos[2] = {120.0f, 120.0f};
    float size[2] = {420.0f, 360.0f};
    int pos_cond = 4;  // ImGuiCond_FirstUseEver
    int size_cond = 4;
    int flags = 0;
    std::array<WindowStyleSlot, kWindowStyleCapacity> style{};
    std::unordered_map<int, WindowColor> colors;
    int callback_ref = -1;
    void* callback_owner = nullptr;
};

struct Store {
    std::mutex mutex;
    std::vector<Groupbox> groups;
    std::vector<Element> elements;
    std::vector<Window> windows;
};

Store& S() {
    static Store store;
    return store;
}

std::string ArgText(LuaState* L, int index) {
    std::size_t length = 0;
    const char* text = B().checklstring(L, index, &length);
    return std::string(text ? text : "", length);
}

double ArgNumber(LuaState* L, int index) {
    return B().checknumber(L, index);
}

int RefFunction(LuaState* L, int index) {
    // Measured create_* bodies call luaL_checktype(L, n, LUA_TFUNCTION) before
    // luaL_ref, so a non-function raises instead of creating a dead ref.
    B().checktype(L, index, kTypeFunction);
    B().pushvalue(L, index);
    return B().lref(L, kRegistryIndex);
}

std::vector<std::string> ArgItems(LuaState* L, int index, const char* missing) {
    std::vector<std::string> items;
    if (B().type(L, index) != kTypeTable) {
        B().error(L, missing);
        return items;
    }
    // Both create (0x9E1B0) and update case 7/8 only collect string entries.
    B().pushnil(L);
    while (B().next(L, index) != 0) {
        if (B().type(L, -1) == kTypeString) {
            std::size_t length = 0;
            const char* value = B().checklstring(L, -1, &length);
            items.emplace_back(value ? value : "", length);
        }
        B().settop(L, B().gettop(L) - 1);  // keep the key for the next walk
    }
    return items;
}

Groupbox* FindGroup(Store& store, std::string_view tab_name,
                    std::string_view name) {
    for (auto& group : store.groups) {
        if (group.tab_name == tab_name && group.name == name) return &group;
    }
    return nullptr;
}

// 0x9EBB0 / 0x9F060 index the element vector directly: the id a create member
// returns is the vector slot (0-based, size-1 after push_back; see the
// `dec rax; cvtsi2sd; pushnumber` tail at 0x9D740). Removal shifts later ids.
Element* ElementAt(Store& store, int index) {
    if (index < 0 || index >= static_cast<int>(store.elements.size())) {
        return nullptr;
    }
    return &store.elements[static_cast<std::size_t>(index)];
}

// Shared creation tail for the eight group-anchored kinds.
Element& AddElement(Store& store, Kind kind, std::string_view tab_name,
                    std::string_view group, std::string_view label,
                    std::string_view config, int tab, std::string_view subtab) {
    store.elements.emplace_back();
    Element& element = store.elements.back();
    element.kind = kind;
    element.handle = static_cast<int>(store.elements.size()) - 1;
    element.tab = tab;
    element.tab_name = std::string(tab_name);
    element.subtab = std::string(subtab);
    element.group = std::string(group);
    element.label = std::string(label);
    element.config = std::string(config);
    return element;
}

// Pulls the tab/subtab pair for the group the element belongs to; creation
// members repeat the tab argument but no subtab, so the group owns it.
void GroupAnchor(Store& store, std::string_view tab_name,
                 std::string_view group, int* tab, std::string* subtab) {
    *tab = TabIndex(tab_name);
    subtab->clear();
    if (const Groupbox* found = FindGroup(store, tab_name, group)) {
        *tab = found->tab;
        *subtab = found->subtab;
    }
}

// ---------------------------------------------------------------------------
// Creation
// ---------------------------------------------------------------------------

// 0x9E500: (tab, side, name, height, subtab?) -> no values. Height clamps to
// 20..2000; the same (tab, name) pair replaces placement and height.
int CreateGroupbox(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string side = ArgText(L, 2);
    const std::string name = ArgText(L, 3);
    double height = ArgNumber(L, 4);
    std::string subtab;
    if (B().type(L, 5) == kTypeString) subtab = ArgText(L, 5);

    if (height < 20.0) height = 20.0;
    if (height > 2000.0) height = 2000.0;

    int tab = TabIndex(tab_name);
    if (!SubtabValid(tab, subtab)) tab = -1;

    Store& store = S();
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        if (Groupbox* existing = FindGroup(store, tab_name, name)) {
            existing->tab = tab;
            existing->subtab = subtab;
            existing->side = side;
            existing->height = height;
        } else {
            Groupbox group;
            group.tab = tab;
            group.tab_name = tab_name;
            group.subtab = subtab;
            group.side = side;
            group.name = name;
            group.height = height;
            store.groups.push_back(std::move(group));
        }
    }
    return 0;
}

// 0x9D740: (tab, groupbox, name, config_name) -> handle.
int CreateCheckbox(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const std::string config = ArgText(L, 4);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        handle = AddElement(store, Kind::Checkbox, tab_name, group, label,
                            config, tab, subtab)
                     .handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9D890: (tab, groupbox, name, callback) -> handle.
int CreateButton(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const int ref = RefFunction(L, 4);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        Element& element = AddElement(store, Kind::Button, tab_name, group,
                                      label, {}, tab, subtab);
        element.callback_ref = ref;
        element.callback_owner = L;
        handle = element.handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9DC00: (tab, groupbox, name, config_name) -> handle.
int CreateHotkey(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const std::string config = ArgText(L, 4);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        handle = AddElement(store, Kind::Hotkey, tab_name, group, label,
                            config, tab, subtab)
                     .handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9DD50: (tab, groupbox, name, config_name) -> handle.
int CreateColorpicker(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const std::string config = ArgText(L, 4);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        handle = AddElement(store, Kind::ColorPicker, tab_name, group, label,
                            config, tab, subtab)
                     .handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9DEA0: (tab, groupbox, name, config_name) -> handle.
int CreateInputbox(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const std::string config = ArgText(L, 4);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        handle = AddElement(store, Kind::InputBox, tab_name, group, label,
                            config, tab, subtab)
                     .handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9DFF0: (tab, groupbox, name, min, max, config_name) -> handle. The slider
// defaults come straight from the checked bounds.
int CreateSlider(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const double minimum = ArgNumber(L, 4);
    const double maximum = ArgNumber(L, 5);
    const std::string config = ArgText(L, 6);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        Element& element = AddElement(store, Kind::Slider, tab_name, group,
                                      label, config, tab, subtab);
        element.min_value = minimum;
        element.max_value = maximum;
        element.number = minimum;
        handle = element.handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9E1B0: (tab, groupbox, name, config_name, items, multi) -> handle.
int CreateDropdown(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string group = ArgText(L, 2);
    const std::string label = ArgText(L, 3);
    const std::string config = ArgText(L, 4);
    std::vector<std::string> items = ArgItems(L, 5, "Expected a table as the 5th argument (items)");
    const bool multi = B().toboolean(L, 6) != 0;

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        int tab = -1;
        std::string subtab;
        GroupAnchor(store, tab_name, group, &tab, &subtab);
        Element& element = AddElement(
            store, multi ? Kind::DropdownMulti : Kind::Dropdown, tab_name,
            group, label, config, tab, subtab);
        element.items = std::move(items);
        element.multi = multi;
        handle = element.handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9E670: (text, index) -> handle. Playerlist elements anchor to the
// "advanced" groupbox of the playerlist tab (tab 8), both strings measured in
// the body.
int CreatePlayerlistText(LuaState* L) {
    const std::string text = ArgText(L, 1);
    B().checknumber(L, 2);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        Element& element = AddElement(store, Kind::PlayerlistText,
                                      "playerlist", "advanced", {}, {}, 8, "advanced");
        element.text = text;
        handle = element.handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9E7C0: (name, index, callback) -> handle.
int CreatePlayerlistButton(LuaState* L) {
    const std::string label = ArgText(L, 1);
    B().checknumber(L, 2);
    const int ref = RefFunction(L, 3);

    Store& store = S();
    int handle = 0;
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        Element& element = AddElement(store, Kind::PlayerlistButton,
                                      "playerlist", "advanced", label, {}, 8,
                                      "advanced");
        element.callback_ref = ref;
        element.callback_owner = L;
        handle = element.handle;
    }
    B().pushnumber(L, static_cast<double>(handle));
    return 1;
}

// 0x9FCC0: removes every dynamic element and groupbox; callback refs owned by
// the calling state are released.
int ClearElements(LuaState* L) {
    Store& store = S();
    {
        std::lock_guard<std::mutex> lock(store.mutex);
        for (const Element& element : store.elements) {
            if (element.callback_ref >= 0 && element.callback_owner == L) {
                B().lunref(L, kRegistryIndex, element.callback_ref);
            }
        }
        store.elements.clear();
        store.groups.clear();
    }
    return 0;
}

// 0x9EBB0: (index, new_value). Slider = case 1 ({min,max}); hotkey = case 3
// (string -> secondary label at +144); text/button/input = cases 4/5/6
// (string -> name at +64); dropdown kinds = 7/8 (items table). Everything else
// raises "unsupported ui.update target for this element type".
int UpdateElement(LuaState* L) {
    const int handle = static_cast<int>(B().checknumber(L, 1));

    Store& store = S();
    std::unique_lock<std::mutex> lock(store.mutex);
    Element* element = ElementAt(store, handle);
    if (element == nullptr) {
        lock.unlock();
        B().error(L, "invalid ui element index");
        return 0;
    }

    switch (element->kind) {
        case Kind::Slider: {
            if (B().type(L, 2) != kTypeTable) break;
            B().getfield(L, 2, "min");
            if (B().type(L, -1) == kTypeNumber) element->min_value = B().tonumber(L, -1);
            B().settop(L, B().gettop(L) - 1);
            B().getfield(L, 2, "max");
            if (B().type(L, -1) == kTypeNumber) element->max_value = B().tonumber(L, -1);
            B().settop(L, B().gettop(L) - 1);
            break;
        }
        case Kind::Hotkey: {
            if (B().type(L, 2) == kTypeString) element->secondary = ArgText(L, 2);
            break;
        }
        case Kind::PlayerlistText:
        case Kind::Button:
        case Kind::InputBox: {
            if (B().type(L, 2) == kTypeString) element->label = ArgText(L, 2);
            break;
        }
        case Kind::Dropdown:
        case Kind::DropdownMulti: {
            // ArgItems reads Lua, so drop the lock before touching the state.
            if (B().type(L, 2) != kTypeTable) {
                lock.unlock();
                B().error(L, "expected a table for combo items");
                return 0;
            }
            lock.unlock();
            std::vector<std::string> items = ArgItems(L, 2, "expected a table for combo items");
            lock.lock();
            element = ElementAt(store, handle);
            if (element == nullptr) return 0;
            element->items = std::move(items);
            break;
        }
        case Kind::Checkbox:
        case Kind::ColorPicker:
        case Kind::PlayerlistButton:
        default:
            lock.unlock();
            B().error(L, "unsupported ui.update target for this element type");
            return 0;
    }
    return 0;
}

// 0x9F060: removes one element by vector index; out-of-range raises
// "invalid ui element index". Later ids shift down by one, matching the native
// vector erase.
int RemoveElement(LuaState* L) {
    const int handle = static_cast<int>(B().checknumber(L, 1));

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    Element* element = ElementAt(store, handle);
    if (element == nullptr) {
        B().error(L, "invalid ui element index");
        return 0;
    }
    if (element->callback_ref >= 0 && element->callback_owner == L) {
        B().lunref(L, kRegistryIndex, element->callback_ref);
    }
    store.elements.erase(store.elements.begin() + handle);
    return 0;
}

// 0x9F150: (tab, name, new) where new is a name string, a height number or a
// table with name/side/height/subtab. A rename re-keys the owned elements.
int UpdateGroupbox(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string name = ArgText(L, 2);

    std::string new_name;
    std::string new_side;
    std::string new_subtab;
    double new_height = -1.0;
    bool rename = false;

    if (B().type(L, 3) == kTypeString) {
        new_name = ArgText(L, 3);
        rename = true;
    } else if (B().type(L, 3) == kTypeNumber) {
        new_height = ArgNumber(L, 3);
    } else if (B().type(L, 3) == kTypeTable) {
        B().getfield(L, 3, "name");
        if (B().type(L, -1) == kTypeString) {
            new_name = ArgText(L, -1);
            rename = true;
        }
        B().settop(L, B().gettop(L) - 1);
        B().getfield(L, 3, "side");
        if (B().type(L, -1) == kTypeString) new_side = ArgText(L, -1);
        B().settop(L, B().gettop(L) - 1);
        B().getfield(L, 3, "height");
        if (B().type(L, -1) == kTypeNumber) new_height = B().tonumber(L, -1);
        B().settop(L, B().gettop(L) - 1);
        B().getfield(L, 3, "subtab");
        if (B().type(L, -1) == kTypeString) new_subtab = ArgText(L, -1);
        B().settop(L, B().gettop(L) - 1);
    }

    if (new_height >= 0.0) {
        if (new_height < 20.0) new_height = 20.0;
        if (new_height > 2000.0) new_height = 2000.0;
    }

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    Groupbox* group = FindGroup(store, tab_name, name);
    if (group == nullptr) return 0;

    const std::string old_name = group->name;
    if (rename && !new_name.empty()) group->name = new_name;
    if (!new_side.empty()) group->side = new_side;
    if (new_height >= 0.0) group->height = new_height;
    if (!new_subtab.empty()) group->subtab = new_subtab;
    group->tab = TabIndex(group->tab_name);
    if (!SubtabValid(group->tab, group->subtab)) group->tab = -1;

    if (group->name != old_name) {
        for (Element& element : store.elements) {
            if (element.tab_name == tab_name && element.group == old_name) {
                element.group = group->name;
            }
        }
    }
    return 0;
}

// 0x9F780: removes the groupbox and every element it owns.
int RemoveGroupbox(LuaState* L) {
    const std::string tab_name = ArgText(L, 1);
    const std::string name = ArgText(L, 2);

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);

    for (auto it = store.elements.begin(); it != store.elements.end();) {
        if (it->tab_name == tab_name && it->group == name) {
            if (it->callback_ref >= 0 && it->callback_owner == L) {
                B().lunref(L, kRegistryIndex, it->callback_ref);
            }
            it = store.elements.erase(it);
        } else {
            ++it;
        }
    }
    for (auto it = store.groups.begin(); it != store.groups.end(); ++it) {
        if (it->tab_name == tab_name && it->name == name) {
            store.groups.erase(it);
            break;
        }
    }
    return 0;
}

// ---------------------------------------------------------------------------
// Stage B helpers: colors, style vars, config reads, key names
// ---------------------------------------------------------------------------

int ArgInt(LuaState* L, int index) {
    return static_cast<int>(B().checknumber(L, index));
}

bool ArgBool(LuaState* L, int index) {
    return B().toboolean(L, index) != 0;
}

// 0x9A3B60: color table parser. Reads r,g,b,a (defaults supplied by caller),
// then overrides from array slots 1..4; any channel > 1 switches the whole
// value to 0..255, then every channel clamps to 0..1.
bool ReadColorTable(LuaState* L, int index, float out[4]) {
    if (B().type(L, index) != kTypeTable) return false;
    struct Field {
        const char* name;
        int slot;
    };
    constexpr Field kFields[] = {{"r", 0}, {"g", 1}, {"b", 2}, {"a", 3}};
    for (const Field& field : kFields) {
        B().getfield(L, index, field.name);
        if (B().type(L, -1) == kTypeNumber) out[field.slot] = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
    }
    for (int slot = 0; slot < 4; ++slot) {
        B().rawgeti(L, index, slot + 1);
        if (B().type(L, -1) == kTypeNumber) out[slot] = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
    }
    bool over_one = false;
    for (int i = 0; i < 4; ++i) {
        if (out[i] > 1.0f) over_one = true;
    }
    for (int i = 0; i < 4; ++i) {
        float channel = out[i];
        if (over_one) channel /= 255.0f;
        if (channel < 0.0f) channel = 0.0f;
        if (channel > 1.0f) channel = 1.0f;
        out[i] = channel;
    }
    return true;
}

// 0x9A3B60 caller convention: default white, then overlay the table.
void ArgColor(LuaState* L, int index, float out[4], const char* missing_error) {
    out[0] = out[1] = out[2] = out[3] = 1.0f;
    if (!ReadColorTable(L, index, out)) B().error(L, missing_error);
}

// 0xA42A0: pushes {r,g,b,a} in 0..1 plus [1..4] in 0..255.
void PushColorTable(LuaState* L, const float color[4]) {
    B().createtable(L, 0, 8);
    const char* names[4] = {"r", "g", "b", "a"};
    for (int i = 0; i < 4; ++i) {
        B().pushnumber(L, color[i]);
        B().setfield(L, -2, names[i]);
    }
    for (int i = 0; i < 4; ++i) {
        B().pushnumber(L, color[i] * 255.0f);
        B().rawseti(L, -2, i + 1);
    }
}

// 0xA4720: name -> native ImGuiCol ordinal. The frozen payload enum carries an
// extra leading Scheme (0) and a Shadow alias at 10; the vendored 1.90 header
// agrees with every ordinal, so the value is used directly as ImGuiCol.
struct UiColorName {
    const char* name;
    int index;
};

constexpr UiColorName kUiColors[] = {
    {"Text", 1}, {"TextDisabled", 2}, {"WindowBg", 4}, {"ChildBg", 5},
    {"PopupBg", 8}, {"Border", 9}, {"BorderShadow", 10}, {"Shadow", 10},
    {"FrameBg", 11}, {"FrameBgHovered", 12}, {"FrameBgActive", 13},
    {"TitleBg", 14}, {"TitleBgActive", 15}, {"TitleBgCollapsed", 16},
    {"MenuBarBg", 17}, {"ScrollbarBg", 18}, {"ScrollbarGrab", 19},
    {"ScrollbarGrabHovered", 20}, {"ScrollbarGrabActive", 21},
    {"CheckMark", 22}, {"SliderGrab", 23}, {"SliderGrabActive", 24},
    {"Button", 25}, {"ButtonHovered", 26}, {"ButtonActive", 27},
    {"Header", 28}, {"HeaderHovered", 29}, {"HeaderActive", 30},
    {"Separator", 31}, {"SeparatorHovered", 32}, {"SeparatorActive", 33},
    {"ResizeGrip", 34}, {"ResizeGripHovered", 35}, {"ResizeGripActive", 36},
    {"Tab", 37}, {"TabHovered", 38}, {"TabActive", 39},
    {"TabUnfocused", 40}, {"TabUnfocusedActive", 41},
    {"PlotLines", 42}, {"PlotLinesHovered", 43}, {"PlotHistogram", 44},
    {"PlotHistogramHovered", 45}, {"TableHeaderBg", 46},
    {"TableBorderStrong", 47}, {"TableBorderLight", 48},
    {"TableRowBg", 49}, {"TableRowBgAlt", 50}, {"TextSelectedBg", 51},
    {"DragDropTarget", 52}, {"NavHighlight", 53},
    {"NavWindowingHighlight", 54}, {"NavWindowingDimBg", 55},
    {"ModalWindowDimBg", 56}, {"Scheme", 0},
};

int ResolveUiColor(std::string_view name) {
    for (const UiColorName& entry : kUiColors) {
        if (name == entry.name) return entry.index;
    }
    return -1;
}

// Payload style-var ordinals are the vendored 1.90 ImGuiStyleVar enum values
// (0 Alpha, 2 WindowPadding, ...). Named constants keep the mock profile
// (classic ordinal layout) compiling; the live payload uses the real header.
constexpr bool kUiStyleVec2[26] = {
    false, false, true,  false, false, true,  true,  false, false, false,
    false, true,  false, false, true,  true,  false, true,  false, false,
    false, false, false, false, true,  true,
};

void PushStyleVarOrdinal(int ordinal, float x, float y) {
    switch (ordinal) {
        case 0: ImGui::PushStyleVar(ImGuiStyleVar_Alpha, x); break;
        case 1: ImGui::PushStyleVar(ImGuiStyleVar_DisabledAlpha, x); break;
        case 2: ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(x, y)); break;
        case 3: ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, x); break;
        case 4: ImGui::PushStyleVar(ImGuiStyleVar_WindowBorderSize, x); break;
        case 5: ImGui::PushStyleVar(ImGuiStyleVar_WindowMinSize, ImVec2(x, y)); break;
        case 6: ImGui::PushStyleVar(ImGuiStyleVar_WindowTitleAlign, ImVec2(x, y)); break;
        case 7: ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, x); break;
        case 8: ImGui::PushStyleVar(ImGuiStyleVar_ChildBorderSize, x); break;
        case 9: ImGui::PushStyleVar(ImGuiStyleVar_PopupRounding, x); break;
        case 10: ImGui::PushStyleVar(ImGuiStyleVar_PopupBorderSize, x); break;
        case 11: ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(x, y)); break;
        case 12: ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, x); break;
        case 13: ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, x); break;
        case 14: ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(x, y)); break;
        case 15: ImGui::PushStyleVar(ImGuiStyleVar_ItemInnerSpacing, ImVec2(x, y)); break;
        case 16: ImGui::PushStyleVar(ImGuiStyleVar_IndentSpacing, x); break;
        case 17: ImGui::PushStyleVar(ImGuiStyleVar_CellPadding, ImVec2(x, y)); break;
        case 18: ImGui::PushStyleVar(ImGuiStyleVar_ScrollbarSize, x); break;
        case 19: ImGui::PushStyleVar(ImGuiStyleVar_ScrollbarRounding, x); break;
        case 20: ImGui::PushStyleVar(ImGuiStyleVar_GrabMinSize, x); break;
        case 21: ImGui::PushStyleVar(ImGuiStyleVar_GrabRounding, x); break;
        case 22: ImGui::PushStyleVar(ImGuiStyleVar_TabRounding, x); break;
        case 23: ImGui::PushStyleVar(ImGuiStyleVar_TabBarBorderSize, x); break;
        case 24: ImGui::PushStyleVar(ImGuiStyleVar_ButtonTextAlign, ImVec2(x, y)); break;
        case 25: ImGui::PushStyleVar(ImGuiStyleVar_SelectableTextAlign, ImVec2(x, y)); break;
        default: break;
    }
}

// Native window style snapshot slots (0xA70B0 order) -> ImGui style ordinal.
struct WindowStyleSlotDef {
    int ordinal;
    bool vec2;
};

constexpr WindowStyleSlotDef kWindowStyleSlots[] = {
    {2, true},   // window_padding
    {14, true},  // item_spacing
    {15, true},  // item_inner_spacing
    {3, false},  // window_rounding
    {7, false},  // child_rounding
    {12, false}, // frame_rounding
    {9, false},  // popup_rounding
    {22, false}, // tab_rounding
    {19, false}, // scrollbar_rounding
    {21, false}, // grab_rounding
    {4, false},  // window_border_size
    {8, false},  // child_border_size
    {13, false}, // frame_border_size
    {10, false}, // popup_border_size
    {16, false}, // indent_spacing
    {18, false}, // scrollbar_size
    {20, false}, // grab_min_size
    {6, true},   // window_title_align
    {24, true},  // button_text_align
    {25, true},  // selectable_text_align
};

constexpr int kWindowStyleCount = static_cast<int>(std::size(kWindowStyleSlots));
static_assert(kWindowStyleCount == kWindowStyleCapacity);

Window* FindUiWindow(Store& store, std::string_view id) {
    for (Window& window : store.windows) {
        if (window.id == id) return &window;
    }
    return nullptr;
}

// Manager seam shared with the recovered menu and lua_gmod_config.
config::ConfigManager& Cfg() {
    return menu::GetConfigPersistence().Manager();
}

bool CfgBool(const std::string& key, bool fallback) {
    if (key.empty()) return fallback;
    if (auto value = Cfg().Get<bool>(key); value.has_value()) return *value;
    return fallback;
}

int CfgInt(const std::string& key, int fallback) {
    if (key.empty()) return fallback;
    if (auto value = Cfg().Get<int>(key); value.has_value()) return *value;
    return fallback;
}

float CfgFloat(const std::string& key, float fallback) {
    if (key.empty()) return fallback;
    if (auto value = Cfg().Get<float>(key); value.has_value()) return *value;
    return fallback;
}

std::string CfgString(const std::string& key, const std::string& fallback) {
    if (key.empty()) return fallback;
    if (auto value = Cfg().Get<std::string>(key); value.has_value()) return *value;
    return fallback;
}

std::array<float, 4> CfgColor(const std::string& key, const std::array<float, 4>& fallback) {
    if (key.empty()) return fallback;
    if (auto value = Cfg().Get<std::array<float, 4>>(key); value.has_value()) return *value;
    return fallback;
}

// Physical key names for the hotkey rows. VK ordinals match windows.h.
const char* KeyName(int vk) {
    static const char* const kOther[] = {
        "NONE", "MOUSE1", "MOUSE2", "CANCEL", "MOUSE3", "MOUSE4", "MOUSE5",
        "NONE", "BACK", "TAB",
    };
    if (vk < 0 || vk > 255) return "NONE";
    if (vk < static_cast<int>(std::size(kOther))) return kOther[vk];
    switch (vk) {
        case VK_SHIFT: return "SHIFT";
        case VK_CONTROL: return "CTRL";
        case VK_MENU: return "ALT";
        case VK_PAUSE: return "PAUSE";
        case VK_CAPITAL: return "CAPS";
        case VK_ESCAPE: return "ESCAPE";
        case VK_SPACE: return "SPACE";
        case VK_PRIOR: return "PRIOR";
        case VK_NEXT: return "NEXT";
        case VK_END: return "END";
        case VK_HOME: return "HOME";
        case VK_LEFT: return "LEFT";
        case VK_UP: return "UP";
        case VK_RIGHT: return "RIGHT";
        case VK_DOWN: return "DOWN";
        case VK_INSERT: return "INSERT";
        case VK_DELETE: return "DELETE";
        case VK_LWIN: return "LWIN";
        case VK_RWIN: return "RWIN";
        case VK_NUMPAD0: return "NUM0";
        case VK_NUMPAD1: return "NUM1";
        case VK_NUMPAD2: return "NUM2";
        case VK_NUMPAD3: return "NUM3";
        case VK_NUMPAD4: return "NUM4";
        case VK_NUMPAD5: return "NUM5";
        case VK_NUMPAD6: return "NUM6";
        case VK_NUMPAD7: return "NUM7";
        case VK_NUMPAD8: return "NUM8";
        case VK_NUMPAD9: return "NUM9";
        case VK_MULTIPLY: return "MULTIPLY";
        case VK_ADD: return "ADD";
        case VK_SUBTRACT: return "SUBTRACT";
        case VK_DECIMAL: return "DECIMAL";
        case VK_DIVIDE: return "DIVIDE";
        case VK_F1: case VK_F2: case VK_F3: case VK_F4: case VK_F5:
        case VK_F6: case VK_F7: case VK_F8: case VK_F9: case VK_F10:
        case VK_F11: case VK_F12: {
            static const char* const kF[] = {"F1", "F2", "F3", "F4", "F5", "F6",
                                            "F7", "F8", "F9", "F10", "F11", "F12"};
            return kF[vk - VK_F1];
        }
        case VK_NUMLOCK: return "NUMLOCK";
        case VK_SCROLL: return "SCROLL";
        case VK_LSHIFT: return "LSHIFT";
        case VK_RSHIFT: return "RSHIFT";
        case VK_LCONTROL: return "LCTRL";
        case VK_RCONTROL: return "RCTRL";
        case VK_LMENU: return "LALT";
        case VK_RMENU: return "RALT";
        case VK_OEM_1: return ";";
        case VK_OEM_PLUS: return "=";
        case VK_OEM_COMMA: return ",";
        case VK_OEM_MINUS: return "-";
        case VK_OEM_PERIOD: return ".";
        case VK_OEM_2: return "/";
        case VK_OEM_3: return "`";
        case VK_OEM_4: return "[";
        case VK_OEM_5: return "\\";
        case VK_OEM_6: return "]";
        case VK_OEM_7: return "'";
        default: break;
    }
    if (vk >= '0' && vk <= '9') {
        static const char* const kDigits[] = {"0", "1", "2", "3", "4",
                                             "5", "6", "7", "8", "9"};
        return kDigits[vk - '0'];
    }
    if (vk >= 'A' && vk <= 'Z') {
        static const char* const kLetters[] = {
            "A", "B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M",
            "N", "O", "P", "Q", "R", "S", "T", "U", "V", "W", "X", "Y", "Z"};
        return kLetters[vk - 'A'];
    }
    return "NONE";
}

// ImGui named-key scan used while a hotkey row is armed. Returns VK or 0.
int CaptureVirtualKey() {
    for (int i = 0; i < 26; ++i) {
        if (ImGui::IsKeyPressed(static_cast<ImGuiKey>(ImGuiKey_A + i))) {
            return 'A' + i;
        }
    }
    for (int i = 0; i < 10; ++i) {
        if (ImGui::IsKeyPressed(static_cast<ImGuiKey>(ImGuiKey_0 + i))) {
            return '0' + i;
        }
    }
    for (int i = 0; i < 12; ++i) {
        if (ImGui::IsKeyPressed(static_cast<ImGuiKey>(ImGuiKey_F1 + i))) {
            return VK_F1 + i;
        }
    }
    // (window family continues below)
    if (ImGui::IsKeyPressed(ImGuiKey_Tab)) return VK_TAB;
    if (ImGui::IsKeyPressed(ImGuiKey_Space)) return VK_SPACE;
    if (ImGui::IsKeyPressed(ImGuiKey_Enter)) return VK_RETURN;
    if (ImGui::IsKeyPressed(ImGuiKey_Escape)) return VK_ESCAPE;
    if (ImGui::IsKeyPressed(ImGuiKey_LeftShift)) return VK_LSHIFT;
    if (ImGui::IsKeyPressed(ImGuiKey_RightShift)) return VK_RSHIFT;
    if (ImGui::IsKeyPressed(ImGuiKey_LeftCtrl)) return VK_LCONTROL;
    if (ImGui::IsKeyPressed(ImGuiKey_RightCtrl)) return VK_RCONTROL;
    if (ImGui::IsKeyPressed(ImGuiKey_LeftAlt)) return VK_LMENU;
    if (ImGui::IsKeyPressed(ImGuiKey_RightAlt)) return VK_RMENU;
    if (ImGui::IsKeyPressed(ImGuiKey_LeftArrow)) return VK_LEFT;
    if (ImGui::IsKeyPressed(ImGuiKey_RightArrow)) return VK_RIGHT;
    if (ImGui::IsKeyPressed(ImGuiKey_UpArrow)) return VK_UP;
    if (ImGui::IsKeyPressed(ImGuiKey_DownArrow)) return VK_DOWN;
    if (ImGui::IsKeyPressed(ImGuiKey_Delete)) return VK_DELETE;
    if (ImGui::IsKeyPressed(ImGuiKey_Insert)) return VK_INSERT;
    if (ImGui::IsKeyPressed(ImGuiKey_Home)) return VK_HOME;
    if (ImGui::IsKeyPressed(ImGuiKey_End)) return VK_END;
    if (ImGui::IsKeyPressed(ImGuiKey_PageUp)) return VK_PRIOR;
    if (ImGui::IsKeyPressed(ImGuiKey_PageDown)) return VK_NEXT;
    if (ImGui::IsKeyPressed(ImGuiKey_MouseLeft)) return VK_LBUTTON;
    if (ImGui::IsKeyPressed(ImGuiKey_MouseRight)) return VK_RBUTTON;
    if (ImGui::IsKeyPressed(ImGuiKey_MouseMiddle)) return VK_MBUTTON;
    if (ImGui::IsKeyPressed(ImGuiKey_MouseX1)) return VK_XBUTTON1;
    if (ImGui::IsKeyPressed(ImGuiKey_MouseX2)) return VK_XBUTTON2;
    return 0;
}

// ---------------------------------------------------------------------------
// Stage B: script windows (0xA6110 family)
// ---------------------------------------------------------------------------

// 0xA3830: vec2 reader. `x`/`y` fields first, then numeric [1]/[2] override.
bool ReadVec2Table(LuaState* L, int index, float out[2]) {
    if (B().type(L, index) != kTypeTable) return false;
    B().getfield(L, index, "x");
    if (B().type(L, -1) == kTypeNumber) out[0] = static_cast<float>(B().tonumber(L, -1));
    B().settop(L, B().gettop(L) - 1);
    B().getfield(L, index, "y");
    if (B().type(L, -1) == kTypeNumber) out[1] = static_cast<float>(B().tonumber(L, -1));
    B().settop(L, B().gettop(L) - 1);
    for (int i = 0; i < 2; ++i) {
        B().rawgeti(L, index, i + 1);
        if (B().type(L, -1) == kTypeNumber) out[i] = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
    }
    return true;
}

// 0xA3780: boolean field. Present means "apply", Lua truthiness decides.
bool ReadBoolField(LuaState* L, int index, const char* name, bool* out) {
    B().getfield(L, index, name);
    const bool present = B().type(L, -1) != 0;  // LUA_TNIL == 0
    if (present) *out = B().toboolean(L, -1) != 0;
    B().settop(L, B().gettop(L) - 1);
    return present;
}

// 0xA36C0: numeric field.
bool ReadNumberField(LuaState* L, int index, const char* name, double* out) {
    B().getfield(L, index, name);
    const bool present = B().type(L, -1) == kTypeNumber;
    if (present) *out = B().tonumber(L, -1);
    B().settop(L, B().gettop(L) - 1);
    return present;
}

// 0xA3830 used as a named field.
bool ReadVec2Field(LuaState* L, int index, const char* name, float out[2]) {
    B().getfield(L, index, name);
    const bool ok = ReadVec2Table(L, -1, out);
    B().settop(L, B().gettop(L) - 1);
    return ok;
}

// 0xA5070 flag-bit table. Bits are native ImGuiWindowFlags values.
struct WindowFlagName {
    const char* name;
    int bit;
};

constexpr WindowFlagName kWindowFlagNames[] = {
    {"no_title_bar", 1},
    {"no_resize", 2},
    {"no_move", 4},
    {"no_scrollbar", 8},
    {"no_scroll_with_mouse", 16},
    {"no_collapse", 32},
    {"always_auto_resize", 64},
    {"no_background", 128},
    {"no_saved_settings", 256},
    {"no_focus_on_appearing", 4096},
    {"no_bring_to_front_on_focus", 0x2000},
};

// 0xA5070: option table -> window record. Fields absent from the table keep
// their current value, matching the measured reader.
void ParseWindowOptions(LuaState* L, int index, Window& window) {
    bool flag = false;
    if (ReadBoolField(L, index, "visible", &flag)) window.visible = flag;
    if (ReadBoolField(L, index, "open", &flag)) window.open = flag;
    // glow and shadow share the native byte at +128; shadow wins when both
    // are present.
    if (ReadBoolField(L, index, "glow", &flag)) window.glow = flag;
    if (ReadBoolField(L, index, "shadow", &flag)) window.glow = flag;

    const bool has_pos = ReadVec2Field(L, index, "position", window.pos);
    const bool has_size = ReadVec2Field(L, index, "size", window.size);
    if (has_pos) window.pos_set = true;
    if (has_size) window.size_set = true;

    double number = 0.0;
    if (ReadNumberField(L, index, "position_cond", &number)) {
        window.pos_cond = static_cast<int>(number);
    } else if (has_pos) {
        window.pos_cond = 4;
    }
    if (ReadNumberField(L, index, "size_cond", &number)) {
        window.size_cond = static_cast<int>(number);
    } else if (has_size) {
        window.size_cond = 4;
    }
    if (ReadNumberField(L, index, "flags", &number)) {
        window.flags = static_cast<int>(number);
    }
    for (const WindowFlagName& entry : kWindowFlagNames) {
        B().getfield(L, index, entry.name);
        if (B().type(L, -1) != 0) {
            if (B().toboolean(L, -1) != 0) {
                window.flags |= entry.bit;
            } else {
                window.flags &= ~entry.bit;
            }
        }
        B().settop(L, B().gettop(L) - 1);
    }
}

// 0xA6490: default style block.
void ResetWindowStyle(Window& window) {
    for (WindowStyleSlot& slot : window.style) slot = WindowStyleSlot{};
    window.style[0].x = 8.0f;
    window.style[0].y = 8.0f;   // window_padding
    window.style[1].x = 8.0f;
    window.style[1].y = 4.0f;   // item_spacing
    window.style[2].x = 4.0f;
    window.style[2].y = 4.0f;   // item_inner_spacing
    window.style[17].x = 0.0f;
    window.style[17].y = 0.5f;  // window_title_align
    window.style[18].x = 0.5f;
    window.style[18].y = 0.5f;  // button_text_align
    window.style[19].x = 0.0f;
    window.style[19].y = 0.0f;  // selectable_text_align
}

struct WindowStyleField {
    const char* name;
    int slot;
};

constexpr WindowStyleField kWindowStyleFields[] = {
    {"window_padding", 0},
    {"item_spacing", 1},
    {"item_inner_spacing", 2},
    {"window_rounding", 3},
    {"child_rounding", 4},
    {"frame_rounding", 5},
    {"popup_rounding", 6},
    {"tab_rounding", 7},
    {"scrollbar_rounding", 8},
    {"grab_rounding", 9},
    {"window_border_size", 10},
    {"child_border_size", 11},
    {"frame_border_size", 12},
    {"popup_border_size", 13},
    {"indent_spacing", 14},
    {"scrollbar_size", 15},
    {"grab_min_size", 16},
    {"window_title_align", 17},
    {"button_text_align", 18},
    {"selectable_text_align", 19},
};

// 0xA70B0: per-field overrides. Vec2 slots accept tables, scalar slots are
// numbers; each written field marks its slot as overridden.
void ParseWindowStyle(LuaState* L, int index, Window& window) {
    for (const WindowStyleField& field : kWindowStyleFields) {
        WindowStyleSlot& slot = window.style[field.slot];
        if (kWindowStyleSlots[field.slot].vec2) {
            B().getfield(L, index, field.name);
            if (B().type(L, -1) == kTypeTable) {
                float value[2] = {slot.x, slot.y};
                if (ReadVec2Table(L, -1, value)) {
                    slot.x = value[0];
                    slot.y = value[1];
                    slot.set = true;
                }
            }
            B().settop(L, B().gettop(L) - 1);
        } else {
            B().getfield(L, index, field.name);
            if (B().type(L, -1) == kTypeNumber) {
                slot.x = static_cast<float>(B().tonumber(L, -1));
                slot.y = slot.x;
                slot.set = true;
            }
            B().settop(L, B().gettop(L) - 1);
        }
    }
}

// 0xA6110: (id, title, callback|options ...) -> nothing. The last table among
// args >= 3 is the options table and the last function is the draw callback,
// so either order is accepted.
int WindowRegister(LuaState* L) {
    const std::string id = ArgText(L, 1);
    const std::string title = ArgText(L, 2);

    int options_index = 0;
    int callback_index = 0;
    const int top = B().gettop(L);
    for (int i = 3; i <= top; ++i) {
        const int type = B().type(L, i);
        if (type == kTypeTable) options_index = i;
        if (type == kTypeFunction) callback_index = i;
    }

    int callback_ref = -1;
    if (callback_index != 0) callback_ref = RefFunction(L, callback_index);

    Window window;
    window.id = id;
    window.title = title;
    ResetWindowStyle(window);
    if (options_index != 0) ParseWindowOptions(L, options_index, window);
    window.callback_ref = callback_ref;
    window.callback_owner = callback_ref >= 0 ? static_cast<void*>(L) : nullptr;

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* existing = FindUiWindow(store, id)) {
        if (existing->callback_ref >= 0 && existing->callback_owner == L) {
            B().lunref(L, kRegistryIndex, existing->callback_ref);
        }
        *existing = std::move(window);
    } else {
        store.windows.push_back(std::move(window));
    }
    return 0;
}

// 0xA68E0: (id, callback). Missing id raises with the window name in the text.
int WindowBindDraw(LuaState* L) {
    const std::string id = ArgText(L, 1);
    {
        Store& store = S();
        std::lock_guard<std::mutex> lock(store.mutex);
        if (FindUiWindow(store, id) == nullptr) {
            B().error(L, "ui.window_bind_draw: window '%s' is not registered", id.c_str());
            return 0;
        }
    }
    const int ref = RefFunction(L, 2);

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    Window* window = FindUiWindow(store, id);
    if (window == nullptr) {
        B().lunref(L, kRegistryIndex, ref);
        return 0;
    }
    if (window->callback_ref >= 0 && window->callback_owner == L) {
        B().lunref(L, kRegistryIndex, window->callback_ref);
    }
    window->callback_ref = ref;
    window->callback_owner = L;
    return 0;
}

// 0xA6AD0: (id).
int WindowRemove(LuaState* L) {
    const std::string id = ArgText(L, 1);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    for (auto it = store.windows.begin(); it != store.windows.end(); ++it) {
        if (it->id != id) continue;
        if (it->callback_ref >= 0 && it->callback_owner == L) {
            B().lunref(L, kRegistryIndex, it->callback_ref);
        }
        store.windows.erase(it);
        break;
    }
    return 0;
}

// 0xA6C90: (id) -> boolean.
int WindowExists(LuaState* L) {
    const std::string id = ArgText(L, 1);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    B().pushboolean(L, FindUiWindow(store, id) != nullptr);
    return 1;
}

// 0xA6D70: (id, visible). Missing windows are silent no-ops.
int WindowSetVisible(LuaState* L) {
    const std::string id = ArgText(L, 1);
    const bool visible = ArgBool(L, 2);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) window->visible = visible;
    return 0;
}

// 0xA6E30: (id, open).
int WindowSetOpen(LuaState* L) {
    const std::string id = ArgText(L, 1);
    const bool open = ArgBool(L, 2);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) window->open = open;
    return 0;
}

// 0xA6EF0: (id) -> boolean; unregistered ids read false.
int WindowGetOpen(LuaState* L) {
    const std::string id = ArgText(L, 1);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    Window* window = FindUiWindow(store, id);
    B().pushboolean(L, window != nullptr && window->open);
    return 1;
}

// 0xA6FD0: (id, options). Arg 2 is checktype(5), so a non-table raises.
int WindowSetOptions(LuaState* L) {
    const std::string id = ArgText(L, 1);
    B().checktype(L, 2, kTypeTable);

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) ParseWindowOptions(L, 2, *window);
    return 0;
}

// 0xA70B0: (id, style table).
int WindowSetStyle(LuaState* L) {
    const std::string id = ArgText(L, 1);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) ParseWindowStyle(L, 2, *window);
    return 0;
}

// 0xA75F0: (id) -> restore the default style block.
int WindowClearStyle(LuaState* L) {
    const std::string id = ArgText(L, 1);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) ResetWindowStyle(*window);
    return 0;
}

// 0xA78A0: (id, name, color table | r, g, b[, a]). The color name resolves
// before the window lookup, so a bad name raises even for unknown windows.
int WindowSetColor(LuaState* L) {
    const std::string id = ArgText(L, 1);
    const std::string name = ArgText(L, 2);
    const int slot = ResolveUiColor(name);
    if (slot < 0) {
        B().error(L, "unknown ui color: %s", name.c_str());
        return 0;
    }

    float rgba[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    if (B().type(L, 3) == kTypeTable) {
        ReadColorTable(L, 3, rgba);
    } else {
        rgba[0] = static_cast<float>(B().checknumber(L, 3));
        rgba[1] = static_cast<float>(B().checknumber(L, 4));
        rgba[2] = static_cast<float>(B().checknumber(L, 5));
        if (B().type(L, 6) == kTypeNumber) {
            rgba[3] = static_cast<float>(B().tonumber(L, 6));
        } else {
            rgba[3] = 255.0f;
        }
        bool over_one = rgba[0] > 1.0f || rgba[1] > 1.0f ||
                        rgba[2] > 1.0f || rgba[3] > 1.0f;
        for (int i = 0; i < 4; ++i) {
            float channel = rgba[i];
            if (over_one) channel /= 255.0f;
            if (channel < 0.0f) channel = 0.0f;
            if (channel > 1.0f) channel = 1.0f;
            rgba[i] = channel;
        }
    }

    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) {
        WindowColor& color = window->colors[slot];
        for (int i = 0; i < 4; ++i) color.rgba[i] = rgba[i];
    }
    return 0;
}

// 0xA7D60: (id).
int WindowClearColors(LuaState* L) {
    const std::string id = ArgText(L, 1);
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    if (Window* window = FindUiWindow(store, id)) window->colors.clear();
    return 0;
}

// 0xA7E10: iterate and destroy every registered window.
int WindowClearAll(LuaState* L) {
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    for (Window& window : store.windows) {
        if (window.callback_ref >= 0 && window.callback_owner == L) {
            B().lunref(L, kRegistryIndex, window.callback_ref);
        }
    }
    store.windows.clear();
    return 0;
}

// Invoke a window draw callback from the render thread. The ref is owned by
// the state that registered it; stack is restored whether the call fails or
// the ref was stale.
void InvokeWindowCallback(const Window& window) {
    if (window.callback_ref < 0 || window.callback_owner == nullptr) return;
    auto* L = static_cast<LuaState*>(window.callback_owner);
    const int base = B().gettop(L);
    B().rawgeti(L, kRegistryIndex, window.callback_ref);
    if (B().type(L, -1) != kTypeFunction) {
        B().settop(L, base);
        return;
    }
    if (B().pcall(L, 0, 0, 0) != 0) {
        const char* text = B().tolstring(L, -1, nullptr);
        KW_WARN(Lua, "ui window '%s' draw callback failed: %s",
                window.id.c_str(), text ? text : "unknown error");
    }
    B().settop(L, base);
}

// ---------------------------------------------------------------------------
// State queries and menu bridge (stage B)
// ---------------------------------------------------------------------------

void SetCfgBool(const std::string& key, bool value) {
    if (!key.empty()) Cfg().Set(key, value);
}

void SetCfgInt(const std::string& key, int value) {
    if (!key.empty()) Cfg().Set(key, value);
}

void SetCfgFloat(const std::string& key, float value) {
    if (!key.empty()) Cfg().Set(key, value);
}

void SetCfgString(const std::string& key, const std::string& value) {
    if (!key.empty()) Cfg().Set(key, value);
}

std::array<float, 4> CfgColor(const std::string& key) {
    std::array<float, 4> color = {1.0f, 1.0f, 1.0f, 1.0f};
    const auto value = Cfg().Get<std::array<float, 4>>(key);
    if (value) color = *value;
    return color;
}

void SetCfgColor(const std::string& key, const std::array<float, 4>& color) {
    if (!key.empty()) Cfg().Set(key, color);
}

// 0x9FCE0: pushes the live menu-open flag (measured byte 0x76BC18), 1 result.
int MenuOpen(LuaState* L) {
    B().pushboolean(L, kirkware::menu::Menu::Instance().IsOpen() ? 1 : 0);
    return 1;
}

// 0x9FD20: pushes the live console-open flag (measured byte 0x76BC19).
int ConsoleOpen(LuaState* L) {
    B().pushboolean(L, kirkware::menu::ConsoleOpen() ? 1 : 0);
    return 1;
}

// 0x9FD60: (text, log_type?, display_date?, color?) -> no results. The
// measured body clamps the type to 0..4; success/warning/error carry levels,
// note/message render as toasts. display_date feeds the console feed only and
// has no toast equivalent here.
int Notify(LuaState* L) {
    const std::string text = ArgText(L, 1);
    int level = 3;
    if (B().type(L, 2) == kTypeNumber) {
        level = static_cast<int>(ArgNumber(L, 2));
    }
    if (level < 0) level = 0;
    if (level > 4) level = 4;
    const int toast_level = (level == 1 || level == 2) ? 1 : 0;
    kirkware::menu::Notify(text.c_str(), toast_level);
    return 0;
}

// 0x9FE30: (keybind_name, absolute?) -> boolean. The body resolves the bind
// through the schema; here the schema is the manager's KeyBind settings,
// stored as "<feature>_key" (int VK) plus "<feature>_mode" (0 hold / 1 toggle
// / 2 always, absent = hold). absolute=false is the docs' "always mode or not
// bound reads active" contract; absolute=true is the physical press.
int IsKeybindActive(LuaState* L) {
    const std::string name = ArgText(L, 1);
    const bool absolute =
        B().type(L, 2) == 1 /* boolean */ && B().toboolean(L, 2) != 0;

    std::string key_setting;
    if (kirkware::menu::FindSetting(name)) {
        key_setting = name;
    } else {
        const std::string suffix = "_" + name + "_key";
        for (const auto& entry : Cfg().AllSettings()) {
            if (entry.first.size() >= suffix.size() &&
                entry.first.compare(entry.first.size() - suffix.size(),
                                    suffix.size(), suffix) == 0) {
                key_setting = entry.first;
                break;
            }
        }
        if (key_setting.empty()) {
            const std::string exact = name + "_key";
            if (kirkware::menu::FindSetting(exact)) key_setting = exact;
        }
    }

    if (key_setting.empty()) {
        B().pushboolean(L, 0);
        return 1;
    }

    const std::string feature = key_setting.size() > 4
                                    ? key_setting.substr(0, key_setting.size() - 4)
                                    : key_setting;
    if (!CfgBool(feature, false)) {
        B().pushboolean(L, 0);
        return 1;
    }
    const int vk = CfgInt(key_setting, 0);
    const int mode = CfgInt(feature + "_mode", 0);

    static kirkware::gameplay::KeybindPoller poller;
    const bool active =
        poller.Active(key_setting.c_str(), vk, mode, !absolute);
    B().pushboolean(L, active ? 1 : 0);
    return 1;
}

// ---------------------------------------------------------------------------
// Wrapper members (stage B): direct ImGui equivalents of the measured bodies.
// ---------------------------------------------------------------------------

uint32_t PackColor(float r, float g, float b, float a) {
    auto channel = [](float v) -> unsigned {
        if (v <= 0.0f) return 0u;
        if (v >= 1.0f) return 255u;
        return static_cast<unsigned>(v * 255.0f + 0.5f);
    };
    return (channel(a) << 24) | (channel(b) << 16) | (channel(g) << 8) |
           channel(r);
}

// Reads {r,g,b[,a]} in 0..1; accepts channels outside 0..1 by clamping.
uint32_t ColorArg(LuaState* L, int index) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f;
    if (B().type(L, index) == kTypeTable) {
        B().getfield(L, index, "r");
        if (B().type(L, -1) == kTypeNumber) r = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
        B().getfield(L, index, "g");
        if (B().type(L, -1) == kTypeNumber) g = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
        B().getfield(L, index, "b");
        if (B().type(L, -1) == kTypeNumber) b = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
        B().getfield(L, index, "a");
        if (B().type(L, -1) == kTypeNumber) a = static_cast<float>(B().tonumber(L, -1));
        B().settop(L, B().gettop(L) - 1);
    }
    return PackColor(r, g, b, a);
}

void PushColorTable(LuaState* L, const std::array<float, 4>& color) {
    B().createtable(L, 0, 4);
    B().pushnumber(L, color[0]);
    B().setfield(L, -2, "r");
    B().pushnumber(L, color[1]);
    B().setfield(L, -2, "g");
    B().pushnumber(L, color[2]);
    B().setfield(L, -2, "b");
    B().pushnumber(L, color[3]);
    B().setfield(L, -2, "a");
}

// Optional float/number argument helper.
bool HasNumber(LuaState* L, int index) {
    return B().type(L, index) == kTypeNumber;
}

// 0xA8180: text(text).
int Text(LuaState* L) {
    const std::string text = ArgText(L, 1);
    ImGui::TextUnformatted(text.c_str());
    return 0;
}

// 0xA8430: text_colored(color, text).
int TextColored(LuaState* L) {
    const uint32_t packed = ColorArg(L, 1);
    const std::string text = ArgText(L, 2);
    ImGui::PushStyleColor(ImGuiCol_Text,
                          ImVec4(((packed >> 0) & 0xFF) / 255.0f,
                                 ((packed >> 8) & 0xFF) / 255.0f,
                                 ((packed >> 16) & 0xFF) / 255.0f,
                                 ((packed >> 24) & 0xFF) / 255.0f));
    ImGui::TextUnformatted(text.c_str());
    ImGui::PopStyleColor();
    return 0;
}

// 0xA85E0: button(label, width?, height?) -> clicked.
int Button(LuaState* L) {
    const std::string label = ArgText(L, 1);
    const bool clicked = [&]() {
        if (HasNumber(L, 2) && HasNumber(L, 3)) {
            return ImGui::Button(label.c_str(),
                                 ImVec2(static_cast<float>(ArgNumber(L, 2)),
                                        static_cast<float>(ArgNumber(L, 3))));
        }
        if (HasNumber(L, 2)) {
            return ImGui::Button(label.c_str(),
                                 ImVec2(static_cast<float>(ArgNumber(L, 2)), 0.0f));
        }
        return ImGui::Button(label.c_str());
    }();
    B().pushboolean(L, clicked ? 1 : 0);
    return 1;
}

// 0xA88D0: checkbox(label, value) -> (changed, value).
int Checkbox(LuaState* L) {
    const std::string label = ArgText(L, 1);
    bool value = B().toboolean(L, 2) != 0;
    const bool changed = ImGui::Checkbox(label.c_str(), &value);
    B().pushboolean(L, changed ? 1 : 0);
    B().pushboolean(L, value ? 1 : 0);
    return 2;
}

// 0xAB6C0: toggle(label, value) -> (changed, value).
int Toggle(LuaState* L) {
    const std::string label = ArgText(L, 1);
    bool value = B().toboolean(L, 2) != 0;
    const bool changed = ImGui::Checkbox(label.c_str(), &value);
    B().pushboolean(L, changed ? 1 : 0);
    B().pushboolean(L, value ? 1 : 0);
    return 2;
}

// Key names are shared with the window/hotkey draw pass (see KeyName above).

struct HotkeyCapture {
    bool armed = false;
    unsigned long long token = 0;
};

HotkeyCapture& Capture() {
    static HotkeyCapture capture;
    return capture;
}

// Shared by hotkey and hotkey_inline: draws the bind and captures a press
// while armed (click the bind line to arm). Returns (changed, key, mode).
int HotkeyBody(LuaState* L, bool inline_mode) {
    const std::string label = ArgText(L, 1);
    int key = static_cast<int>(ArgNumber(L, 2));
    int mode = HasNumber(L, 3) ? static_cast<int>(ArgNumber(L, 3)) : 0;
    const bool allow_mode = B().type(L, 4) == kTypeBoolean
                                ? B().toboolean(L, 4) != 0
                                : true;
    if (mode < 0) mode = 0;
    if (mode > 2) mode = 2;

    HotkeyCapture& capture = Capture();
    const unsigned long long token =
        reinterpret_cast<unsigned long long>(L) ^
        (static_cast<unsigned long long>(std::hash<std::string>{}(label)) << 1);

    if (inline_mode) ImGui::SameLine();
    const std::string display =
        label + " [" + KeyName(key) + (mode == 2 ? ":always" : mode == 1 ? ":toggle" : ":hold") + "]";
    if (ImGui::Button(display.c_str())) {
        capture.armed = !capture.armed || capture.token != token;
        capture.token = token;
    }
    if (capture.armed && capture.token == token) {
        ImGui::SameLine();
        ImGui::TextUnformatted("...");
        for (int vk = 1; vk < 256; ++vk) {
            if (vk == 0x01 || vk == 0x02) continue;  // never bind the click
            if (ImGui::IsKeyPressed(static_cast<ImGuiKey>(vk), false)) {
                key = vk;
                capture.armed = false;
                break;
            }
        }
    }
    if (allow_mode && ImGui::IsItemClicked(1)) {
        mode = (mode + 1) % 3;
    }

    static int changed_vk = 0;
    const bool changed = key != changed_vk ? (changed_vk = key, true) : false;
    (void)changed;
    B().pushboolean(L, 0);  // wrappers are stateless: scripts own the value
    B().pushinteger(L, key);
    B().pushinteger(L, mode);
    return 3;
}

// 0xAB6E0: hotkey(label, key, mode?, allow_mode?, inline?, spacing?, align_right?).
int Hotkey(LuaState* L) { return HotkeyBody(L, false); }

// 0xABEE0: hotkey_inline(label, key, mode?, allow_mode?, spacing?).
int HotkeyInline(LuaState* L) { return HotkeyBody(L, true); }

// 0xA8B90: slider_float(label, value, min, max, format?) -> (changed, value).
int SliderFloat(LuaState* L) {
    const std::string label = ArgText(L, 1);
    float value = static_cast<float>(ArgNumber(L, 2));
    const float minimum = static_cast<float>(ArgNumber(L, 3));
    const float maximum = static_cast<float>(ArgNumber(L, 4));
    const std::string format_copy =
        B().type(L, 5) == kTypeString ? ArgText(L, 5) : std::string("%.3f");
    const bool changed =
        ImGui::SliderFloat(label.c_str(), &value, minimum, maximum, format_copy.c_str());
    B().pushboolean(L, changed ? 1 : 0);
    B().pushnumber(L, value);
    return 2;
}

// 0xA9000: slider_int(label, value, min, max, format?) -> (changed, value).
int SliderInt(LuaState* L) {
    const std::string label = ArgText(L, 1);
    int value = static_cast<int>(ArgNumber(L, 2));
    const int minimum = static_cast<int>(ArgNumber(L, 3));
    const int maximum = static_cast<int>(ArgNumber(L, 4));
    const std::string format_copy =
        B().type(L, 5) == kTypeString ? ArgText(L, 5) : std::string("%d");
    const bool changed =
        ImGui::SliderInt(label.c_str(), &value, minimum, maximum, format_copy.c_str());
    B().pushboolean(L, changed ? 1 : 0);
    B().pushinteger(L, value);
    return 2;
}

// 0xA9460: input_text(label, value, max_length?) -> (changed, value).
int InputText(LuaState* L) {
    const std::string label = ArgText(L, 1);
    const std::string value = ArgText(L, 2);
    const int max_length =
        HasNumber(L, 3) ? static_cast<int>(ArgNumber(L, 3)) : 255;
    std::string buffer = value;
    buffer.resize(static_cast<std::size_t>(max_length < 1 ? 1 : max_length) + 1);
    std::memcpy(buffer.data(), value.c_str(),
                value.size() < buffer.size() ? value.size() : buffer.size() - 1);
    buffer[std::min(buffer.size() - 1, value.size())] = 0;
    const bool changed = ImGui::InputText(
        label.c_str(), buffer.data(), buffer.size());
    B().pushboolean(L, changed ? 1 : 0);
    if (changed) {
        B().pushlstring(L, buffer.c_str(),
                        std::strlen(buffer.c_str()));
    } else {
        B().pushlstring(L, value.c_str(), value.size());
    }
    return 2;
}

// Items table -> stable const char* array for the duration of one widget.
std::vector<std::string> ItemStrings(LuaState* L, int index) {
    std::vector<std::string> items;
    if (B().type(L, index) != kTypeTable) return items;
    B().pushnil(L);
    while (B().next(L, index) != 0) {
        std::size_t length = 0;
        const char* text = B().tolstring(L, -1, &length);
        if (text != nullptr) items.emplace_back(text, length);
        B().settop(L, B().gettop(L) - 1);
    }
    return items;
}

// 0xA9960: combo(label, current_index_0_based, items) -> (changed, index).
int Combo(LuaState* L) {
    const std::string label = ArgText(L, 1);
    int index = static_cast<int>(ArgNumber(L, 2));
    const std::vector<std::string> items = ItemStrings(L, 3);

    std::vector<const char*> pointers;
    pointers.reserve(items.size());
    for (const std::string& item : items) pointers.push_back(item.c_str());

    if (index < 0) index = 0;
    if (!pointers.empty() && index >= static_cast<int>(pointers.size())) {
        index = static_cast<int>(pointers.size()) - 1;
    }
    const bool changed =
        !pointers.empty() &&
        ImGui::Combo(label.c_str(), &index, pointers.data(),
                     static_cast<int>(pointers.size()));
    B().pushboolean(L, changed ? 1 : 0);
    B().pushinteger(L, index);
    return 2;
}

// 0xAC390: combo_simple(label, current_index_1_based, items).
int ComboSimple(LuaState* L) {
    const std::string label = ArgText(L, 1);
    int index = static_cast<int>(ArgNumber(L, 2)) - 1;
    const std::vector<std::string> items = ItemStrings(L, 3);

    std::vector<const char*> pointers;
    pointers.reserve(items.size());
    for (const std::string& item : items) pointers.push_back(item.c_str());

    if (index < 0) index = 0;
    if (!pointers.empty() && index >= static_cast<int>(pointers.size())) {
        index = static_cast<int>(pointers.size()) - 1;
    }
    const bool changed =
        !pointers.empty() &&
        ImGui::Combo(label.c_str(), &index, pointers.data(),
                     static_cast<int>(pointers.size()));
    B().pushboolean(L, changed ? 1 : 0);
    B().pushinteger(L, index + 1);
    return 2;
}

// 0xAC890: tabs(id, current_index_1_based, labels) -> (changed, index).
int Tabs(LuaState* L) {
    const std::string id = ArgText(L, 1);
    int index = static_cast<int>(ArgNumber(L, 2)) - 1;
    const std::vector<std::string> labels = ItemStrings(L, 3);

    bool changed = false;
    for (int i = 0; i < static_cast<int>(labels.size()); ++i) {
        if (i > 0) ImGui::SameLine();
        const bool selected = i == index;
        if (selected) {
            ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.26f, 0.35f, 0.55f, 1.0f));
        }
        if (ImGui::Button((id + "##" + labels[i] + std::to_string(i)).c_str())) {
            if (!selected) {
                changed = true;
                index = i;
            }
        }
        if (selected) ImGui::PopStyleColor();
    }
    B().pushboolean(L, changed ? 1 : 0);
    B().pushinteger(L, index + 1);
    return 2;
}

// 0xA9E50: color_edit4(label, color) -> (changed, {r,g,b,a}).
int ColorEdit4(LuaState* L) {
    const std::string label = ArgText(L, 1);
    float rgba[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    if (B().type(L, 2) == kTypeTable) {
        const uint32_t packed = ColorArg(L, 2);
        rgba[0] = ((packed >> 0) & 0xFF) / 255.0f;
        rgba[1] = ((packed >> 8) & 0xFF) / 255.0f;
        rgba[2] = ((packed >> 16) & 0xFF) / 255.0f;
        rgba[3] = ((packed >> 24) & 0xFF) / 255.0f;
    }
    const bool changed = ImGui::ColorEdit4(label.c_str(), rgba);
    B().pushboolean(L, changed ? 1 : 0);
    PushColorTable(L, {rgba[0], rgba[1], rgba[2], rgba[3]});
    return 2;
}

// color_picker / color_picker_inline share the measured option/layout parsing:
// the color arrives as a table or as channel numbers, optionally followed by a
// picker-options/layout argument which this pass accepts and ignores beyond
// alpha visibility.
int ColorPickerBody(LuaState* L) {
    const std::string label = ArgText(L, 1);
    float rgba[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    int channels = 0;
    for (int index = 2; index <= 5; ++index) {
        if (B().type(L, index) == kTypeNumber) {
            rgba[index - 2] = static_cast<float>(B().tonumber(L, index));
            ++channels;
        } else if (B().type(L, index) == kTypeTable) {
            const uint32_t packed = ColorArg(L, index);
            rgba[0] = ((packed >> 0) & 0xFF) / 255.0f;
            rgba[1] = ((packed >> 8) & 0xFF) / 255.0f;
            rgba[2] = ((packed >> 16) & 0xFF) / 255.0f;
            rgba[3] = ((packed >> 24) & 0xFF) / 255.0f;
            ++channels;
        }
    }
    (void)channels;
    const bool changed = ImGui::ColorEdit4(label.c_str(), rgba);
    B().pushboolean(L, changed ? 1 : 0);
    PushColorTable(L, {rgba[0], rgba[1], rgba[2], rgba[3]});
    return 2;
}

int ColorPicker(LuaState* L) { return ColorPickerBody(L); }
int ColorPickerInline(LuaState* L) { return ColorPickerBody(L); }

// 0xAB290: tooltip(text) -> hovered.
int Tooltip(LuaState* L) {
    const std::string text = ArgText(L, 1);
    const bool hovered = ImGui::IsItemHovered();
    if (hovered) ImGui::SetTooltip("%s", text.c_str());
    B().pushboolean(L, hovered ? 1 : 0);
    return 1;
}

// 0xAB3C0: help_marker_inline(text, spacing?) -> hovered.
int HelpMarkerInline(LuaState* L) {
    const std::string text = ArgText(L, 1);
    ImGui::SameLine();
    ImGui::TextDisabled("(?)");
    const bool hovered = ImGui::IsItemHovered();
    if (hovered) ImGui::SetTooltip("%s", text.c_str());
    B().pushboolean(L, hovered ? 1 : 0);
    return 1;
}

// 0xAD120 / 0xAD1C0 / 0xAD320 / 0xAD4B0 / 0xAD550.
int Separator(LuaState* L) {
    (void)L;
    ImGui::Separator();
    return 0;
}

int Spacing(LuaState* L) {
    (void)L;
    ImGui::Spacing();
    return 0;
}

int SameLine(LuaState* L) {
    (void)L;
    ImGui::SameLine();
    return 0;
}

int BeginGroup(LuaState* L) {
    (void)L;
    ImGui::BeginGroup();
    return 0;
}

int EndGroup(LuaState* L) {
    (void)L;
    ImGui::EndGroup();
    return 0;
}

// 0xAD5F0: begin_child(id, width, height, border?, flags?) -> visible.
int BeginChild(LuaState* L) {
    const std::string id = ArgText(L, 1);
    const float width = static_cast<float>(ArgNumber(L, 2));
    const float height = static_cast<float>(ArgNumber(L, 3));
    const bool border =
        B().type(L, 4) == kTypeBoolean ? B().toboolean(L, 4) != 0 : false;
    const int flags = HasNumber(L, 5) ? static_cast<int>(ArgNumber(L, 5)) : 0;
    const bool visible = ImGui::BeginChild(
        id.c_str(), ImVec2(width, height), border, flags);
    B().pushboolean(L, visible ? 1 : 0);
    return 1;
}

// 0xADF80: end_child.
int EndChild(LuaState* L) {
    (void)L;
    ImGui::EndChild();
    return 0;
}

int g_color_pushes = 0;
int g_style_pushes = 0;

// 0xAE050: push_color(color_name, color). Contract names are the native
// ImGuiCol spellings ("Text", "WindowBg", "Scheme"), resolved by the shared
// window-color table.
int PushColor(LuaState* L) {
    const std::string name = ArgText(L, 1);
    const uint32_t packed = ColorArg(L, 2);
    int slot = ResolveUiColor(name);
    if (slot < 0) slot = 0;
    ImGui::PushStyleColor(
        slot,
        ImVec4(((packed >> 0) & 0xFF) / 255.0f, ((packed >> 8) & 0xFF) / 255.0f,
               ((packed >> 16) & 0xFF) / 255.0f, ((packed >> 24) & 0xFF) / 255.0f));
    ++g_color_pushes;
    return 0;
}

// 0xAE250: pop_color.
int PopColor(LuaState* L) {
    (void)L;
    if (g_color_pushes > 0) {
        ImGui::PopStyleColor();
        --g_color_pushes;
    }
    return 0;
}

// 0xAEDF0: push_style_var(style_name, ...values).
int PushStyleVar(LuaState* L) {
    const std::string name = ArgText(L, 1);
    bool pushed = false;
    if (name == "alpha" && HasNumber(L, 2)) {
        ImGui::PushStyleVar(ImGuiStyleVar_Alpha,
                            static_cast<float>(ArgNumber(L, 2)));
        pushed = true;
    } else if ((name == "padding" || name == "window_padding" ||
                name == "frame_padding" || name == "item_spacing") &&
               HasNumber(L, 2) && HasNumber(L, 3)) {
        const int var = name == "frame_padding"
                                      ? ImGuiStyleVar_FramePadding
                                      : name == "item_spacing"
                                            ? ImGuiStyleVar_ItemSpacing
                                            : name == "window_padding"
                                                  ? ImGuiStyleVar_WindowPadding
                                                  : ImGuiStyleVar_WindowPadding;
        ImGui::PushStyleVar(var, ImVec2(static_cast<float>(ArgNumber(L, 2)),
                                        static_cast<float>(ArgNumber(L, 3))));
        pushed = true;
    } else if (HasNumber(L, 2)) {
        int var = ImGuiStyleVar_WindowRounding;
        if (name == "frame_rounding" || name == "rounding") {
            var = ImGuiStyleVar_FrameRounding;
        } else if (name == "child_rounding") {
            var = ImGuiStyleVar_ChildRounding;
        } else if (name == "grab_rounding") {
            var = ImGuiStyleVar_GrabRounding;
        } else if (name == "indent") {
            var = ImGuiStyleVar_IndentSpacing;
        } else if (name == "border_size") {
            var = ImGuiStyleVar_WindowBorderSize;
        }
        ImGui::PushStyleVar(var, static_cast<float>(ArgNumber(L, 2)));
        pushed = true;
    }
    if (pushed) ++g_style_pushes;
    return 0;
}

// 0xAFCB0: pop_style_var.
int PopStyleVar(LuaState* L) {
    (void)L;
    if (g_style_pushes > 0) {
        ImGui::PopStyleVar();
        --g_style_pushes;
    }
    return 0;
}

// Draw wrappers target the background list, the same seam paint uses.
ImDrawList* Background() {
    return ImGui::GetBackgroundDrawList();
}

// 0xAFDF0: draw_line(x1, y1, x2, y2, color, thickness?).
int DrawLine(LuaState* L) {
    const float x1 = static_cast<float>(ArgNumber(L, 1));
    const float y1 = static_cast<float>(ArgNumber(L, 2));
    const float x2 = static_cast<float>(ArgNumber(L, 3));
    const float y2 = static_cast<float>(ArgNumber(L, 4));
    const uint32_t color = ColorArg(L, 5);
    const float thickness =
        HasNumber(L, 6) ? static_cast<float>(ArgNumber(L, 6)) : 1.0f;
    Background()->AddLine(ImVec2(x1, y1), ImVec2(x2, y2), color, thickness);
    return 0;
}

// 0xB0170: draw_rect(x, y, w, h, color, rounding?, thickness?).
int DrawRect(LuaState* L) {
    const float x = static_cast<float>(ArgNumber(L, 1));
    const float y = static_cast<float>(ArgNumber(L, 2));
    const float w = static_cast<float>(ArgNumber(L, 3));
    const float h = static_cast<float>(ArgNumber(L, 4));
    const uint32_t color = ColorArg(L, 5);
    const float rounding =
        HasNumber(L, 6) ? static_cast<float>(ArgNumber(L, 6)) : 0.0f;
    const float thickness =
        HasNumber(L, 7) ? static_cast<float>(ArgNumber(L, 7)) : 1.0f;
    Background()->AddRect(ImVec2(x, y), ImVec2(x + w, y + h), color, rounding,
                          0, thickness);
    return 0;
}

// 0xB05A0: draw_rect_filled(x, y, w, h, color, rounding?).
int DrawRectFilled(LuaState* L) {
    const float x = static_cast<float>(ArgNumber(L, 1));
    const float y = static_cast<float>(ArgNumber(L, 2));
    const float w = static_cast<float>(ArgNumber(L, 3));
    const float h = static_cast<float>(ArgNumber(L, 4));
    const uint32_t color = ColorArg(L, 5);
    const float rounding =
        HasNumber(L, 6) ? static_cast<float>(ArgNumber(L, 6)) : 0.0f;
    Background()->AddRectFilled(ImVec2(x, y), ImVec2(x + w, y + h), color,
                                rounding);
    return 0;
}

// 0xB0930: draw_circle(x, y, radius, color, segments?, thickness?).
int DrawCircle(LuaState* L) {
    const float x = static_cast<float>(ArgNumber(L, 1));
    const float y = static_cast<float>(ArgNumber(L, 2));
    const float radius = static_cast<float>(ArgNumber(L, 3));
    const uint32_t color = ColorArg(L, 4);
    const int segments = HasNumber(L, 5) ? static_cast<int>(ArgNumber(L, 5)) : 0;
    const float thickness =
        HasNumber(L, 6) ? static_cast<float>(ArgNumber(L, 6)) : 1.0f;
    Background()->AddCircle(ImVec2(x, y), radius, color, segments, thickness);
    return 0;
}

// 0xB0D00: draw_circle_filled(x, y, radius, color, segments?).
int DrawCircleFilled(LuaState* L) {
    const float x = static_cast<float>(ArgNumber(L, 1));
    const float y = static_cast<float>(ArgNumber(L, 2));
    const float radius = static_cast<float>(ArgNumber(L, 3));
    const uint32_t color = ColorArg(L, 4);
    const int segments = HasNumber(L, 5) ? static_cast<int>(ArgNumber(L, 5)) : 0;
    Background()->AddCircleFilled(ImVec2(x, y), radius, color, segments);
    return 0;
}

// 0xB1040: draw_text(x, y, color, text).
int DrawText(LuaState* L) {
    const float x = static_cast<float>(ArgNumber(L, 1));
    const float y = static_cast<float>(ArgNumber(L, 2));
    const uint32_t color = ColorArg(L, 3);
    const std::string text = ArgText(L, 4);
    Background()->AddText(ImVec2(x, y), color, text.c_str());
    return 0;
}

// 0xB1300: get_cursor_pos() -> (x, y).
int GetCursorPos(LuaState* L) {
    const ImVec2 pos = ImGui::GetCursorPos();
    B().pushnumber(L, pos.x);
    B().pushnumber(L, pos.y);
    return 2;
}

// 0xB13F0: set_cursor_pos(x, y).
int SetCursorPos(LuaState* L) {
    ImGui::SetCursorPos(ImVec2(static_cast<float>(ArgNumber(L, 1)),
                               static_cast<float>(ArgNumber(L, 2))));
    return 0;
}

// 0xB1570: get_window_size() -> (w, h).
int GetWindowSize(LuaState* L) {
    const ImVec2 size = ImGui::GetWindowSize();
    B().pushnumber(L, size.x);
    B().pushnumber(L, size.y);
    return 2;
}

}  // namespace

// Stage A dispatch. Members owned by later stages return -1 so the runtime
// keeps reporting them as not installed until they land.
int UiDispatch(LuaState* raw, std::string_view path) {
    auto* L = static_cast<LuaState*>(raw);
    if (L == nullptr) return -1;

    if (path == "ui") return -1;  // runtime installer builds the module table
    constexpr std::string_view prefix = "ui/";
    if (!path.starts_with(prefix)) return -1;
    if (!B().ready) return -1;

    const std::string_view member = path.substr(prefix.size());

    if (member == "create_groupbox") return CreateGroupbox(L);
    if (member == "create_checkbox") return CreateCheckbox(L);
    if (member == "create_button") return CreateButton(L);
    if (member == "create_hotkey") return CreateHotkey(L);
    if (member == "create_colorpicker") return CreateColorpicker(L);
    if (member == "create_inputbox") return CreateInputbox(L);
    if (member == "create_slider") return CreateSlider(L);
    if (member == "create_dropdown") return CreateDropdown(L);
    if (member == "create_playerlist_text") return CreatePlayerlistText(L);
    if (member == "create_playerlist_button") return CreatePlayerlistButton(L);
    if (member == "clear_elements") return ClearElements(L);
    if (member == "update") return UpdateElement(L);
    if (member == "remove") return RemoveElement(L);
    if (member == "update_groupbox") return UpdateGroupbox(L);
    if (member == "remove_groupbox") return RemoveGroupbox(L);

    if (member == "window_register") return WindowRegister(L);
    if (member == "window_bind_draw") return WindowBindDraw(L);
    if (member == "window_remove") return WindowRemove(L);
    if (member == "window_exists") return WindowExists(L);
    if (member == "window_set_visible") return WindowSetVisible(L);
    if (member == "window_set_open") return WindowSetOpen(L);
    if (member == "window_get_open") return WindowGetOpen(L);
    if (member == "window_set_options") return WindowSetOptions(L);
    if (member == "window_set_style") return WindowSetStyle(L);
    if (member == "window_clear_style") return WindowClearStyle(L);
    if (member == "window_set_color") return WindowSetColor(L);
    if (member == "window_clear_colors") return WindowClearColors(L);
    if (member == "window_clear_all") return WindowClearAll(L);

    if (member == "menu_open") return MenuOpen(L);
    if (member == "console_open") return ConsoleOpen(L);
    if (member == "notify") return Notify(L);
    if (member == "is_keybind_active") return IsKeybindActive(L);

    if (member == "text") return Text(L);
    if (member == "text_colored") return TextColored(L);
    if (member == "button") return Button(L);
    if (member == "checkbox") return Checkbox(L);
    if (member == "toggle") return Toggle(L);
    if (member == "hotkey") return Hotkey(L);
    if (member == "hotkey_inline") return HotkeyInline(L);
    if (member == "slider_float") return SliderFloat(L);
    if (member == "slider_int") return SliderInt(L);
    if (member == "input_text") return InputText(L);
    if (member == "combo") return Combo(L);
    if (member == "combo_simple") return ComboSimple(L);
    if (member == "tabs") return Tabs(L);
    if (member == "color_edit4") return ColorEdit4(L);
    if (member == "color_picker") return ColorPicker(L);
    if (member == "color_picker_inline") return ColorPickerInline(L);
    if (member == "tooltip") return Tooltip(L);
    if (member == "help_marker_inline") return HelpMarkerInline(L);
    if (member == "separator") return Separator(L);
    if (member == "spacing") return Spacing(L);
    if (member == "same_line") return SameLine(L);
    if (member == "begin_group") return BeginGroup(L);
    if (member == "end_group") return EndGroup(L);
    if (member == "begin_child") return BeginChild(L);
    if (member == "end_child") return EndChild(L);
    if (member == "push_color") return PushColor(L);
    if (member == "pop_color") return PopColor(L);
    if (member == "push_style_var") return PushStyleVar(L);
    if (member == "pop_style_var") return PopStyleVar(L);
    if (member == "draw_line") return DrawLine(L);
    if (member == "draw_rect") return DrawRect(L);
    if (member == "draw_rect_filled") return DrawRectFilled(L);
    if (member == "draw_circle") return DrawCircle(L);
    if (member == "draw_circle_filled") return DrawCircleFilled(L);
    if (member == "draw_text") return DrawText(L);
    if (member == "get_cursor_pos") return GetCursorPos(L);
    if (member == "set_cursor_pos") return SetCursorPos(L);
    if (member == "get_window_size") return GetWindowSize(L);

    return -1;
}

// Stage B fills these. They exist now so wiring the dispatcher cannot leave
// unresolved symbols behind.
// Stage B: dynamic groupboxes. The recovered menu calls this after its fixed
// groups for the active tab, inside the menu frame. Layout follows the fixed
// Group() sizing rule (half window width) when the caller leaves us in the
// same child; each group is one child block, elements in insertion order.
int SubtabIndex(int tab, std::string_view name) {
    switch (tab) {
        case 2:  // players
            if (name == "esp") return 0;
            if (name == "chams") return 1;
            break;
        case 5:  // misc
            if (name == "menu") return 0;
            if (name == "game") return 1;
            break;
        case 6:  // lua
            if (name == "main") return 0;
            if (name == "signals") return 1;
            break;
        case 7: {  // logger
            constexpr std::string_view kLoggerTabs[] = {
                "servers", "incoming", "outgoing", "file",
                "http",    "sql",      "cvar",     "verbose",
            };
            for (int i = 0; i < static_cast<int>(std::size(kLoggerTabs)); ++i) {
                if (name == kLoggerTabs[i]) return i;
            }
            break;
        }
        default:
            break;
    }
    return -1;
}

void InvokeElementCallback(const Element& element) {
    if (element.callback_ref < 0 || element.callback_owner == nullptr) return;
    auto* L = static_cast<LuaState*>(element.callback_owner);
    const int base = B().gettop(L);
    B().rawgeti(L, kRegistryIndex, element.callback_ref);
    if (B().type(L, -1) != kTypeFunction) {
        B().settop(L, base);
        return;
    }
    if (B().pcall(L, 0, 0, 0) != 0) {
        const char* text = B().tolstring(L, -1, nullptr);
        KW_WARN(Lua, "ui element callback failed: %s",
                text ? text : "unknown error");
    }
    B().settop(L, base);
}

int g_armed_hotkey = -1;

// One element row. Values live in the shared ConfigManager when the element
// carries a config key; otherwise the element copy is the store and edits are
// dropped with the snapshot (native does the same for unnamed elements).
void DrawElement(Element& element) {
    switch (element.kind) {
        case Kind::Checkbox: {
            bool value = CfgBool(element.config, element.checked);
            if (ImGui::Checkbox(element.label.c_str(), &value)) {
                element.checked = value;
                SetCfgBool(element.config, value);
            }
            break;
        }
        case Kind::Button:
        case Kind::PlayerlistButton: {
            if (ImGui::Button(element.label.c_str())) {
                InvokeElementCallback(element);
            }
            break;
        }
        case Kind::Hotkey: {
            const int key = CfgInt(element.config, element.key);
            const int mode = CfgInt(element.config + "_mode", element.mode);
            const char* mode_name = mode == 2 ? "always" : mode == 1 ? "toggle" : "hold";
            const std::string display =
                element.label + " [" + KeyName(key) + ":" + mode_name + "]";
            if (ImGui::Button(display.c_str())) {
                g_armed_hotkey = g_armed_hotkey == element.handle ? -1 : element.handle;
            }
            if (g_armed_hotkey == element.handle) {
                ImGui::SameLine();
                ImGui::TextUnformatted("press a key...");
                const int captured = CaptureVirtualKey();
                if (captured != 0) {
                    element.key = captured;
                    SetCfgInt(element.config, captured);
                    g_armed_hotkey = -1;
                }
            }
            break;
        }
        case Kind::ColorPicker: {
            std::array<float, 4> color = CfgColor(element.config);
            if (ImGui::ColorEdit4(element.label.c_str(), color.data())) {
                SetCfgColor(element.config, color);
            }
            break;
        }
        case Kind::InputBox: {
            const std::string stored = CfgString(element.config, element.text);
            char buffer[256] = {};
            std::snprintf(buffer, sizeof(buffer), "%s", stored.c_str());
            if (ImGui::InputText(element.label.c_str(), buffer, sizeof(buffer))) {
                const std::string value(buffer);
                element.text = value;
                SetCfgString(element.config, value);
            }
            break;
        }
        case Kind::Slider: {
            float value = CfgFloat(element.config,
                                   static_cast<float>(element.number));
            if (ImGui::SliderFloat(element.label.c_str(), &value,
                                   static_cast<float>(element.min_value),
                                   static_cast<float>(element.max_value))) {
                element.number = value;
                SetCfgFloat(element.config, value);
            }
            break;
        }
        case Kind::Dropdown:
        case Kind::DropdownMulti: {
            std::vector<const char*> items;
            items.reserve(element.items.size());
            for (const std::string& item : element.items) items.push_back(item.c_str());
            int index = CfgInt(element.config, element.combo_index);
            if (index < 0) index = 0;
            if (!items.empty() && index >= static_cast<int>(items.size())) {
                index = static_cast<int>(items.size()) - 1;
            }
            if (!items.empty() &&
                ImGui::Combo(element.label.c_str(), &index, items.data(),
                             static_cast<int>(items.size()))) {
                element.combo_index = index;
                SetCfgInt(element.config, index);
            }
            break;
        }
        case Kind::PlayerlistText:
            ImGui::TextUnformatted(
                element.label.empty() ? element.text.c_str() : element.label.c_str());
            break;
        default:
            break;
    }
}

void UiRenderDynamicGroups(int tab_index) noexcept {
    if (ImGui::GetCurrentContext() == nullptr) return;

    const int subtab = kirkware::menu::recovered::telemetry.subtab;

    std::vector<Groupbox> groups;
    std::vector<Element> elements;
    {
        Store& store = S();
        std::lock_guard<std::mutex> lock(store.mutex);
        groups = store.groups;
        elements = store.elements;
    }

    for (const Groupbox& group : groups) {
        if (group.tab != tab_index) continue;
        if (!group.subtab.empty()) {
            const int index = SubtabIndex(group.tab, group.subtab);
            if (index >= 0 && index != subtab) continue;
        }

        const std::string id = group.name + "##kirkware_dyn_" +
                               std::to_string(group.tab);
        ImGui::BeginChild(id.c_str(), ImVec2(0.0f, static_cast<float>(group.height)),
                          true);
        ImGui::TextUnformatted(group.name.c_str());
        ImGui::Separator();
        for (Element& element : elements) {
            if (element.tab != tab_index) continue;
            if (element.group != group.name) continue;
            DrawElement(element);
        }
        ImGui::EndChild();
    }
}

void UiRenderWindows() noexcept {
    if (ImGui::GetCurrentContext() == nullptr) return;

    std::vector<Window> snapshot;
    {
        Store& store = S();
        std::lock_guard<std::mutex> lock(store.mutex);
        snapshot = store.windows;
    }

    for (Window& window : snapshot) {
        if (!window.open || !window.visible) continue;

        if (window.pos_set) {
            ImGui::SetNextWindowPos(ImVec2(window.pos[0], window.pos[1]), window.pos_cond);
        }
        if (window.size_set) {
            ImGui::SetNextWindowSize(ImVec2(window.size[0], window.size[1]), window.size_cond);
        }

        int style_pushes = 0;
        for (int i = 0; i < kWindowStyleCount; ++i) {
            const WindowStyleSlot& slot = window.style[i];
            if (!slot.set) continue;
            PushStyleVarOrdinal(kWindowStyleSlots[i].ordinal, slot.x, slot.y);
            ++style_pushes;
        }
        int color_pushes = 0;
        for (const auto& entry : window.colors) {
            const WindowColor& color = entry.second;
            ImGui::PushStyleColor(entry.first, ImVec4(color.rgba[0], color.rgba[1],
                                                    color.rgba[2], color.rgba[3]));
            ++color_pushes;
        }

        bool open = window.open;
        const bool began = ImGui::Begin(window.title.c_str(), &open, window.flags);
        if (began) InvokeWindowCallback(window);
        ImGui::End();

        for (int i = 0; i < color_pushes; ++i) ImGui::PopStyleColor();
        for (int i = 0; i < style_pushes; ++i) ImGui::PopStyleVar();

        // The close button (or a script) may have changed `open` during the
        // frame; publish it back to the live record.
        Store& store = S();
        std::lock_guard<std::mutex> lock(store.mutex);
        if (Window* live = FindUiWindow(store, window.id)) live->open = open;
    }
}

void UiShutdownState() noexcept {
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    store.elements.clear();
    store.groups.clear();
    store.windows.clear();
}

void UiReleaseState(void* state) noexcept {
    if (state == nullptr) return;
    Store& store = S();
    std::lock_guard<std::mutex> lock(store.mutex);
    auto owned = [state](const Element& element) {
        return element.callback_owner == state;
    };
    store.elements.erase(
        std::remove_if(store.elements.begin(), store.elements.end(), owned),
        store.elements.end());
    store.windows.erase(
        std::remove_if(store.windows.begin(), store.windows.end(),
                       [state](const Window& window) {
                           return window.callback_owner == state;
                       }),
        store.windows.end());
}

}  // namespace kirkware::lua
