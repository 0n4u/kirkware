// Offline sketch regression only; no engine, loader, or original-payload execution.
#include "chams/chams.cpp"
#include <cassert>
#include <string_view>

// Test-owned, zero-initialized interfaces: never initialize or link the SDK runtime.
namespace kirkware::sdk {
SourceInterfaces g_int{};
}

static void ExpectColor(const ImVec4& actual, const ImVec4& expected) {
    assert(actual.x == expected.x && actual.y == expected.y);
    assert(actual.z == expected.z && actual.w == expected.w);
}

namespace {
using namespace kirkware::chams;

struct FakeMaterial {
    void** vtable;
    bool error;
};

static bool IsErrorMaterial(void* self) {
    return static_cast<FakeMaterial*>(self)->error;
}

static void* material_vtable[] = {reinterpret_cast<void*>(&IsErrorMaterial)};
static FakeMaterial normal{material_vtable, false};
static FakeMaterial flat{material_vtable, false};
static FakeMaterial error_material{material_vtable, true};
static FakeMaterial glow{material_vtable, false};
static FakeMaterial metallic{material_vtable, false};
static int find_calls = 0;

static void* FindMaterial(void* self, const char* name, const char* group,
                          bool complain, const char* prefix) {
    assert(self == kirkware::sdk::g_int.material_system);
    assert(std::string_view(group) == "ChamsGroup");
    assert(!complain && prefix == nullptr);
    constexpr const char* expected_names[] = {
        "models/debug/debugwhite", "vgui/white_additive", "models/wireframe",
        "models/shiny", "dev/glow_color", "models/shinynoculls"
    };
    void* results[] = {&normal, &flat, nullptr, &error_material, &glow, &metallic};
    const int index = find_calls % 6;
    assert(std::string_view(name) == expected_names[index]);
    ++find_calls;
    return results[index];
}

static void ExpectHandles(void* expected_normal, void* expected_flat,
                          void* expected_glow, void* expected_metallic) {
    assert(GetMaterial(MaterialType::Default) == expected_normal);
    assert(GetMaterial(MaterialType::Flat) == expected_flat);
    assert(GetMaterial(MaterialType::Custom) == expected_flat);
    assert(GetMaterial(MaterialType::Wireframe) == nullptr); // Missing lookup.
    assert(GetMaterial(MaterialType::Reflective) == nullptr); // Error material rejected.
    assert(GetOverlay(OverlayType::None) == nullptr);
    assert(GetOverlay(OverlayType::Glow) == expected_glow);
    assert(GetOverlay(OverlayType::Wireframe) == nullptr);
    assert(GetOverlay(OverlayType::Metallic) == expected_metallic);
}

static void TestNullInterfacesAndDispatchGuards() {
    kirkware::sdk::g_int = {};
    auto& config = GetChamsConfig();
    config = {};
    ShutdownMaterials();
    InitializeMaterials();
    assert(!g_materials_initialized && g_material_count == 0);
    ExpectHandles(nullptr, nullptr, nullptr, nullptr);

    ChamsConfig::ColorOverride override;
    const ImVec4 color(0.25f, 0.5f, 0.75f, 1.0f);
    ExpectColor(GetColorWithOverride(override, color), color);
    override.enabled = true;
    ExpectColor(GetColorWithOverride(override, color), color);

    // A missing renderer must return before dereferencing a material vtable.
    ApplyMaterial(&normal, color, true);
    ApplyOverlay(&glow, color);
    ApplyMaterial(nullptr, color, false);
    ApplyOverlay(nullptr, color);
    assert(!ShouldRenderEntity(nullptr));

    config.enable = config.weapon_enable = config.hands_enable = config.backtrack_enable = true;
    OnDrawModelExecute(nullptr, nullptr, nullptr, nullptr);
    assert(!g_in_draw_model_execute && g_original_material == nullptr);
    // Non-null info with no interfaces must also return without engine calls.
    ModelRenderInfo_t_Partial info{};
    info.entity_index = 1;
    OnDrawModelExecute(nullptr, nullptr, &info, nullptr);
    assert(!g_in_draw_model_execute && g_original_material == nullptr);
    g_in_draw_model_execute = true;
    OnDrawModelExecute(nullptr, nullptr, nullptr, nullptr);
    assert(g_in_draw_model_execute); // Preserve the outer call's guard.
    g_in_draw_model_execute = false;
    config.enable = config.weapon_enable = config.hands_enable = config.backtrack_enable = false;
    OnDrawModelExecute(nullptr, nullptr, nullptr, nullptr);
    assert(!g_in_draw_model_execute);
}

static void TestFakeMaterialLookupAndReinitialization() {
    // Only test-owned vtables are used; no SDK discovery, DLL loading or engine.
    void* system_vtable[85]{};
    system_vtable[84] = reinterpret_cast<void*>(&FindMaterial);
    struct { void** vtable; } system{system_vtable};
    kirkware::sdk::g_int.material_system =
        reinterpret_cast<kirkware::sdk::IMaterialSystem*>(&system);

    InitializeMaterials();
    assert(g_materials_initialized && g_material_count == 8);
    assert(find_calls == 6);
    ExpectHandles(&normal, &flat, &glow, &metallic);
    InitializeMaterials();
    assert(find_calls == 6); // Already initialized: no duplicate lookup.
    ExpectHandles(&normal, &flat, &glow, &metallic);

    ShutdownMaterials();
    assert(!g_materials_initialized && g_material_count == 0);
    InitializeMaterials();
    assert(g_materials_initialized && g_material_count == 8);
    assert(find_calls == 12); // Shutdown permits a fresh lookup.
    ExpectHandles(&normal, &flat, &glow, &metallic);
    ShutdownMaterials();
    kirkware::sdk::g_int = {};
    GetChamsConfig() = {};
}
} // namespace

int main() {
    TestNullInterfacesAndDispatchGuards();
    TestFakeMaterialLookupAndReinitialization();
}
