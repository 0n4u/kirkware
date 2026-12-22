from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[2]

class PayloadRendererIntegration(unittest.TestCase):
    def test_payload_builds_recovered_renderer(self):
        cmake = (ROOT / "source/payload/CMakeLists.txt").read_text(encoding="utf-8")
        self.assertIn("menu/recovered_menu.cpp", cmake)

    def test_live_menu_entry_uses_recovered_renderer(self):
        menu_cpp = (ROOT / "source/payload/menu/menu.cpp").read_text(encoding="utf-8")
        self.assertIn("DrawRecoveredMenu", menu_cpp)

    def test_complete_tab_and_group_data_is_vendored(self):
        data = (ROOT / "source/payload/menu/recovered_menu_data.h").read_text(encoding="utf-8")
        self.assertIn('"theme"', data)
        self.assertIn("kGroups", data)
        self.assertIn("kPopups", data)

    def test_recovered_geometry_palette_and_fonts_are_applied(self):
        source = (ROOT / "source/payload/menu/recovered_menu.cpp").read_text(encoding="utf-8")
        # Exact binary32 of the payload pair 0x43FECCCC x 0x43D00000 (0x7C1D58).
        self.assertIn("509.5999755859375f", source)
        self.assertIn("kRecoveredPalette", source)
        self.assertIn("InitializeRecoveredFonts", source)

    def test_renderer_keeps_interactions_out_of_gameplay_config(self):
        source = (ROOT / "source/payload/menu/recovered_menu.cpp").read_text(encoding="utf-8")
        # The recovered renderer is the live menu, so it publishes through the
        # typed ConfigPersistence facade. It must never include or touch the raw
        # gameplay ConfigManager, and the legacy free-form writer stays gone.
        self.assertNotIn("WriteConfig", source)
        self.assertNotIn("config/config_manager", source)
        self.assertNotIn("config::ConfigManager", source)
        self.assertIn("GetConfigPersistence", source)
        self.assertIn("PublishManager(", source)

if __name__ == "__main__":
    unittest.main()
