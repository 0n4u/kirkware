#pragma once
// secret.ec - external console module port.
//
// Builder: 0xC8770 (8 members + listener table). Closure bodies:
//   open 0xC8170, close 0xC81D0, active 0xC8220, title 0xC7C30,
//   message 0xC7DA0, add 0xC56B0, remove 0xC5800,
//   listener add 0xC8280, connect 0xC83C0, get 0xC8500, remove 0xC8660.
// The console itself is the Win32 console window; native prints route through
// 0xC7420/0xC7700/0xC7980 which fire the "ec" listener event with the text.
//
// Contract: research/reconstruction/contracts/ec.md.
#include <string_view>

namespace kirkware::lua {

using EcLuaState = void;

// Covers "ec/*". Returns -1 for every path it does not own.
int EcDispatch(EcLuaState* L, std::string_view path);

// Installs the measured ec.listener subtable (add / connect / get /
// connection / remove / disconnect) on the table at `ec_table_index`. The
// measured closures take (name, callback) and register under event "ec";
// get/remove take (name). Aliases point at the same functions.
void InstallEcListenerTable(EcLuaState* L, int ec_table_index);

// Drains console input queued by the reader thread and runs the matching
// command callback in its owning state. Called at every Lua entry, matching
// the measured queue drain (0xC6CF0).
void PumpEcCommands(EcLuaState* L);

// Writes one line to the external console when it is open (used by the
// reflection print override, measured 0x5EE20).
void EcConsoleWrite(std::string_view text);

} // namespace kirkware::lua
