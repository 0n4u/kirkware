"""Guard the Home UI against promising inert loader options.

This source-level contract is not a rendered-GUI test. The compiled UI is
also smoke-tested after production changes.
"""

import unittest
from pathlib import Path

UI = Path(__file__).resolve().parents[1] / "source/ui/kirkware_ui.cpp"


class HonestHomeOptions(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        source = UI.read_text(encoding="utf-8")
        cls.home = source.split("void KirkwareUi::RenderHome(", 1)[1].split(
            "void KirkwareUi::Render()", 1
        )[0]

    def test_unverified_detection_claim_is_not_displayed(self):
        self.assertNotIn('"undetected"', self.home)

    def test_clean_traces_option_is_disabled_and_explained(self):
        prefix = self.home.split('CheckboxExact(\n        "clean traces"', 1)[0]
        suffix = self.home.split('"clean traces", clean_traces_', 1)[1]
        self.assertTrue(prefix.rstrip().endswith("ImGui::BeginDisabled();"))
        self.assertTrue(suffix.split("ImGui::SameLine", 1)[0].strip().endswith("ImGui::EndDisabled();"))
        self.assertIn("clean_traces_ = false;", prefix[-150:])
        self.assertIn("not available in this build", self.home)
        self.assertNotIn("alt tracking", self.home)

    def test_run_game_option_is_enabled_and_explains_private_steam_launch(self):
        block = self.home.split("ImGui::PushID(1);", 1)[1].split(
            "ImGui::PopID();", 1
        )[0]
        self.assertIn('"run garry\'s mod", run_garrys_mod_', block)
        self.assertNotIn("ImGui::BeginDisabled();", block)
        self.assertNotIn("run_garrys_mod_ = false;", block)
        self.assertIn("Steam", block)
        self.assertIn("private/local", block)
        self.assertNotIn("Launch Garry's Mod manually", block)


if __name__ == "__main__":
    unittest.main()
