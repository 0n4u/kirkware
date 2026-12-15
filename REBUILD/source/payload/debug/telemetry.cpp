#include "telemetry.hpp"

#include <atomic>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <vector>

#include <windows.h>

namespace kirkware::telemetry {
namespace {

struct CounterSlot {
    const char* name = nullptr;
    std::atomic<std::uint64_t> hits{0};
};

struct SeriesSlot {
    const char* name = nullptr;
    std::atomic<std::uint64_t> count{0};
    std::atomic<std::uint64_t> total_us{0};
    std::atomic<std::uint64_t> max_us{0};
};

struct NoteSlot {
    std::uint64_t stamp_ms = 0;
    Level level = Level::Info;
    char subsystem[32]{};
    char text[kNoteTextMax]{};
};

struct FeatureSlot {
    char key[kFeatureKeyMax]{};
    char state[kFeatureStateMax]{};
    std::uint64_t stamp_ms = 0;
    bool used = false;
};

struct Store {
    CounterSlot counters[kMaxCounters];
    SeriesSlot series[kMaxSeries];
    NoteSlot notes[kMaxNotes];
    FeatureSlot features[kMaxFeatures];
    std::atomic<std::uint64_t> note_cursor{0};
    std::atomic<std::uint64_t> feature_cursor{0};
    std::mutex feature_mutex;
};

Store& store() noexcept {
    static Store s;
    return s;
}

} // namespace

std::uint64_t NowMs() noexcept {
    static const std::uint64_t frequency = [] {
        LARGE_INTEGER f{};
        QueryPerformanceFrequency(&f);
        return f.QuadPart > 0 ? static_cast<std::uint64_t>(f.QuadPart) : 1ull;
    }();
    LARGE_INTEGER c{};
    QueryPerformanceCounter(&c);
    return static_cast<std::uint64_t>(c.QuadPart) * 1000ull / frequency;
}

void Hit(const char* name) noexcept {
    if (!name) return;
    Store& s = store();
    for (std::size_t i = 0; i < kMaxCounters; ++i) {
        if (s.counters[i].name == name) {
            s.counters[i].hits.fetch_add(1, std::memory_order_relaxed);
            return;
        }
    }
    for (std::size_t i = 0; i < kMaxCounters; ++i) {
        if (!s.counters[i].name) {
            s.counters[i].name = name;
            s.counters[i].hits.fetch_add(1, std::memory_order_relaxed);
            return;
        }
    }
}

void Record(const char* name, std::uint64_t elapsed_us) noexcept {
    if (!name) return;
    Store& s = store();
    for (std::size_t i = 0; i < kMaxSeries; ++i) {
        if (s.series[i].name == name) {
            s.series[i].count.fetch_add(1, std::memory_order_relaxed);
            s.series[i].total_us.fetch_add(elapsed_us, std::memory_order_relaxed);
            std::uint64_t current = s.series[i].max_us.load(std::memory_order_relaxed);
            while (elapsed_us > current &&
                   !s.series[i].max_us.compare_exchange_weak(current, elapsed_us,
                                                             std::memory_order_relaxed)) {
            }
            return;
        }
    }
    for (std::size_t i = 0; i < kMaxSeries; ++i) {
        if (!s.series[i].name) {
            s.series[i].name = name;
            s.series[i].count.fetch_add(1, std::memory_order_relaxed);
            s.series[i].total_us.fetch_add(elapsed_us, std::memory_order_relaxed);
            if (elapsed_us > s.series[i].max_us.load(std::memory_order_relaxed)) {
                s.series[i].max_us.store(elapsed_us, std::memory_order_relaxed);
            }
            return;
        }
    }
}

Scope::Scope(const char* name) noexcept : name_(name), start_us_(0) {
    LARGE_INTEGER f{};
    QueryPerformanceFrequency(&f);
    LARGE_INTEGER c{};
    QueryPerformanceCounter(&c);
    const auto freq = f.QuadPart > 0 ? static_cast<std::uint64_t>(f.QuadPart) : 1ull;
    start_us_ = static_cast<std::uint64_t>(c.QuadPart) * 1000000ull / freq;
}

Scope::~Scope() noexcept {
    LARGE_INTEGER f{};
    QueryPerformanceFrequency(&f);
    LARGE_INTEGER c{};
    QueryPerformanceCounter(&c);
    const auto freq = f.QuadPart > 0 ? static_cast<std::uint64_t>(f.QuadPart) : 1ull;
    const auto now_us = static_cast<std::uint64_t>(c.QuadPart) * 1000000ull / freq;
    Record(name_, now_us - start_us_);
}

void Note(Level level, const char* subsystem, const char* text) noexcept {
    if (!text) return;
    Store& s = store();
    const std::uint64_t index = s.note_cursor.fetch_add(1, std::memory_order_relaxed);
    NoteSlot& slot = s.notes[index % kMaxNotes];
    slot.stamp_ms = NowMs();
    slot.level = level;
    std::snprintf(slot.subsystem, sizeof(slot.subsystem), "%s", subsystem ? subsystem : "-");
    std::snprintf(slot.text, sizeof(slot.text), "%s", text);
}

void SetFeature(const char* key, const char* state) noexcept {
    if (!key || !state) return;
    Store& s = store();
    std::lock_guard<std::mutex> guard(s.feature_mutex);
    for (std::size_t i = 0; i < kMaxFeatures; ++i) {
        if (s.features[i].used && std::strcmp(s.features[i].key, key) == 0) {
            std::snprintf(s.features[i].state, sizeof(s.features[i].state), "%s", state);
            s.features[i].stamp_ms = NowMs();
            return;
        }
    }
    for (std::size_t i = 0; i < kMaxFeatures; ++i) {
        if (!s.features[i].used) {
            s.features[i].used = true;
            std::snprintf(s.features[i].key, sizeof(s.features[i].key), "%s", key);
            std::snprintf(s.features[i].state, sizeof(s.features[i].state), "%s", state);
            s.features[i].stamp_ms = NowMs();
            return;
        }
    }
}

void ClearFeatures() noexcept {
    Store& s = store();
    std::lock_guard<std::mutex> guard(s.feature_mutex);
    for (std::size_t i = 0; i < kMaxFeatures; ++i) {
        s.features[i].used = false;
        s.features[i].key[0] = '\0';
        s.features[i].state[0] = '\0';
        s.features[i].stamp_ms = 0;
    }
}

void Reset() noexcept {
    Store& s = store();
    for (std::size_t i = 0; i < kMaxCounters; ++i) {
        s.counters[i].name = nullptr;
        s.counters[i].hits.store(0, std::memory_order_relaxed);
    }
    for (std::size_t i = 0; i < kMaxSeries; ++i) {
        s.series[i].name = nullptr;
        s.series[i].count.store(0, std::memory_order_relaxed);
        s.series[i].total_us.store(0, std::memory_order_relaxed);
        s.series[i].max_us.store(0, std::memory_order_relaxed);
    }
    s.note_cursor.store(0, std::memory_order_relaxed);
    for (std::size_t i = 0; i < kMaxNotes; ++i) {
        s.notes[i].stamp_ms = 0;
        s.notes[i].level = Level::Info;
        s.notes[i].subsystem[0] = '\0';
        s.notes[i].text[0] = '\0';
    }
    ClearFeatures();
}

std::string ReportCounters() {
    Store& s = store();
    std::string out = "counters:\n";
    for (std::size_t i = 0; i < kMaxCounters; ++i) {
        if (!s.counters[i].name) continue;
        char line[160];
        std::snprintf(line, sizeof(line), "  %-28s %llu\n", s.counters[i].name,
                      static_cast<unsigned long long>(
                          s.counters[i].hits.load(std::memory_order_relaxed)));
        out += line;
    }
    if (out == "counters:\n") out += "  (no counters recorded)\n";
    return out;
}

std::string ReportSeries() {
    Store& s = store();
    std::string out = "series:\n";
    for (std::size_t i = 0; i < kMaxSeries; ++i) {
        if (!s.series[i].name) continue;
        const std::uint64_t count = s.series[i].count.load(std::memory_order_relaxed);
        const std::uint64_t total = s.series[i].total_us.load(std::memory_order_relaxed);
        const std::uint64_t max = s.series[i].max_us.load(std::memory_order_relaxed);
        char line[192];
        std::snprintf(line, sizeof(line), "  %-24s n=%llu avg=%.1fus max=%lluus total=%.1fms\n",
                      s.series[i].name, static_cast<unsigned long long>(count),
                      count ? static_cast<double>(total) / count : 0.0,
                      static_cast<unsigned long long>(max),
                      static_cast<double>(total) / 1000.0);
        out += line;
    }
    if (out == "series:\n") out += "  (no series recorded)\n";
    return out;
}

std::string ReportNotes(std::size_t max_lines) {
    Store& s = store();
    const std::uint64_t cursor = s.note_cursor.load(std::memory_order_relaxed);
    const std::size_t total = cursor < kMaxNotes ? static_cast<std::size_t>(cursor) : kMaxNotes;
    const std::size_t want = max_lines < total ? max_lines : total;
    std::string out = "notes:\n";
    for (std::size_t i = 0; i < want; ++i) {
        const std::size_t index = (cursor - want + i) % kMaxNotes;
        const NoteSlot& slot = s.notes[index];
        const char* level = slot.level == Level::Error ? "ERR"
                                                       : (slot.level == Level::Warn ? "WRN" : "INF");
        char line[320];
        std::snprintf(line, sizeof(line), "  [%llu ms] %s %-10s %s\n",
                      static_cast<unsigned long long>(slot.stamp_ms), level, slot.subsystem,
                      slot.text);
        out += line;
    }
    if (want == 0) out += "  (no notes)\n";
    return out;
}

std::string ReportFeatures() {
    Store& s = store();
    std::lock_guard<std::mutex> guard(s.feature_mutex);
    std::string out = "features:\n";
    std::size_t count = 0;
    for (std::size_t i = 0; i < kMaxFeatures; ++i) {
        if (!s.features[i].used) continue;
        char line[256];
        std::snprintf(line, sizeof(line), "  %-42s %s\n", s.features[i].key, s.features[i].state);
        out += line;
        ++count;
    }
    if (count == 0) out += "  (no feature states)\n";
    return out;
}

std::string ReportAll() {
    return ReportCounters() + ReportSeries() + ReportFeatures() + ReportNotes(30);
}

} // namespace kirkware::telemetry
