#pragma once
// Live telemetry store.
//
// Everything the diagnostic surface needs is kept here: hit counters per hook
// and subsystem, timing series in microseconds, a bounded ring of notes
// (warnings, errors, proof lines) and a per-feature state table.
//
// The call sites are on the hot paths (render thread, CreateMove), so the
// storage is fixed size and the recording functions never allocate: counters
// and series are atomics, notes and feature states are bounded arrays with an
// atomic write cursor. The formatters live in telemetry.cpp and are only used
// by the diagnostic commands and the on-screen overlay.
#include <cstddef>
#include <cstdint>
#include <string>

namespace kirkware::telemetry {

enum class Level : unsigned char { Info, Warn, Error };

// Number of distinct names the tables accept. Names are compared by pointer
// first and by content only on collision, so the common path is a pointer hit.
inline constexpr std::size_t kMaxSeries = 32;
inline constexpr std::size_t kMaxCounters = 48;
inline constexpr std::size_t kMaxNotes = 256;
inline constexpr std::size_t kMaxFeatures = 160;
inline constexpr std::size_t kNoteTextMax = 192;
inline constexpr std::size_t kFeatureKeyMax = 48;
inline constexpr std::size_t kFeatureStateMax = 96;

// Hit counter.
void Hit(const char* name) noexcept;

// Timing series.
struct SeriesSnapshot {
    const char* name = nullptr;
    std::uint64_t count = 0;
    std::uint64_t total_us = 0;
    std::uint64_t max_us = 0;
    double avg_us() const { return count ? static_cast<double>(total_us) / count : 0.0; }
};

void Record(const char* name, std::uint64_t elapsed_us) noexcept;

class Scope {
public:
    explicit Scope(const char* name) noexcept;
    ~Scope() noexcept;
    Scope(const Scope&) = delete;
    Scope& operator=(const Scope&) = delete;

private:
    const char* name_;
    std::uint64_t start_us_;
};

// Bounded note ring.
void Note(Level level, const char* subsystem, const char* text) noexcept;

// Per-feature live state.
void SetFeature(const char* key, const char* state) noexcept;
// Drops every recorded feature state; the caller repopulates it from the
// live configuration so the table never shows a stale switch.
void ClearFeatures() noexcept;

// Drops every counter, timing series and note. The feature table is cleared
// as well and is repopulated on the next sync.
void Reset() noexcept;

std::uint64_t NowMs() noexcept;

// Formatters. Each returns a multi-line report.
std::string ReportCounters();
std::string ReportSeries();
std::string ReportNotes(std::size_t max_lines = 40);
std::string ReportFeatures();
std::string ReportAll();

} // namespace kirkware::telemetry
