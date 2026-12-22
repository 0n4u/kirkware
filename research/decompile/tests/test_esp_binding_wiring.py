"""The ESP drawing sketch must not silently restore identity projection or fixed size."""
from pathlib import Path

SOURCE = (Path(__file__).resolve().parents[1] / "recovered-cpp/esp/esp.cpp").read_text()


def test_esp_renderer_forwards_projection_to_replayed_leaf():
    assert '#include "projection_binding.hpp"' in SOURCE
    assert "integration::Project({world.x, world.y, world.z}, projected)" in SOURCE
    assert "integration::Viewport(viewport)" in SOURCE
    assert "if (g_screen_w <= 0 || g_screen_h <= 0) return;" in SOURCE
    assert "screen.x = world.x" not in SOURCE
    assert "g_screen_w = 1920" not in SOURCE
    assert "g_screen_h = 1080" not in SOURCE
