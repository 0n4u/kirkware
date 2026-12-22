#pragma once
// Frame-cost counters (H3). QPC spans around the two hot paths: the ESP overlay
// draw on the render thread and the combat orchestrator in CreateMove. The
// counters are atomic and allocation-free; kw diag perf reads them.
#include <atomic>
#include <cstdint>
#include <windows.h>

namespace kirkware::perf {

struct Series {
    std::atomic<std::uint64_t> count{0};
    std::atomic<std::uint64_t> total_us{0};
    std::atomic<std::uint64_t> max_us{0};
    std::atomic<std::uint64_t> over_1ms{0};
};

struct Snapshot {
    std::uint64_t count = 0;
    std::uint64_t total_us = 0;
    std::uint64_t max_us = 0;
    std::uint64_t over_1ms = 0;
    double avg_us() const { return count ? static_cast<double>(total_us) / count : 0.0; }
    double under_1ms_pct() const {
        return count ? 100.0 * static_cast<double>(count - over_1ms) / count : 100.0;
    }
};

inline Series& Esp() noexcept {
    static Series series;
    return series;
}

inline Series& Command() noexcept {
    static Series series;
    return series;
}

// Menu draw on the render thread; separates "menu is expensive" from
// "the game is slow regardless" when the open menu feels sluggish.
inline Series& Menu() noexcept {
    static Series series;
    return series;
}

// EndScene-to-EndScene interval. avg_us is the observed frame time.
inline Series& Frame() noexcept {
    static Series series;
    return series;
}

inline std::uint64_t NowUs() noexcept {
    static const std::uint64_t frequency = [] {
        LARGE_INTEGER f{};
        QueryPerformanceFrequency(&f);
        return f.QuadPart > 0 ? static_cast<std::uint64_t>(f.QuadPart) : 1ull;
    }();
    LARGE_INTEGER c{};
    QueryPerformanceCounter(&c);
    return static_cast<std::uint64_t>(c.QuadPart) * 1000000ull / frequency;
}

inline Snapshot Read(const Series& series) noexcept {
    Snapshot out;
    out.count = series.count.load(std::memory_order_relaxed);
    out.total_us = series.total_us.load(std::memory_order_relaxed);
    out.max_us = series.max_us.load(std::memory_order_relaxed);
    out.over_1ms = series.over_1ms.load(std::memory_order_relaxed);
    return out;
}

inline void Reset(Series& series) noexcept {
    series.count.store(0, std::memory_order_relaxed);
    series.total_us.store(0, std::memory_order_relaxed);
    series.max_us.store(0, std::memory_order_relaxed);
    series.over_1ms.store(0, std::memory_order_relaxed);
}

inline void Record(Series& series, std::uint64_t elapsed_us) noexcept {
    series.count.fetch_add(1, std::memory_order_relaxed);
    series.total_us.fetch_add(elapsed_us, std::memory_order_relaxed);
    if (elapsed_us >= 1000) series.over_1ms.fetch_add(1, std::memory_order_relaxed);
    std::uint64_t current = series.max_us.load(std::memory_order_relaxed);
    while (elapsed_us > current &&
           !series.max_us.compare_exchange_weak(current, elapsed_us,
                                                std::memory_order_relaxed)) {
    }
}

class Scope {
public:
    explicit Scope(Series& series) noexcept : series_(series), start_(NowUs()) {}
    ~Scope() noexcept { Record(series_, NowUs() - start_); }
    Scope(const Scope&) = delete;
    Scope& operator=(const Scope&) = delete;

private:
    Series& series_;
    std::uint64_t start_;
};

} // namespace kirkware::perf
