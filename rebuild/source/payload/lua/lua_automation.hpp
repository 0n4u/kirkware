// secret.automation Lua surface (builder 0xC2520, 34 registry members).
//
// The runtime itself lives in automation/automation_runtime.*; this file owns
// the Lua<->record translation (event tables, constant tables, listener
// sub-table) and the dispatcher entry point chained from LuaInterstellarMember.
#pragma once

#include "lua_bind.hpp"

#include <string_view>

namespace kirkware::lua {

// Handles every "automation/*" path. Returns -1 when the path is not ours.
int AutomationDispatch(LuaState* raw, std::string_view path);

// Installs the table-valued members (event_type, buttons, listener,
// STUCK_COLLISION_BLOCKED, STUCK_NO_PROGRESS) on the automation table at
// `table_index` (absolute Lua stack index). Called by InstallApi after the
// closure members are created; overwrites those five closures with the
// measured values.
void InstallAutomationValues(LuaState* L, int table_index);

}  // namespace kirkware::lua
