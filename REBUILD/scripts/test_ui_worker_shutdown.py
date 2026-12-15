"""UI shutdown must not abandon an in-flight mapper transaction.

These are source-lifecycle contracts; the loader build validates compilation.
"""

import unittest
from pathlib import Path

UI = Path(__file__).resolve().parents[1] / "source/ui"
MAIN = (UI / "main.cpp").read_text(encoding="utf-8")
BRIDGE = (UI / "native_chain_bridge.cpp").read_text(encoding="utf-8")
BRIDGE_H = (UI / "native_chain_bridge.h").read_text(encoding="utf-8")
UI_H = (UI / "kirkware_ui.h").read_text(encoding="utf-8")


class ShutdownDuringNativeChain(unittest.TestCase):
    def test_bridge_owns_worker_and_joins_before_destruction(self):
        self.assertIn("std::thread worker_;", BRIDGE_H)
        self.assertIn("~NativeChainBridge()", BRIDGE_H)
        self.assertIn("worker_ = std::thread(", BRIDGE)
        self.assertNotIn("}).detach();", BRIDGE)
        destructor = BRIDGE.split("NativeChainBridge::~NativeChainBridge()", 1)[1].split(
            "bool NativeChainBridge::Start(", 1
        )[0]
        self.assertIn("worker_.join();", destructor)

    def test_window_close_and_ui_close_wait_for_worker(self):
        wndproc = MAIN.split("LRESULT WINAPI WndProc(", 1)[1].split("int WINAPI wWinMain", 1)[0]
        self.assertIn("case WM_CLOSE:", wndproc)
        self.assertIn("g_ui != nullptr && !g_ui->CanClose()", wndproc)
        self.assertIn("g_ui = &ui;", MAIN)
        self.assertIn("g_ui = nullptr;", MAIN)
        self.assertIn("bool CanClose() const noexcept", UI_H)
        self.assertIn("close_requested_ && CanClose()", UI_H)


if __name__ == "__main__":
    unittest.main()
