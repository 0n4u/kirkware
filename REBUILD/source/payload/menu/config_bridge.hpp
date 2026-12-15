#pragma once
// Bridge between the recovered menu renderer and the typed ConfigManager.
//
// The renderer keeps a flat float cache (g_config) because the recovered widget
// builders read values by name while drawing. Gameplay and visuals read the
// typed ConfigManager. Without this bridge a toggle changed pixels in the menu
// and nothing else; every setting was frozen at its default.
namespace kirkware::menu::recovered {

// Copies every setting the manager holds into the renderer's cache and re-arms
// widget initialisation. Called after a config file is loaded (or when defaults
// are applied) so the next menu frame shows the loaded values instead of the
// compiled defaults. Safe to call mid-frame: it never reallocates widget state.
void PullConfigFromManager() noexcept;

// Writes the recovered default tables (kConfigDefaults, kColorDefaults) into the
// manager so gameplay starts with the same values the menu renders. Does not
// touch the renderer cache.
void SeedManagerDefaults() noexcept;

} // namespace kirkware::menu::recovered
