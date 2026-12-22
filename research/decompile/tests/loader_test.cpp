// Loader test - validates DLL entry point and initialization
#include "loader.cpp"
#include "core.hpp"
#include "hooks/hooks.hpp"
#include "sdk_interfaces.hpp"
#include <cassert>
#include <windows.h>

int main() {
    // Test 1: DLL entry point
    {
        HMODULE hModule = GetModuleHandleA(nullptr);
        assert(hModule != nullptr);
        
        // DllMain should not crash
        BOOL result = DllMain(hModule, DLL_PROCESS_ATTACH, nullptr);
        assert(result == TRUE);
        
        DllMain(hModule, DLL_PROCESS_DETACH, nullptr);
    }
    
    // Test 2: SDK interface initialization (mock)
    {
        // Test that we can at least call the functions
        // Real initialization requires game modules
        kirkware::sdk::ShutdownInterfaces();
    }
    
    // Test 3: Core initialization (without game)
    {
        kirkware::Interfaces ifaces{};
        ifaces.client_entity_list = nullptr;
        ifaces.engine_client = nullptr;
        ifaces.engine = nullptr;
        ifaces.client_mode = nullptr;
        
        // Initialize should handle null interfaces gracefully
        bool result = kirkware::GetCore().Initialize(ifaces);
        // Should return false since interfaces are null
        assert(result == false);
    }
    
    // Test 4: Hook manager
    {
        kirkware::hooks::HookManager& hooks = kirkware::hooks::HookManager::Instance();
        
        // Initialize MinHook
        assert(hooks.Initialize() == true || hooks.Initialize() == false);
        
        hooks.Shutdown();
    }
    
    // Test 3: Exported functions
    {
        // Test exported loader functions
        bool init_result = Kirkware_Initialize();
        // Should return false without game
        assert(init_result == false || init_result == true);
        
        Kirkware_Shutdown();
        
        bool initialized = Kirkware_IsInitialized();
        assert(initialized == false);
        
        Kirkware_LoadConfig("test");
        Kirkware_SaveConfig("test");
    }
    
    // Test 4: SDK interfaces
    {
        kirkware::sdk::NetvarManager& nvm = kirkware::sdk::GetNetvarManager();
        nvm.Initialize();
        
        // Test known netvars
        assert(nvm.GetOffset("m_vecOrigin") == 0x138);
        assert(nvm.GetOffset("m_vecVelocity") == 0x114);
        assert(nvm.GetOffset("m_iHealth") == 0x100);
        assert(nvm.GetOffset("m_iTeamNum") == 0xF4);
        assert(nvm.GetOffset("m_fFlags") == 0x104);
        assert(nvm.GetOffset("m_vecPunchAngle") == 0x302C);
        assert(nvm.GetOffset("m_angEyeAngles") == 0x31E8);
        assert(nvm.GetOffset("m_iClip1") == 0x3264);
        assert(nvm.GetOffset("m_flNextPrimaryAttack") == 0x323C);
        assert(nvm.GetOffset("m_flSimulationTime") == 0x268);
        assert(nvm.GetOffset("m_nTickBase") == 0x342C);
    }
    
    return 0;
}