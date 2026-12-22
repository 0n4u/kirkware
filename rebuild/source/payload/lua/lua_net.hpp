#pragma once
// secret.signal and secret.iot — ported from the pinned Interstellar tree
// (interstellar_signal.cpp / interstellar_iot.cpp at
// interstellar-263902bad4d272e496bbd49a50da0992863ee023).
// Contracts: research/reconstruction/contracts/net_family.md
// Port report: research/reconstruction/evidence/net_family_port.md
//
// Ownership model: every Lua state that touches this module gets a stable
// token (CurrentNetToken). All worker threads only append to C++ queues;
// NetDispatch pumps the queues for its own token before every member call.
// The runtime can additionally deliver queued network events without a
// script call by invoking
//
//     PumpNet(L, CurrentNetToken())
//
// once per frame (same slot where PumpLxzCallbacks runs). PumpNet never
// blocks on network I/O; it only runs registered Lua callbacks.
//
// NetCleanup(L) releases that state's callbacks, sockets and servers; call it
// from the runtime's state-close hook. It does not touch the Lua stack beyond
// the callbacks it must unref.
#include <cstdint>
#include <string_view>

namespace kirkware::lua {

using NetLuaState = void;

// Covers "signal/*" and "iot/*". Returns -1 otherwise.
// Paths that are documented but not implemented in this port also return -1
// and log a warning; see evidence/net_family_port.md for the OPEN list.
int NetDispatch(NetLuaState* L, std::string_view path);

// Token for the calling Lua thread. Stable for the thread lifetime.
uint64_t CurrentNetToken();

// Delivers queued HTTP progress/responses, socket events and serve requests
// for `token` on this Lua thread. Safe to call with empty queues.
void PumpNet(NetLuaState* L, uint64_t token);

// Stops every server and socket owned by `L`, unrefs signal/socket callbacks.
void NetCleanup(NetLuaState* L);

} // namespace kirkware::lua
