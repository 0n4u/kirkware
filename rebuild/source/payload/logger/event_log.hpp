// Logger data sink for the recovered logger tab.
//
// Sources map 1:1 onto the tab's subtabs:
//   servers (0)   persisted server history, handled by recovered_menu.cpp
//   incoming (1)  game events delivered by IGameEventManager2
//   outgoing (2)  console commands captured at IVEngineClient::ClientCmd
//   file (3)      reserved for file-system events
//   http (4)      reserved for HTTP events
//   sql (5)       reserved for SQL events
//   cvar (6)      outgoing commands that change a cvar
//   verbose (7)   every line the payload's debug logger writes
//
// Everything is header-only because the payload is a single DLL, but the
// storage lives in inline variables: MinGW does not merge function-local
// statics across translation units, which split state in the pathfinder once.
//
// Phase 8 additions:
//   * per-source block rules (right-click in the panel) -- blocked rows are
//     dropped before they enter the ring and counted in BlockedCount().
//   * per-source display filters (persisted, display-only) with the token
//     language in logger/shapes.hpp.
//   * repeated-row collapse keeps a count (verbose source/line/count).
//   * timestamped per-source export, export-all and clear-all.
#pragma once

#include "logger/shapes.hpp"

#include <algorithm>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <ctime>
#include <deque>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>
#include <vector>

#include <windows.h>
#include <shlobj.h>

namespace kirkware::logger {

enum class Source : int {
    Servers = 0,
    Incoming = 1,
    Outgoing = 2,
    File = 3,
    Http = 4,
    Sql = 5,
    Cvar = 6,
    Verbose = 7,
};

inline constexpr int kSourceCount = 8;
inline constexpr std::size_t kMaxEntriesPerSource = 2000;
inline constexpr std::size_t kMaxBlockRules = 128;

inline const char* Name(Source source) noexcept {
    switch (source) {
        case Source::Servers: return "servers";
        case Source::Incoming: return "incoming";
        case Source::Outgoing: return "outgoing";
        case Source::File: return "file";
        case Source::Http: return "http";
        case Source::Sql: return "sql";
        case Source::Cvar: return "cvar";
        case Source::Verbose: return "verbose";
    }
    return "unknown";
}

struct Entry {
    std::uint64_t seq = 0;
    std::string text;
    std::uint32_t count = 1;
    std::uint64_t ms = 0;
};

struct BlockRule {
    std::string text;
    bool exact = false;
};

inline std::mutex g_mutex;
inline std::deque<Entry> g_entries[kSourceCount];
inline std::uint64_t g_seq = 0;
inline bool g_echo_console = false;
inline void (*g_console_sink)(const char*) = nullptr;   // echo <line> sink
inline void (*g_command_sink)(const char*) = nullptr;   // raw command sink

inline std::vector<BlockRule> g_block_rules[kSourceCount];
inline std::size_t g_blocked[kSourceCount]{};
inline std::string g_filters[kSourceCount];
inline bool g_policy_loaded = false;

inline std::filesystem::path g_root_override;

inline void SetConsoleSink(void (*sink)(const char*)) noexcept { g_console_sink = sink; }
inline void SetCommandSink(void (*sink)(const char*)) noexcept { g_command_sink = sink; }
inline void SetConsoleEcho(bool enabled) noexcept { g_echo_console = enabled; }
inline bool ConsoleEcho() noexcept { return g_echo_console; }

inline thread_local bool g_in_echo = false;

inline std::filesystem::path LogRoot() {
    if (!g_root_override.empty()) return g_root_override;
    char appdata[MAX_PATH]{};
    if (SHGetFolderPathA(nullptr, CSIDL_APPDATA, nullptr, SHGFP_TYPE_CURRENT, appdata) == S_OK &&
        appdata[0]) {
        return std::filesystem::path(appdata) / "kirkware" / "logger";
    }
    char temp[MAX_PATH]{};
    if (GetTempPathA(MAX_PATH, temp)) {
        return std::filesystem::path(temp) / "kirkware" / "logger";
    }
    return std::filesystem::path("kirkware") / "logger";
}

inline void SetLogRootForTests(const std::filesystem::path& root) { g_root_override = root; }

inline std::string SanitizePolicyText(std::string text, std::size_t max_len) {
    for (char& c : text) {
        if (c == '\r' || c == '\n' || c == '\t') c = ' ';
    }
    text = TrimCopy(text);
    if (text.size() > max_len) text.resize(max_len);
    return text;
}

inline void SavePolicyLocked() {
    std::error_code ec;
    const std::filesystem::path root = LogRoot();
    std::filesystem::create_directories(root, ec);
    if (ec) return;

    {
        std::ofstream out(root / "blocks.cfg", std::ios::binary | std::ios::trunc);
        if (out) {
            out << "V1\n";
            for (int i = 0; i < kSourceCount; ++i) {
                for (const auto& rule : g_block_rules[i]) {
                    out << i << '\t' << (rule.exact ? 'E' : 'S') << '\t' << rule.text
                        << '\n';
                }
            }
        }
    }
    {
        std::ofstream out(root / "filters.cfg", std::ios::binary | std::ios::trunc);
        if (out) {
            out << "V1\n";
            for (int i = 0; i < kSourceCount; ++i) {
                if (!g_filters[i].empty()) out << i << '\t' << g_filters[i] << '\n';
            }
        }
    }
}

inline void LoadPolicyLocked() {
    if (g_policy_loaded) return;
    g_policy_loaded = true;
    std::error_code ec;
    const std::filesystem::path root = LogRoot();
    if (!std::filesystem::exists(root, ec)) return;

    {
        std::ifstream in(root / "blocks.cfg", std::ios::binary);
        std::string line;
        if (in && std::getline(in, line) && line.rfind("V1", 0) == 0) {
            while (std::getline(in, line)) {
                if (line.size() < 4) continue;
                const std::size_t t1 = line.find('\t');
                if (t1 == std::string::npos) continue;
                const std::size_t t2 = line.find('\t', t1 + 1);
                if (t2 == std::string::npos) continue;
                const int index = std::atoi(line.substr(0, t1).c_str());
                if (index < 0 || index >= kSourceCount) continue;
                BlockRule rule;
                rule.exact = line.substr(t1 + 1, t2 - t1 - 1) == "E";
                rule.text = line.substr(t2 + 1);
                if (rule.text.empty()) continue;
                if (g_block_rules[index].size() >= kMaxBlockRules) continue;
                g_block_rules[index].push_back(std::move(rule));
            }
        }
    }
    {
        std::ifstream in(root / "filters.cfg", std::ios::binary);
        std::string line;
        if (in && std::getline(in, line) && line.rfind("V1", 0) == 0) {
            while (std::getline(in, line)) {
                const std::size_t tab = line.find('\t');
                if (tab == std::string::npos) continue;
                const int index = std::atoi(line.substr(0, tab).c_str());
                if (index < 0 || index >= kSourceCount) continue;
                g_filters[index] = line.substr(tab + 1);
            }
        }
    }
}

inline void EnsurePolicyLocked() { LoadPolicyLocked(); }

inline bool IsBlockedLocked(int index, const std::string& text) {
    for (const auto& rule : g_block_rules[index]) {
        if (rule.exact ? text == rule.text : text.find(rule.text) != std::string::npos) {
            return true;
        }
    }
    return false;
}

inline std::string EffectiveFilter(int index, const std::string& extra) {
    std::string filter = g_filters[index];
    if (!extra.empty()) {
        if (!filter.empty()) filter += ' ';
        filter += extra;
    }
    return filter;
}

inline void AddRaw(Source source, const std::string& text) noexcept {
    if (text.empty()) return;
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return;

    {
        std::lock_guard<std::mutex> lock(g_mutex);
        EnsurePolicyLocked();
        if (IsBlockedLocked(index, text)) {
            ++g_blocked[index];
            return;
        }
        auto& list = g_entries[index];
        // Collapse an exact repeat of the previous row; engines flood event and
        // command streams with identical lines and the list is a tail.
        if (!list.empty() && list.back().text == text) {
            ++list.back().count;
            list.back().seq = ++g_seq;
            list.back().ms = GetTickCount64();
            return;
        }
        list.push_back(Entry{++g_seq, text, 1, GetTickCount64()});
        while (list.size() > kMaxEntriesPerSource) list.pop_front();
    }

    // Optional mirror to the engine console. The detour that captures ClientCmd
    // ignores its own "echo " lines, and this guard covers a sink that does not.
    // Verbose mirrors every debug line; echoing that to the game console would
    // flood it with the logger's own diagnostics. Only real traffic is echoed.
    if (g_echo_console && g_console_sink && !g_in_echo && source != Source::Verbose) {
        g_in_echo = true;
        g_console_sink(text.c_str());
        g_in_echo = false;
    }
}

inline void Add(Source source, const char* fmt, ...) noexcept {
    if (!fmt) return;
    char buffer[1024];
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(buffer, sizeof(buffer), fmt, args);
    va_end(args);
    AddRaw(source, std::string(buffer));
}

inline void Clear(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return;
    std::lock_guard<std::mutex> lock(g_mutex);
    g_entries[index].clear();
}

inline void ClearAll() noexcept {
    std::lock_guard<std::mutex> lock(g_mutex);
    for (auto& list : g_entries) list.clear();
}

// Snapshot returns up to max_rows visible rows in chronological order. The
// persisted filter and extra are ANDed; scanning runs newest-first so a narrow
// filter still finds old rows, bounded by a scan cap.
inline std::vector<Entry> Snapshot(Source source, const std::string& extra,
                                   std::size_t max_rows) noexcept {
    std::vector<Entry> out;
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount || max_rows == 0) return out;

    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    const auto& list = g_entries[index];
    const std::string filter = EffectiveFilter(index, extra);
    const std::size_t scan_cap =
        std::max<std::size_t>(4096, max_rows * 8);
    std::size_t scanned = 0;
    for (auto it = list.rbegin(); it != list.rend() && out.size() < max_rows;
         ++it) {
        if (++scanned > scan_cap) break;
        if (!RowMatchesFilter(index, it->text, it->seq, it->count, filter)) continue;
        out.push_back(*it);
    }
    std::reverse(out.begin(), out.end());
    return out;
}

inline std::size_t Count(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return 0;
    std::lock_guard<std::mutex> lock(g_mutex);
    return g_entries[index].size();
}

inline std::size_t FilteredCount(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return 0;
    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    const std::string filter = g_filters[index];
    if (filter.empty()) return g_entries[index].size();
    std::size_t matched = 0;
    for (const auto& entry : g_entries[index]) {
        if (RowMatchesFilter(index, entry.text, entry.seq, entry.count, filter)) {
            ++matched;
        }
    }
    return matched;
}

inline std::size_t BlockedCount(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return 0;
    std::lock_guard<std::mutex> lock(g_mutex);
    return g_blocked[index];
}

inline bool Find(Source source, std::uint64_t seq, Entry& out) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return false;
    std::lock_guard<std::mutex> lock(g_mutex);
    for (const auto& entry : g_entries[index]) {
        if (entry.seq == seq) {
            out = entry;
            return true;
        }
    }
    return false;
}

// --- block rules -----------------------------------------------------------

inline bool AddBlockRule(Source source, const std::string& text, bool exact) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return false;
    const std::string cleaned = SanitizePolicyText(text, 256);
    if (cleaned.empty()) return false;
    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    auto& rules = g_block_rules[index];
    if (rules.size() >= kMaxBlockRules) return false;
    for (const auto& rule : rules) {
        if (rule.text == cleaned && rule.exact == exact) return false;
    }
    rules.push_back(BlockRule{cleaned, exact});
    SavePolicyLocked();
    return true;
}

inline bool RemoveBlockRule(Source source, std::size_t index_in_source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return false;
    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    auto& rules = g_block_rules[index];
    if (index_in_source >= rules.size()) return false;
    rules.erase(rules.begin() + static_cast<std::ptrdiff_t>(index_in_source));
    SavePolicyLocked();
    return true;
}

inline void ClearBlockRules(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return;
    std::lock_guard<std::mutex> lock(g_mutex);
    g_block_rules[index].clear();
    SavePolicyLocked();
}

inline std::vector<BlockRule> BlockRules(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return {};
    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    return g_block_rules[index];
}

// --- display filters -------------------------------------------------------

inline std::string GetFilter(Source source) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return {};
    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    return g_filters[index];
}

inline void SetFilter(Source source, const std::string& expression) noexcept {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return;
    const std::string cleaned = SanitizePolicyText(expression, 256);
    std::lock_guard<std::mutex> lock(g_mutex);
    EnsurePolicyLocked();
    g_filters[index] = cleaned;
    SavePolicyLocked();
}

// --- cvar details through the engine's own find output ---------------------

inline bool g_cvar_capture = false;
inline std::uint64_t g_cvar_capture_until = 0;

inline bool CvarCaptureActive() noexcept {
    return g_cvar_capture && GetTickCount64() <= g_cvar_capture_until;
}

// Runs "find <name>" through the engine console sink. The engine prints the
// resolved cvar row (value, default, help, flags) to console.log, which the
// console tail classifies into the cvar source while the capture is armed.
inline bool RequestCvarDetails(const char* name) noexcept {
    if (!name || !name[0] || !g_command_sink) return false;
    char command[192];
    std::snprintf(command, sizeof(command), "find %s", name);
    Add(Source::Cvar, "find %s", name);
    g_cvar_capture = true;
    g_cvar_capture_until = GetTickCount64() + 3000;
    g_command_sink(command);
    return true;
}

// The engine prints a cvar's flags and help on the lines after the value row:
//   "sv_gravity" = "600"
//    game notify replicated
//    - World gravity.
// While the follow window is open the console tail appends those fragments to
// the last cvar row as labelled segments (" || flags: ...", " || help: ...").
inline bool g_cvar_follow = false;
inline std::uint64_t g_cvar_follow_until = 0;

inline void BeginCvarFollow() noexcept {
    g_cvar_follow = true;
    g_cvar_follow_until = GetTickCount64() + 1200;
}

inline bool CvarFollowActive() noexcept {
    return g_cvar_follow && GetTickCount64() <= g_cvar_follow_until;
}

inline void EndCvarFollow() noexcept { g_cvar_follow = false; }

inline bool AppendCvarField(const char* label, const std::string& value) noexcept {
    if (!label || value.empty()) return false;
    std::lock_guard<std::mutex> lock(g_mutex);
    auto& list = g_entries[static_cast<int>(Source::Cvar)];
    if (list.empty()) return false;
    std::string& text = list.back().text;
    if (text.size() > 512) return false;
    text += " || ";
    text += label;
    text += ": ";
    text += value;
    return true;
}

// --- key bindings (signals tab) --------------------------------------------
// key_listboundkeys prints  "key" = "command"  lines. While a capture window is
// armed the console tail routes those lines here instead of the cvar source.
inline bool g_bind_capture = false;
inline std::uint64_t g_bind_capture_until = 0;
inline std::vector<std::string> g_binds;

inline void BeginBindCapture() noexcept {
    std::lock_guard<std::mutex> lock(g_mutex);
    g_bind_capture = true;
    g_bind_capture_until = GetTickCount64() + 3000;
    g_binds.clear();
}

inline bool BindCaptureActive() noexcept {
    return g_bind_capture && GetTickCount64() <= g_bind_capture_until;
}

inline bool CaptureBindLine(const std::string& line) noexcept {
    if (line.size() < 6 || line[0] != '"') return false;
    const std::size_t equals = line.find("\" = \"");
    if (equals == std::string::npos) return false;
    const std::string key = line.substr(1, equals - 1);
    const std::size_t value_begin = equals + 5;
    const std::size_t value_end = line.find('"', value_begin);
    if (value_end == std::string::npos) return false;
    const std::string command = line.substr(value_begin, value_end - value_begin);
    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_binds.size() >= 512) return true;
    g_binds.push_back(key + " = " + command);
    return true;
}

inline std::vector<std::string> Bindings() noexcept {
    std::lock_guard<std::mutex> lock(g_mutex);
    return g_binds;
}

// --- export ----------------------------------------------------------------

inline std::string Timestamp() {
    const std::time_t now = std::time(nullptr);
    std::tm local{};
    localtime_s(&local, &now);
    char buffer[32]{};
    std::strftime(buffer, sizeof(buffer), "%Y%m%d-%H%M%S", &local);
    return buffer;
}

// Writes every row of one source to logger/<source>/log-<timestamp>-<seq>.txt.
// Returns the path, or an empty path when there was nothing to write.
inline std::filesystem::path Export(Source source) {
    const int index = static_cast<int>(source);
    if (index < 0 || index >= kSourceCount) return {};

    std::vector<Entry> rows;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        rows.assign(g_entries[index].begin(), g_entries[index].end());
    }
    if (rows.empty()) return {};

    std::error_code ec;
    const std::filesystem::path dir = LogRoot() / Name(source);
    std::filesystem::create_directories(dir, ec);
    if (ec) return {};

    const std::string stamp = Timestamp();
    char leaf[96];
    std::snprintf(leaf, sizeof(leaf), "log-%s-%llu.txt", stamp.c_str(),
                  static_cast<unsigned long long>(rows.back().seq));
    const std::filesystem::path path = dir / leaf;
    std::ofstream out(path, std::ios::binary | std::ios::trunc);
    if (!out) return {};
    out << "# kirkware logger " << Name(source) << " exported " << stamp
        << " rows=" << rows.size() << "\r\n";
    for (const auto& row : rows) {
        out << row.text;
        if (row.count > 1) out << "  [x" << row.count << ']';
        out << "\r\n";
    }
    return path;
}

inline int ExportAll() {
    int written = 0;
    for (int i = 0; i < kSourceCount; ++i) {
        if (i == static_cast<int>(Source::Servers)) continue;  // menu-owned table
        if (!Export(static_cast<Source>(i)).empty()) ++written;
    }
    return written;
}

}  // namespace kirkware::logger
