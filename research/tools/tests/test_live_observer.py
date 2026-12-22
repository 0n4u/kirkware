"""Offline checks for the safe read-only process observer."""
import importlib.util
import unittest
from pathlib import Path
from unittest.mock import patch

PATH = Path(__file__).resolve().parents[1] / "kirkware_live_watcher.py"
spec = importlib.util.spec_from_file_location("kirkware_live_watcher", PATH)
observer = importlib.util.module_from_spec(spec)
spec.loader.exec_module(observer)
GAME = r"C:\Program Files (x86)\Steam\steamapps\common\GarrysMod\bin\win64\gmod.exe"


def row(pid, parent, args):
    return {"ExecutablePath": GAME, "CommandLine": f'"{GAME}" {args}',
            "ProcessId": pid, "ParentProcessId": parent, "CreationDate": "2026-10-27"}


class ObserverTests(unittest.TestCase):
    def test_picks_main_not_chromium_workers(self):
        rows = [row(15356, 14584, "--type=utility"),
                row(11644, 14584, "--type=renderer"),
                row(14584, 1234, "-steam -game garrysmod")]
        self.assertEqual(observer.choose_main_game(rows)["ProcessId"], 14584)

    def test_single_main_and_missing_game(self):
        self.assertEqual(observer.choose_main_game(row(14584, 1234, "-steam"))["ProcessId"], 14584)
        self.assertIsNone(observer.choose_main_game([row(15356, 14584, "--type=utility")]))
        self.assertIsNone(observer.choose_main_game(None))

    def test_multiple_mains_fail_closed(self):
        with self.assertRaisesRegex(RuntimeError, "multiple main"):
            observer.choose_main_game([row(100, 0, "-steam"), row(200, 0, "-steam")])

    def test_observation_is_read_only_and_specific(self):
        with patch.object(observer, "ps_json", return_value=[row(14584, 1234, "-steam")]), \
             patch.object(observer, "module_names", return_value={"client.dll", "engine.dll", "kirkware_test.dll"}) as modules:
            record = observer.inspect_once()
        self.assertEqual(record["pid"], 14584)
        self.assertEqual(record["named_modules"], ["kirkware_test.dll"])
        self.assertTrue(record["client_loaded"] and record["engine_loaded"])
        modules.assert_called_once_with(14584)

    def test_no_target_mutation_apis_in_observer(self):
        text = PATH.read_text(encoding="utf-8").split("from __future__ import annotations", 1)[1]
        for token in ("WriteProcessMemory", "CreateRemoteThread", "VirtualAllocEx", "inject_dll("):
            self.assertNotIn(token, text)


if __name__ == "__main__":
    unittest.main()
