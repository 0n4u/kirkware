#include "kw_log.hpp"
#include "logger/event_log.hpp"

#include <windows.h>

#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <share.h>
#include <unordered_map>

namespace kirkware::debug {
namespace {

constexpr std::size_t kTailSize = 512;
constexpr std::uint64_t kMaxBytes = 64ull * 1024ull * 1024ull;

std::mutex g_mutex;
FILE* g_file = nullptr;
FILE* g_errors = nullptr;
std::atomic<Level> g_level{Level::Debug};
std::atomic<bool> g_overlay{false};
std::atomic<std::uint64_t> g_session{0};
std::atomic<void (*)(Level, Cat, const char*)> g_log_sink{nullptr};
std::deque<std::string> g_tail;
std::unordered_map<std::string, std::string> g_state;
// Fixed per-callsite rate table. The old std::unordered_map<std::string,...>
// constructed a std::string key on every KW_EVERY_MS call; keys longer than the
// small-string buffer (e.g. "hooks.clientmode") allocated on the command path
// every tick. Keys are diagnostic call-site names, so a fixed copy is enough.
struct EverySlot {
    char key[48];
    std::uint64_t last_ms;
};
constexpr int kEverySlots = 512;
EverySlot g_every[kEverySlots]{};
int g_every_count = 0;
std::unordered_map<std::string, long long> g_counters;
std::string g_path;
std::uint64_t g_started_ms = 0;
char g_component[64] = "payload";

const char* const kCatNames[] = {
    "init", "loader", "hook", "input", "menu", "config", "persist", "render",
    "netvar", "entity", "combat", "esp", "chams", "lua", "theme", "overlay", "console",
    "debug", "bones", "trace",
};
static_assert(static_cast<int>(Cat::Count) == static_cast<int>(sizeof(kCatNames) / sizeof(kCatNames[0])),
              "category name table out of sync");

const char* const kLevelNames[] = {"TRACE", "DEBUG", "INFO", "WARN", "ERROR"};

std::uint64_t NowMs() noexcept { return GetTickCount64(); }

std::string Timestamp() {
    SYSTEMTIME st{};
    GetLocalTime(&st);
    char buf[48];
    std::snprintf(buf, sizeof(buf), "%02u:%02u:%02u.%03u", st.wHour, st.wMinute, st.wSecond,
                  st.wMilliseconds);
    return buf;
}

std::string TempPath(const char* leaf) {
    char dir[MAX_PATH]{};
    const DWORD n = GetTempPathA(MAX_PATH, dir);
    if (n == 0 || n >= MAX_PATH) return leaf;
    std::string path(dir);
    if (!path.empty() && path.back() != '\\') path.push_back('\\');
    path += leaf;
    return path;
}

void OpenFilesLocked() {
    if (g_file) return;
    g_path = TempPath("kw-debug.log");

    // Rotate: a 64 MiB cap keeps a long test session from filling the disk.
    WIN32_FILE_ATTRIBUTE_DATA attr{};
    if (GetFileAttributesExA(g_path.c_str(), GetFileExInfoStandard, &attr)) {
        const std::uint64_t size =
            (static_cast<std::uint64_t>(attr.nFileSizeHigh) << 32) | attr.nFileSizeLow;
        if (size > kMaxBytes) {
            const std::string old = g_path + ".old";
            DeleteFileA(old.c_str());
            MoveFileA(g_path.c_str(), old.c_str());
        }
    }

    // Shared handles: the agent reads the log while the game runs, and a
    // crash dump can copy it from another process.
    g_file = _fsopen(g_path.c_str(), "ab", _SH_DENYNO);
    if (g_file) {
        const std::string errors = TempPath("kw-errors.log");
        g_errors = _fsopen(errors.c_str(), "ab", _SH_DENYNO);
        SYSTEMTIME st{};
        GetLocalTime(&st);
        const DWORD pid = GetCurrentProcessId();
        std::fprintf(g_file,
                     "\n============================================================\n"
                     " kw-debug session component=%s pid=%lu started=%04u-%02u-%02u %02u:%02u:%02u\n"
                     "============================================================\n",
                     g_component, static_cast<unsigned long>(pid), st.wYear, st.wMonth,
                     st.wDay, st.wHour, st.wMinute, st.wSecond);
        std::fflush(g_file);
    }
    g_started_ms = NowMs();
}

void WriteLocked(Level level, Cat cat, const char* message) {
    const std::string line =
        Timestamp() + " [" + kLevelNames[static_cast<int>(level)] + "] [" + CatName(cat) + "] " + message;
    g_tail.emplace_back(line);
    while (g_tail.size() > kTailSize) g_tail.pop_front();
    if (!g_file) return;
    std::fprintf(g_file, "%s\n", line.c_str());
    std::fflush(g_file);
    kirkware::logger::AddRaw(kirkware::logger::Source::Verbose, line);
    if (level >= Level::Warn && g_errors) {
        std::fprintf(g_errors, "%s\n", line.c_str());
        std::fflush(g_errors);
    }
}

} // namespace

const char* CatName(Cat cat) noexcept {
    const int i = static_cast<int>(cat);
    if (i < 0 || i >= static_cast<int>(Cat::Count)) return "?";
    return kCatNames[i];
}

const char* LevelName(Level level) noexcept {
    const int i = static_cast<int>(level);
    if (i < 0 || i > static_cast<int>(Level::Error)) return "?";
    return kLevelNames[i];
}

void InitLogger(const char* component) noexcept {
    std::lock_guard<std::mutex> lock(g_mutex);
    if (component && component[0]) {
        std::snprintf(g_component, sizeof(g_component), "%s", component);
    }
    if (!g_file) OpenFilesLocked();

    if (const char* env = std::getenv("KW_LOG_LEVEL")) {
        g_level.store(static_cast<Level>(std::atoi(env)));
    }
    static bool announced = false;
    if (!announced && g_file) {
        announced = true;
        g_session.store(NowMs() ^ (static_cast<std::uint64_t>(GetCurrentProcessId()) << 32));
        std::fprintf(g_file, "%s [INFO] [init] session %llx level=%s log=%s\n",
                     Timestamp().c_str(),
                     static_cast<unsigned long long>(g_session.load()),
                     kLevelNames[static_cast<int>(g_level.load())], g_path.c_str());
        std::fflush(g_file);
    }
}

void ShutdownLogger() noexcept {
    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_file) {
        std::fprintf(g_file, "%s [INFO] [init] logger shutdown\n", Timestamp().c_str());
        std::fclose(g_file);
        g_file = nullptr;
    }
    if (g_errors) {
        std::fclose(g_errors);
        g_errors = nullptr;
    }
}

void SetLevel(Level level) noexcept { g_level.store(level); }
Level GetLevel() noexcept { return g_level.load(); }
bool Enabled(Level level) noexcept {
    return static_cast<int>(level) >= static_cast<int>(g_level.load());
}

void VLogf(Level level, Cat cat, const char* fmt, std::va_list args) noexcept {
    if (!Enabled(level)) return;
    std::lock_guard<std::mutex> lock(g_mutex);
    if (!g_file) OpenFilesLocked();
    char message[2048];
    std::vsnprintf(message, sizeof(message), fmt, args);
    WriteLocked(level, cat, message);
    if (auto* sink = g_log_sink.load(std::memory_order_relaxed)) {
        sink(level, cat, message);
    }
}

void SetLogSink(void (*sink)(Level, Cat, const char*)) noexcept {
    g_log_sink.store(sink, std::memory_order_relaxed);
}

void Logf(Level level, Cat cat, const char* fmt, ...) noexcept {
    if (!Enabled(level)) return;
    std::va_list args;
    va_start(args, fmt);
    VLogf(level, cat, fmt, args);
    va_end(args);
}

bool EveryMs(const char* key, unsigned interval_ms) noexcept {
    if (!key) return true;
    std::lock_guard<std::mutex> lock(g_mutex);
    const std::uint64_t now = NowMs();
    for (int i = 0; i < g_every_count; ++i) {
        if (std::strncmp(g_every[i].key, key, sizeof(g_every[i].key) - 1) != 0) {
            continue;
        }
        if (now - g_every[i].last_ms < interval_ms) return false;
        g_every[i].last_ms = now;
        return true;
    }
    if (g_every_count >= kEverySlots) {
        // Diagnostics are suppressed rather than flooding the log; 128 distinct
        // call sites is well above the payload's current usage; the table grew to 512 after the esp-other probe call sites were silently dropped.
        return false;
    }
    EverySlot& slot = g_every[g_every_count++];
    std::strncpy(slot.key, key, sizeof(slot.key) - 1);
    slot.key[sizeof(slot.key) - 1] = '\0';
    slot.last_ms = now;
    return true;
}

void Counter(Cat cat, const char* name, long long delta) noexcept {
    if (!name) return;
    std::lock_guard<std::mutex> lock(g_mutex);
    std::string key = std::string(CatName(cat)) + "." + name;
    g_counters[key] += delta;
}

void State(const char* name, const char* fmt, ...) noexcept {
    if (!name || !fmt) return;
    char value[512];
    std::va_list args;
    va_start(args, fmt);
    std::vsnprintf(value, sizeof(value), fmt, args);
    va_end(args);
    std::lock_guard<std::mutex> lock(g_mutex);
    g_state[name] = value;
}

void DumpSnapshot(const char* reason) noexcept {
    std::string body;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        if (!g_file) OpenFilesLocked();
        char header[256];
        std::snprintf(header, sizeof(header),
                      "snapshot reason=%s component=%s uptime_ms=%llu session=%llx\n",
                      reason ? reason : "manual", g_component,
                      static_cast<unsigned long long>(NowMs() - g_started_ms),
                      static_cast<unsigned long long>(g_session.load()));
        body += header;
        body += "-- state --\n";
        for (const auto& [k, v] : g_state) {
            body += k;
            body += " = ";
            body += v;
            body += '\n';
        }
        body += "-- counters --\n";
        for (const auto& [k, v] : g_counters) {
            char buf[128];
            std::snprintf(buf, sizeof(buf), "%s = %lld\n", k.c_str(), v);
            body += buf;
        }
        body += "-- tail --\n";
        for (const auto& line : g_tail) {
            body += line;
            body += '\n';
        }
        if (g_file) {
            std::fprintf(g_file, "%s%s\n", Timestamp().c_str(), body.c_str());
            std::fflush(g_file);
        }
    }
    // Independently readable snapshot file for the agent/tooling.
    const std::string path = TempPath("kw-snapshot.log");
    if (FILE* f = _fsopen(path.c_str(), "wb", _SH_DENYNO)) {
        std::fwrite(body.data(), 1, body.size(), f);
        std::fclose(f);
    }
}

void PollDumpRequest() noexcept {
    if (!EveryMs("debug.poll", 500)) return;
    const std::string request = TempPath("kw-debug-dump");
    const DWORD attr = GetFileAttributesA(request.c_str());
    if (attr == INVALID_FILE_ATTRIBUTES) return;
    DeleteFileA(request.c_str());
    DumpSnapshot("request-file");
}

std::vector<std::string> TailLines(std::size_t max_lines) {
    std::lock_guard<std::mutex> lock(g_mutex);
    std::vector<std::string> out;
    const std::size_t start = g_tail.size() > max_lines ? g_tail.size() - max_lines : 0;
    for (std::size_t i = start; i < g_tail.size(); ++i) out.push_back(g_tail[i]);
    return out;
}

std::uint64_t SessionId() noexcept { return g_session.load(); }
std::string LogPath() {
    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_path.empty()) g_path = TempPath("kw-debug.log");
    return g_path;
}

ScopeTimer::ScopeTimer(Cat cat, const char* label) noexcept
    : cat_(cat), label_(label), start_ms_(NowMs()) {}

ScopeTimer::~ScopeTimer() noexcept {
    const std::uint64_t elapsed = NowMs() - start_ms_;
    KW_TRACE(Debug, "%s took %llu ms", label_ ? label_ : "scope",
             static_cast<unsigned long long>(elapsed));
}

void ToggleOverlay() noexcept { g_overlay.store(!g_overlay.load()); }
bool OverlayVisible() noexcept { return g_overlay.load(); }

void Flush() noexcept {
    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_file) std::fflush(g_file);
    if (g_errors) std::fflush(g_errors);
}

} // namespace kirkware::debug
