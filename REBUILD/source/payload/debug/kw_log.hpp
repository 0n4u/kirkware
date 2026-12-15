#pragma once
// Central debug log for the reconstructed payload. One file, everything visible:
// init, hooks, input, menu, config, netvars, combat, ESP/chams, Lua, persistence.
//
// Design notes:
//  * No ImGui or STL-heavy dependencies in the header so any TU can include it.
//  * Every line is flushed; a crash still leaves the last line on disk.
//  * Per-callsite rate limiting (KW_EVERY_MS) keeps per-frame paths readable.
//  * The last kTailSize formatted lines are kept in memory for the debug overlay
//    and for an on-demand dump (write %TEMP%\kw-debug-dump).
#include <cstdarg>
#include <cstdint>
#include <string>
#include <vector>
#include <deque>

namespace kirkware::debug {

enum class Level : int { Trace = 0, Debug = 1, Info = 2, Warn = 3, Error = 4 };

enum class Cat : int {
    Init, Loader, Hook, Input, Menu, Config, Persist, Render,
    Netvar, Entity, Combat, Esp, Chams, Lua, Theme, Overlay, Console, Debug, Bones, Trace, Count
};

const char* CatName(Cat cat) noexcept;
const char* LevelName(Level level) noexcept;

// Opens %TEMP%\kw-debug.log (rotating the previous one if it is larger than 64 MiB).
// Safe to call more than once; the first call wins. Logf calls this lazily.
void InitLogger(const char* component) noexcept;
void ShutdownLogger() noexcept;

void SetLevel(Level level) noexcept;
Level GetLevel() noexcept;
bool Enabled(Level level) noexcept;

void Logf(Level level, Cat cat, const char* fmt, ...) noexcept;
void VLogf(Level level, Cat cat, const char* fmt, std::va_list args) noexcept;

// Optional mirror of every formatted line (L7: the logger's verbose source).
// The sink must not log; it is called while the debug mutex is held.
void SetLogSink(void (*sink)(Level, Cat, const char*)) noexcept;

// Rate limiter: true once per interval per call-site key.
bool EveryMs(const char* key, unsigned interval_ms) noexcept;

// Counters and named state, dumped by DumpSnapshot().
void Counter(Cat cat, const char* name, long long delta = 1) noexcept;
void State(const char* name, const char* fmt, ...) noexcept;
void DumpSnapshot(const char* reason) noexcept;

// Checks %TEMP%\kw-debug-dump and handles it (call once per frame).
void PollDumpRequest() noexcept;

// Tail for the in-game debug overlay.
std::vector<std::string> TailLines(std::size_t max_lines = 40);
std::uint64_t SessionId() noexcept;
std::string LogPath();

// Scope timer: logs "<label> took N.NNN ms" at Trace when destroyed.
class ScopeTimer {
public:
    ScopeTimer(Cat cat, const char* label) noexcept;
    ~ScopeTimer() noexcept;
    ScopeTimer(const ScopeTimer&) = delete;
    ScopeTimer& operator=(const ScopeTimer&) = delete;
private:
    Cat cat_;
    const char* label_;
    std::uint64_t start_ms_;
};

// Debug overlay toggle (drawn by the renderer; state lives here).
void ToggleOverlay() noexcept;
bool OverlayVisible() noexcept;

void Flush() noexcept;

} // namespace kirkware::debug

#define KW_LOG(cat, lvl, ...) \
    ::kirkware::debug::Logf(::kirkware::debug::Level::lvl, ::kirkware::debug::Cat::cat, __VA_ARGS__)
#define KW_TRACE(cat, ...) KW_LOG(cat, Trace, __VA_ARGS__)
#define KW_DEBUGLOG(cat, ...) KW_LOG(cat, Debug, __VA_ARGS__)
#define KW_INFO(cat, ...) KW_LOG(cat, Info, __VA_ARGS__)
#define KW_WARN(cat, ...) KW_LOG(cat, Warn, __VA_ARGS__)
#define KW_ERROR(cat, ...) KW_LOG(cat, Error, __VA_ARGS__)

#define KW_SCOPE2(cat, label, line) \
    ::kirkware::debug::ScopeTimer kw_scope_##line{::kirkware::debug::Cat::cat, label}
#define KW_SCOPE1(cat, label, line) KW_SCOPE2(cat, label, line)
#define KW_SCOPE(cat, label) KW_SCOPE1(cat, label, __COUNTER__)

#define KW_EVERY_MS(key, ms, cat, lvl, ...)                     \
    do {                                                        \
        if (::kirkware::debug::EveryMs(key, ms))                \
            KW_LOG(cat, lvl, __VA_ARGS__);                      \
    } while (0)

// One stable proof line per feature, in the live-verification shape
//   [tag] name key=value key=value ...
// The name doubles as the rate-limit key, so features cannot share a slot and
// a per-frame path cannot flood the log. Name must be a string literal.
#define KW_PROOF(cat, name, ms, ...)                            \
    do {                                                        \
        if (::kirkware::debug::EveryMs("proof." name, ms))      \
            KW_LOG(cat, Info, name " " __VA_ARGS__);            \
    } while (0)
