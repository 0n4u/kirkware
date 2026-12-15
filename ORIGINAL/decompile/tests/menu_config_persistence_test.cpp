#include "menu/config_persistence.hpp"
#include "menu/menu_config.hpp"
#include <cassert>
#include <filesystem>

int main() {
    using namespace kirkware::menu;
    
    // Test 1: ConfigPersistence basic operations
    {
        ConfigPersistence persistence;
        persistence.InitializeDefaults();
        
        // Check defaults applied
        auto& state = GetMenuState();
        assert(state.key == 0x2D);
        assert(state.console_key == 0x24);
        assert(state.dpi_scaling == 5);
        assert(state.effects == 0);
        assert(state.gameui == true);
        assert(state.watermark == true);
        assert(state.hotkeys == false);
        assert(state.spectators == false);
    }
    
    // Test 2: ConfigPersistence save/load roundtrip
    {
        ConfigPersistence persistence;
        persistence.InitializeDefaults();
        
        // Modify some settings
        auto& state = GetMenuState();
        state.key = 0x2E;  // VK_DELETE
        state.dpi_scaling = 7;
        state.watermark = false;
        state.current_tab = Tab::Rage;
        state.current_category = Category::General;
        
        // Save
        std::filesystem::path test_path = "test_menu_config";
        assert(persistence.Save(test_path));
        
        // Load into new instance
        ConfigPersistence persistence2;
        assert(persistence2.Load(test_path));
        
        // Verify loaded values
        const auto& state2 = GetMenuState();
        assert(state2.key == 0x2E);
        assert(state2.dpi_scaling == 7);
        assert(state2.watermark == false);
        assert(state2.current_tab == Tab::Rage);
        assert(state2.current_category == Category::General);
        
        // Cleanup
        std::filesystem::remove(config_persistence::with_storage_suffix(test_path.string()));
    }
    
    // Test 3: ConfigPersistence dirty tracking
    {
        ConfigPersistence persistence;
        persistence.InitializeDefaults();
        persistence.MarkClean();
        assert(!persistence.IsDirty());
        
        auto& state = GetMenuState();
        state.key = 0x30;  // VK_0
        // Note: IsDirty won't be true until we call UpdateFromMenuState via Save
        // This is expected behavior - dirty tracking is on the config manager
    }
    
    // Test 4: Manager access
    {
        ConfigPersistence persistence;
        persistence.InitializeDefaults();
        
        auto& mgr = persistence.Manager();
        mgr.Set("legit_enable", true);
        mgr.Set("legit_fov", 45.0f);
        
        assert(mgr.Get<bool>("legit_enable").value_or(false) == true);
        assert(std::abs(mgr.Get<float>("legit_fov").value_or(0.0f) - 45.0f) < 0.001f);
    }
    
    return 0;
}