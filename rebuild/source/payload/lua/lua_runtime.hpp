#pragma once
// Real Lua execution for the menu's executor.
//
// Garry's Mod ships LuaJIT as lua_shared.dll and exports the full Lua C API, so
// the payload does not need to vendor an interpreter. The runtime owns its own
// lua_State (separate from the game's global one) and binds print to the debug
// log. A script that fails to compile or raises is reported with the Lua error
// text instead of silently disappearing.
#include <filesystem>
#include <string>
#include <vector>

#include "lua_esp_row.hpp"

namespace kirkware::lua {

struct ExecuteOptions {
    // Fresh lua_State per execution: globals cannot leak between runs.
    bool isolate = false;
    // Install the recovered Interstellar member table before the chunk.
    bool install_api = true;
    // Chunk name used in Lua errors and by static-source saves.
    std::string source_name = "kirkware";
};

class LuaRuntime {
public:
    // Compiles and runs the chunk in the menu/private state. Returns false and
    // fills error when the chunk does not compile or raises.
    bool Execute(const std::string& code, std::string* error = nullptr);
    bool ExecuteWithOptions(const std::string& code, const ExecuteOptions& options,
                            std::string* error = nullptr);

    // Writes the chunk to garrysmod/lua/kirkware_exec.lua and runs it with
    // lua_openscript_cl: this is the game's own client Lua state, not the
    // private one. Errors land in garrysmod/data/kirkware_lua_error.txt.
    bool ExecuteClient(const std::string& code, std::string* error = nullptr);

    // Dumps timer/hook rows from the client state (data/kirkware_signals.txt)
    // and asks the engine to print its key bindings for capture.
    bool RequestSignals(std::string* error = nullptr);

    // True once lua_shared.dll handed over a usable state.
    bool Available() const noexcept { return available_; }
    const char* LastError() const noexcept { return last_error_.c_str(); }

    // 0x67850 lxz runtime pump. The reference dispatches queued async results
    // from the per-frame runtime callback (Reflection::on_runtime), so the
    // payload calls this once per frame. Worker threads never touch Lua.
    void PumpAsync();

    // draw_player_esp hook (row builder RVA 0x3CE30). The reference calls the
    // script function once per drawn player with its row table. The persistent
    // menu state (executor_isolate=0) is the host for the hook.
    bool HasPlayerEspHook();
    bool CallPlayerEsp(const EspLuaRow& row, std::string* error = nullptr);

    // Script console commands (Interstellar.Console::add_command). The payload
    // stores the closure in its command table (0x1B7C0); this runs it in the
    // persistent state with the raw argument string.
    bool RunConsoleCommand(const std::string& name, const std::string& args,
                           std::string* error = nullptr);
    std::vector<std::string> ConsoleCommandNames() const;

    // 0x59370: the payload's secret-finalize wrapper. The chunk body runs with
    // `secret` hidden from the global table (moved into a local for the span of
    // finalize()), and the wrapper's return value becomes the result string.
    bool FinalizeSecret(std::string* result, std::string* error = nullptr);

    // secret.paint frame (module builder 0x148350, frame hook 0x13F9B0).
    // Runs the registered paint callbacks with (width, height) and paints the
    // command queue into ImGui's background draw list.
    void PaintFrame(float width, float height, void* d3d_device);
    // Adds queued text.bake faces to the ImGui atlas before NewFrame(). True
    // when the atlas grew and the backend font texture must be recreated.
    bool PaintPrepareFrame();
    // D3D9 Reset: releases paint-owned default-pool textures.
    void PaintInvalidateDevice();

private:
    bool Load();
    bool Ensure();
    static std::filesystem::path GameLuaPath();
    bool bind_attempted_ = false;
    bool bound_ = false;
    bool available_ = false;
    void* state_ = nullptr;
    std::string last_error_;
};

LuaRuntime& Runtime();

} // namespace kirkware::lua
