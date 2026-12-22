// Offline value/command contract tests. No ImGui context or GUI is created.
#include "menu/menu_original_presentation.hpp"
#include "menu/menu.hpp"
#include <cassert>
#include <cmath>
#include <cstring>
#include <string>

static uint32_t Bits(float value) {
    uint32_t bits;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

// Records the shared production command dispatcher, NOT a fake ImGui API.
struct RecordingSink : kirkware::menu::original::DrawSink {
    std::string calls;
    float alpha = -1.0f;
    int style_ordinal = -1;
    kirkware::menu::original::Vector2 pair{}, position{}, pivot{};
    int condition = 0;
    bool begin_result = true;
    bool null_open = false;
    std::string title;
    uint32_t flags = 0;
    int pops = 0;
    void PushAlpha(float a) noexcept override { calls += 'a'; alpha = a; }
    void PushVectorStyle(int ordinal, kirkware::menu::original::Vector2 v) noexcept override {
        calls += 'v'; style_ordinal = ordinal; pair = v;
    }
    void SetNextPosition(kirkware::menu::original::Vector2 p, int cond,
                         kirkware::menu::original::Vector2 pv) noexcept override {
        calls += 'p'; position = p; condition = cond; pivot = pv;
    }
    bool Begin(const char* name, bool* open, uint32_t f) noexcept override {
        calls += 'b'; title = name; null_open = open == nullptr; flags = f;
        return begin_result;
    }
    void End() noexcept override { calls += 'e'; }
    void PopStyle(int count) noexcept override { calls += 's'; pops = count; }
};

int main() {
    using namespace kirkware::menu::original;
    static_assert(kMainTitle == "secretservice");
    static_assert(kMainFlags == 0x129u);
    assert(Bits(kLogicalPair.x) == 0x43feccccu);
    assert(Bits(kLogicalPair.y) == 0x43d00000u);
    assert(DpiScale(0) == 0.75f);
    assert(DpiScale(5) == 1.0f);
    assert(DpiScale(10) == 1.25f);
    // Do not invent a config-range clamp: this is the recovered expression.
    assert(DpiScale(-5) == 0.5f);

    MainPresentation presentation;
    auto frame = presentation.Advance(false, 5, 0.016f);
    assert(!frame.visible());
    assert(frame.alpha == 0.0f);
    frame = presentation.Advance(true, 5, 0.025f);
    assert(frame.alpha == 0.25f); // dt * 10, not interpolation.
    assert(frame.scale == 1.0f);
    assert(frame.scaled_style_pair.x == kLogicalPair.x);
    frame = presentation.Advance(true, 10, 0.025f);
    assert(frame.alpha == 0.5f);
    assert(frame.scaled_style_pair.x == kLogicalPair.x * 1.25f);
    assert(frame.scaled_style_pair.y == 520.0f);
    frame = presentation.Advance(true, 10, 1.0f);
    assert(frame.alpha == 1.0f);
    frame = presentation.Advance(false, 10, 0.025f);
    assert(frame.alpha == 0.75f && frame.visible()); // closing still draws.
    frame = presentation.Advance(false, 10, 0.0f);
    assert(frame.alpha == 0.75f);
    frame = presentation.Advance(false, 10, 1.0f);
    assert(frame.alpha == 0.0f && !frame.visible());
    // Reopening starts from the remaining fade, rather than snapping.
    frame = presentation.Advance(true, 5, 0.025f);
    assert(frame.alpha == 0.25f);
    frame = presentation.Advance(false, 5, 0.0125f);
    assert(frame.alpha == 0.125f);
    frame = presentation.Advance(true, 5, 0.0125f);
    assert(frame.alpha == 0.25f);
    RecordingSink sink;
    DrawMainFrame(frame, {1920.0f, 1080.0f}, sink);
    assert(sink.calls == "avpbes");
    assert(sink.alpha == 0.25f);
    assert(sink.style_ordinal == 5);
    assert(sink.pair.x == kLogicalPair.x && sink.pair.y == 416.0f);
    assert(sink.position.x == (1920.0f - kLogicalPair.x) * 0.5f);
    assert(sink.position.y == (1080.0f - 416.0f) * 0.5f);
    assert(sink.condition == 2 && sink.pivot.x == 0.0f && sink.pivot.y == 0.0f);
    assert(sink.title == "secretservice" && sink.flags == 0x129u && sink.null_open);
    assert(sink.pops == 2);
    // Begin(false) still requires End and balanced style cleanup.
    sink = RecordingSink{};
    sink.begin_result = false;
    DrawMainFrame(frame, {1920.0f, 1080.0f}, sink);
    assert(sink.calls == "avpbes" && sink.pops == 2);
    sink = RecordingSink{};
    const auto hidden = presentation.Advance(false, 5, 1.0f);
    DrawMainFrame(hidden, {1920.0f, 1080.0f}, sink);
    assert(sink.calls.empty());

    // Exercise the SAME Menu entry point used by the real ImGui bridge.
    kirkware::menu::Menu menu;
    int dpi = 10;
    int reads = 0;
    menu.SetConfigGetter([&](std::string_view key) -> void* {
        assert(key == "menu_dpi_scaling");
        ++reads;
        return &dpi;
    });
    menu.RenderPresentation(sink, {1920.0f, 1080.0f}, 0.025f);
    assert(sink.calls.empty() && !menu.IsOpen());
    menu.HandleKeyPress(0x2D);
    assert(menu.IsOpen());
    menu.RenderPresentation(sink, {1920.0f, 1080.0f}, 0.025f);
    assert(sink.calls == "avpbes" && sink.alpha == 0.25f);
    assert(sink.pair.x == kLogicalPair.x * 1.25f && sink.pair.y == 520.0f);
    // Position remains based on the unscaled pair even at non-default DPI.
    assert(sink.position.x == (1920.0f - kLogicalPair.x) * 0.5f);
    assert(reads == 2);
    menu.HandleKeyPress(0x24); // Console reconstruction is explicitly omitted.
    assert(menu.IsOpen());
    menu.Toggle();
    sink = RecordingSink{};
    menu.RenderPresentation(sink, {1920.0f, 1080.0f}, 0.0125f);
    assert(!menu.IsOpen() && sink.alpha == 0.125f && sink.calls == "avpbes");
    sink = RecordingSink{};
    menu.RenderPresentation(sink, {1920.0f, 1080.0f}, 1.0f);
    assert(sink.calls.empty());
    // A missing config pointer keeps MenuState's default dpi=5.
    menu.SetConfigGetter([](std::string_view) -> void* { return nullptr; });
    menu.Toggle();
    menu.RenderPresentation(sink, {1920.0f, 1080.0f}, 0.025f);
    assert(sink.pair.x == kLogicalPair.x && sink.pair.y == 416.0f);
    menu.Shutdown();
    assert(!menu.IsOpen());
    sink = RecordingSink{};
    menu.RenderPresentation(sink, {1920.0f, 1080.0f}, 0.0f);
    assert(sink.calls.empty());
    return 0;
}
