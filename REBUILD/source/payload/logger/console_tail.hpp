// Engine console output -> logger sources.
//
// The logger's "incoming" source already carries game events through the
// IGameEventManager2 hooks. What it could not see is the packet-level feed
// (svc_PacketEntities, svc_UserMessage, ...) and the subsystem chatter
// (filesystem, HTTP, SQL), which the client only emits as console text.
//
// The first attempt hooked tier0's SpewOutputFunc and killed the client on the
// first spew: this build's SpewOutputFunc does not return the previous sink, so
// chaining to it jumped through garbage. The engine already writes every console
// line to garrysmod/console.log under -condebug, so that file is the safe source:
// no engine hook, no recursion, and the same text.
//
// The reader tail-follows from the end of the file, so a 200 MB history costs
// nothing and only new lines are classified.
#pragma once

#include "logger/event_log.hpp"
#include "debug/kw_log.hpp"

#include <windows.h>

#include <cstdio>
#include <cstring>
#include <string>

namespace kirkware::logger {

inline bool g_net_spew_enabled = false;
inline bool g_file_spew_enabled = true;
inline bool g_http_spew_enabled = true;
inline bool g_sql_spew_enabled = true;

inline std::uint64_t g_tail_offset = 0;
inline std::uint64_t g_tail_next_ms = 0;
inline std::string g_tail_partial;
inline char g_tail_path[MAX_PATH]{};
inline bool g_tail_path_resolved = false;

inline bool Contains(const char* text, const char* needle) noexcept {
    return std::strstr(text, needle) != nullptr;
}

inline void ClassifyConsoleLine(const std::string& line) noexcept {
    if (line.empty()) return;
    const char* text = line.c_str();

    // L6: engine "find <cvar>" output. The row starts with the quoted name and
    // carries value/default/help/flags, which is the cvar details contract
    // without an ICvar handle (F5 is still blocked). Only captured while a
    // query from the details panel is armed, so cvarlist floods stay out.
    if (CvarCaptureActive() && text[0] == '"' &&
        line.find("\" = \"") != std::string::npos) {
        Add(Source::Cvar, "%s", text);
        BeginCvarFollow();
        return;
    }
    if (CvarFollowActive()) {
        const std::string trimmed = TrimCopy(line);
        if (trimmed.empty()) {
            EndCvarFollow();
            return;
        }
        if (trimmed.size() > 2 && trimmed[0] == '-' && trimmed[1] == ' ') {
            AppendCvarField("help", TrimCopy(std::string_view(trimmed).substr(2)));
            EndCvarFollow();
            return;
        }
        if (trimmed.find("FCVAR_") != std::string::npos ||
            StartsWithCI(trimmed, "game notify") ||
            StartsWithCI(trimmed, "replicated") ||
            StartsWithCI(trimmed, "server")) {
            AppendCvarField("flags", trimmed);
            return;
        }
        EndCvarFollow();
    }

    // Signals tab: engine key binding rows from key_listboundkeys.
    if (BindCaptureActive() && CaptureBindLine(line)) return;

    // Packet-level net traffic. net_showmsg prints one row per message, which is
    // exactly the missing feed. Tagged "net " so a row cannot be confused with a
    // game event in the same subtab.
    if (Contains(text, "svc_") || Contains(text, "UserMessage") ||
        Contains(text, "PacketEntities") || Contains(text, "net message")) {
        if (g_net_spew_enabled) Add(Source::Incoming, "net %s", text);
        return;
    }
    if (Contains(text, "[FileSystem]") || Contains(text, "FileSystem::") ||
        Contains(text, "CBaseFileSystem")) {
        if (g_file_spew_enabled) Add(Source::File, "%s", text);
        return;
    }
    if (Contains(text, "HTTP") || Contains(text, "http://") || Contains(text, "https://") ||
        Contains(text, "Failed to download")) {
        if (g_http_spew_enabled) Add(Source::Http, "%s", text);
        return;
    }
    if (Contains(text, "SQL") || Contains(text, "sqlite") || Contains(text, "SQLite")) {
        if (g_sql_spew_enabled) Add(Source::Sql, "%s", text);
        return;
    }
}

inline bool ResolveConsolePath() noexcept {
    if (g_tail_path_resolved) return g_tail_path[0] != '\0';
    g_tail_path_resolved = true;
    char module[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, module, MAX_PATH) == 0) return false;
    char* slash = std::strrchr(module, '\\');
    if (!slash) return false;
    *slash = '\0';
    std::snprintf(g_tail_path, sizeof(g_tail_path), "%s\\garrysmod\\console.log", module);
    KW_INFO(Console, "logger: console tail source %s", g_tail_path);
    return true;
}

// Reads whatever has been appended since the last poll. Throttled: the tick path
// calls this every CreateMove and 250 ms is far below the console's own rate.
inline void PollConsoleTail() noexcept {
    const std::uint64_t now = GetTickCount64();
    if (now < g_tail_next_ms) return;
    g_tail_next_ms = now + 250;
    if (!ResolveConsolePath()) return;

    // The engine holds console.log open while the client runs; the CRT's fopen
    // asks for a share mode this file rejects. CreateFile with explicit sharing
    // is what actually succeeds, and it also gives 64-bit offsets for the
    // hundreds of megabytes of history the file can hold.
    HANDLE file = CreateFileA(g_tail_path, GENERIC_READ,
                              FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                              nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        KW_EVERY_MS("logtail.open", 10000, Console, Warn,
                    "console tail: cannot open %s (win32 %lu)", g_tail_path,
                    GetLastError());
        return;
    }

    LARGE_INTEGER file_size{};
    if (!GetFileSizeEx(file, &file_size)) {
        CloseHandle(file);
        return;
    }
    const std::uint64_t size = static_cast<std::uint64_t>(file_size.QuadPart);
    // First run follows from the end: the file can hold hundreds of megabytes of
    // history and none of it is this session's traffic.
    if (g_tail_offset == 0) g_tail_offset = size;
    // The engine rotates the file when it grows too large; start over.
    if (size < g_tail_offset) {
        g_tail_offset = 0;
        g_tail_partial.clear();
    }
    KW_EVERY_MS("logtail.state", 5000, Console, Debug,
                "console tail: offset=%llu size=%llu partial=%zu net=%d",
                static_cast<unsigned long long>(g_tail_offset),
                static_cast<unsigned long long>(size), g_tail_partial.size(),
                g_net_spew_enabled ? 1 : 0);
    if (size == g_tail_offset) {
        CloseHandle(file);
        return;
    }
    LARGE_INTEGER position{};
    position.QuadPart = static_cast<LONGLONG>(g_tail_offset);
    if (!SetFilePointerEx(file, position, nullptr, FILE_BEGIN)) {
        CloseHandle(file);
        return;
    }

    char buffer[8192];
    DWORD got = 0;
    int processed = 0;
    while (ReadFile(file, buffer, sizeof(buffer), &got, nullptr) && got > 0) {
        g_tail_offset += got;
        g_tail_partial.append(buffer, got);
        std::size_t start = 0;
        for (;;) {
            const std::size_t newline = g_tail_partial.find('\n', start);
            if (newline == std::string::npos) break;
            std::string line = g_tail_partial.substr(start, newline - start);
            if (!line.empty() && line.back() == '\r') line.pop_back();
            ClassifyConsoleLine(line);
            start = newline + 1;
            if (++processed > 400) break;  // bound the work per poll
        }
        if (start > 0) g_tail_partial.erase(0, start);
        if (g_tail_partial.size() > 32768) g_tail_partial.clear();
        if (processed > 400) break;
    }
    CloseHandle(file);
}

// net_showmsg is what makes the engine emit the svc_* rows at all. It is only
// switched on while the incoming subtab wants them, because the flood is real.
inline void SetNetSpewEnabled(bool enabled, void* engine) noexcept {
    if (g_net_spew_enabled == enabled) return;
    g_net_spew_enabled = enabled;
    if (enabled) ResolveConsolePath();
    if (!engine) return;
    void** vtable = *reinterpret_cast<void***>(engine);
    if (!vtable || !vtable[7]) return;
    using ClientCmdFn = void (*)(void*, const char*);
    reinterpret_cast<ClientCmdFn>(vtable[7])(
        engine, enabled ? "net_showmsg 1" : "net_showmsg 0");
    KW_INFO(Console, "logger: net message capture %s", enabled ? "on" : "off");
}

inline bool NetSpewEnabled() noexcept { return g_net_spew_enabled; }

}  // namespace kirkware::logger
