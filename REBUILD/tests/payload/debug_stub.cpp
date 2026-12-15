// No-op implementation of the payload debug log for offline harnesses.
//
// netvar_resolver.cpp logs through KW_INFO/KW_TRACE like every other payload
// translation unit, but the offline test links it without the logger (which
// needs windows.h and a log file). These stubs keep the resolver honest: the
// real code path runs, the diagnostics simply go nowhere.
#include "debug/kw_log.hpp"

namespace kirkware::debug {

const char* CatName(Cat) noexcept { return "test"; }
const char* LevelName(Level) noexcept { return "test"; }

void InitLogger(const char*) noexcept {}
void ShutdownLogger() noexcept {}
void SetLevel(Level) noexcept {}
Level GetLevel() noexcept { return Level::Trace; }
bool Enabled(Level) noexcept { return false; }

void VLogf(Level, Cat, const char*, std::va_list) noexcept {}
void Logf(Level, Cat, const char*, ...) noexcept {}

// True keeps rate-limited call sites executing, which is what a test wants.
bool EveryMs(const char*, unsigned) noexcept { return true; }

void Counter(Cat, const char*, long long) noexcept {}
void State(const char*, const char*, ...) noexcept {}
void DumpSnapshot(const char*) noexcept {}
void PollDumpRequest() noexcept {}
std::uint64_t SessionId() noexcept { return 0; }
std::string LogPath() { return {}; }
void ToggleOverlay() noexcept {}
bool OverlayVisible() noexcept { return false; }
void Flush() noexcept {}

}  // namespace kirkware::debug
