# Kirkware GUI parity audit

> Historical snapshot (2026-11-02), moved here from `rebuild/docs/` during the
> 2026-12-22 organization pass. Hashes, counts, and commands below describe the
> tree on that date; current status is in `../HANDOFF.md` and
> `rebuild/README.md`.

Audit date: 2026-11-02. This records what was verified in the current checkout and distinguishes it from the original live capture.

## Verified implementation facts

- `scripts/gui_parity/generate_recovered_menu.py` emits 733 unique widgets, 50 groups, 58 popup contexts, and 10 tab records. The generated manifest reports 552 group references, 181 popup references, no unassigned widgets, and no duplicate context references.
- The real-ImGui payload target compiles `menu/recovered_menu.cpp`. Its top-level window is sized to 509.6 by 416 logical pixels at the 1000 by 800 runtime-test viewport. It applies 50 recovered palette entries and restores the pushed style after drawing.
- The runtime test activated all ten tab slots and exercised a checkbox, a slider, and key capture. It verified that changes remain local and do not change the tested `ConfigManager` values. Other feature/action buttons have no dispatch callback; Lua input is not executed.
- Full test command (with the required Hermes scratch environment):

  ```powershell
  .\.venv\Scripts\python.exe -B -c "import os,pytest; os.environ['TMPDIR']=r'%TEMP%\hermes\cache\scratch'; raise SystemExit(pytest.main(['-q','tests/gui_parity']))"
  ```

  Result: `171 passed in 55.00s`.
- CMake built `build/payload-gui-parity-make/libkirkware_payload.dll` (SHA-256 `6B8496F463D6DE4ED87509AFE5532922DD6E0E7C9650B81DBF22D4FAD51433F6`). Build options were real ImGui ON, runtime hooks OFF, gameplay hooks OFF, and static runtime ON. The Source Independence Gate passed. `render/d3d9_hook.cpp` also compiled as an isolated translation unit; it emitted two warnings from the vendored ImGui header.
- The original `build/kirkware.exe` currently hashes to `4CD439F86A79BA485522C7E8BB8F1A950110C7341EF70A24E29743294385C76C`, matching `build/kirkware.exe.build.json` and the reference-capture README. `source/assets/active-image-b1.bin` hashes to `22679533585D62DC8BAD322938823D6E89A7B4A92DEF46AA0EBB9F00F48E56AC`. Neither artifact was changed in this implementation.

## Not proven

- There is no screenshot or video from the newly built payload renderer, so no pixel-difference comparison against the original 1280 by 900 capture was performed. The pixel-gate tests validate the comparison tool; they do not prove that this renderer matches the reference.
- The live-capture README explicitly says the 733-row control ledger remains unresolved. The capture covered all tabs and selected controls, but not every slider, conditional state, popup, or action. The existing video is evidence of the original GUI, not of this rebuilt renderer.
- The recovered contract retains 17 unknown control bindings, 4 unproven ranges, 15 unproven option sets, and 22 nonconstant group heights. Only 50 palette slots have resolved literals compatible with this ImGui fork. Some logger subtab names and runtime visibility rules remain unknown.
- Tahoma is loaded from the local Windows font directory. The original private-use and pixel fonts are not embedded in the payload renderer; the theme icon is shown with a fallback glyph. This prevents a claim of exact typography/icon pixels.
- The DLL was built with runtime hooks disabled and was not loaded by `build/kirkware.exe`; therefore the build proves compilation of the GUI-bearing payload source, not that the existing loader displays it.

## Conclusion

The recovered UI data and inert rendering path compile and pass the listed tests. **100% visual or behavioral parity is not established.** The unresolved evidence and missing current-render capture are concrete blockers to that claim; the manifest and reference archive are the source of truth for those gaps.
