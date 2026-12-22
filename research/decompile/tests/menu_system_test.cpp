// Menu system configuration test - tests only header-only components
#include "menu/menu_config.hpp"
#include <cassert>
#include <cstring>

#if defined(__has_builtin)
#if __has_builtin(__builtin_bit_cast)
// Clang's constexpr bit_cast works in C++17; runtime memcpy checks below keep
// the same bit-level assertions on compilers without this builtin.
static_assert(__builtin_bit_cast(uint32_t, kirkware::menu::ColorScheme{}.r) == 0x3f2d9168u);
static_assert(__builtin_bit_cast(uint32_t, kirkware::menu::ColorScheme{}.g) == 0x3f1a9fbeu);
static_assert(__builtin_bit_cast(uint32_t, kirkware::menu::ColorScheme{}.b) == 0x3f208312u);
static_assert(__builtin_bit_cast(uint32_t, kirkware::menu::ColorScheme{}.a) == 0x3f800000u);
#endif
#endif

static uint32_t FloatBits(float value) {
    uint32_t bits;
    static_assert(sizeof(bits) == sizeof(value));
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

int main() {
    using namespace kirkware::menu;
    
    // Test MenuState defaults
    MenuState state;
    assert(state.x == 450.0f);
    assert(state.y == 450.0f);
    assert(state.key == 0x2D);
    assert(state.console_key == 0x24);
    assert(state.dpi_scaling == 5);
    assert(!state.open);
    
    // Oracle immediate stores at RVAs 0x3405CB, 0x3405F7, 0x340624, 0x340651.
    constexpr ColorScheme defaults;
    const auto& scheme = GetColorScheme();
    assert(FloatBits(defaults.r) == 0x3f2d9168u);
    assert(FloatBits(defaults.g) == 0x3f1a9fbeu);
    assert(FloatBits(defaults.b) == 0x3f208312u);
    assert(FloatBits(defaults.a) == 0x3f800000u);
    assert(FloatBits(scheme.r) == 0x3f2d9168u);
    assert(FloatBits(scheme.g) == 0x3f1a9fbeu);
    assert(FloatBits(scheme.b) == 0x3f208312u);
    assert(FloatBits(scheme.a) == 0x3f800000u);
    
    // Test Tab enum
    assert(static_cast<int>(Tab::COUNT) == 8);
    assert(kTabNames.size() == 8);
    
    // Test Category enum
    assert(static_cast<int>(Category::COUNT) == 17);
    assert(kCategoryNames.size() == 18);
    
    // Test SettingType enum
    assert(static_cast<int>(SettingType::Bool) == 0);
    assert(static_cast<int>(SettingType::Int) == 1);
    assert(static_cast<int>(SettingType::Float) == 2);
    assert(static_cast<int>(SettingType::Color) == 3);
    assert(static_cast<int>(SettingType::String) == 4);
    assert(static_cast<int>(SettingType::MultiSelect) == 5);
    assert(static_cast<int>(SettingType::KeyBind) == 6);
    
    return 0;
}