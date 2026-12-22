#pragma once

#include <cstdint>
#include <string_view>

namespace kirkware::menu::original {

// Payload oracle: 0x30E578/0x30E57F -> Begin(title, nullptr, 0x129).
inline constexpr std::string_view kMainTitle = "secretservice";
inline constexpr uint32_t kMainFlags = 0x129u;
struct Vector2 { float x; float y; };

// Raw binary32 pair at 0x7C1D58/0x7C1D5C. The caller scales this into
// vector style-var ordinal 5; this is NOT evidence of SetNextWindowSize.
inline constexpr Vector2 kLogicalPair{0x1.fd9998p+8f, 416.0f};
inline constexpr int kVectorStyleOrdinal = 5;

// 0030D600_FUN_1e5dcf0d600.c:278-288. No additional range clamp recovered.
constexpr float DpiScale(int menu_dpi_scaling) noexcept {
    return static_cast<float>(menu_dpi_scaling) * 0.05f + 0.75f;
}

struct MainFrame {
    float alpha;
    float scale;
    Vector2 scaled_style_pair;
    constexpr bool visible() const noexcept { return alpha > 0.0f; }
};

class MainPresentation {
public:
    // Oracle lines 396-410; valid frame input is finite, nonnegative dt.
    // Font atlas rebuild/DPI font selection is outside this bounded contract.
    MainFrame Advance(bool open, int dpi, float dt) noexcept {
        if (open && alpha_ < 1.0f) alpha_ += dt * 10.0f;
        if (!open && alpha_ > 0.0f) alpha_ -= dt * 10.0f;
        if (alpha_ < 0.0f) alpha_ = 0.0f;
        if (alpha_ > 1.0f) alpha_ = 1.0f;
        const float scale = DpiScale(dpi);
        return {alpha_, scale, {kLogicalPair.x * scale, kLogicalPair.y * scale}};
    }
private:
    float alpha_ = 0.0f;
};

// Narrow rendering boundary shared by Menu::Render and offline command tests.
// It is not an ImGui implementation and makes no pixel/layout-parity claim.
class DrawSink {
public:
    virtual ~DrawSink() = default;
    virtual void PushAlpha(float alpha) noexcept = 0;
    virtual void PushVectorStyle(int ordinal, Vector2 value) noexcept = 0;
    virtual void SetNextPosition(Vector2 position, int condition, Vector2 pivot) noexcept = 0;
    virtual bool Begin(const char* title, bool* open, uint32_t flags) noexcept = 0;
    virtual void End() noexcept = 0;
    virtual void PopStyle(int count) noexcept = 0;
};

inline void DrawMainFrame(const MainFrame& frame, Vector2 display, DrawSink& sink) noexcept {
    if (!frame.visible()) return;
    sink.PushAlpha(frame.alpha);
    sink.PushVectorStyle(kVectorStyleOrdinal, frame.scaled_style_pair);
    // 0x30E50C-0x30E56B: centering uses the UNSCALED raw pair, cond=2,
    // pivot=(0,0). Do not silently 'correct' it into DPI-scaled centering.
    sink.SetNextPosition({(display.x - kLogicalPair.x) * 0.5f,
                          (display.y - kLogicalPair.y) * 0.5f}, 2, {0.0f, 0.0f});
    (void)sink.Begin(kMainTitle.data(), nullptr, kMainFlags);
    // Header/groups/subtabs exist in the oracle, but their layout/font and
    // widget behavior are not reconstructed here. Intentionally no content.
    sink.End(); // Required even when Begin reports a clipped window.
    sink.PopStyle(2);
}

} // namespace kirkware::menu::original
