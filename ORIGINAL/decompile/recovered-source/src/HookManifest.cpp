#include <secretservice/recovered/HookManifest.hpp>

#include <algorithm>

namespace secretservice::recovered {

void HookManifest::addHook(const HookRecord& hook) {
    // Check for duplicate target RVA
    auto it = std::find_if(hooks_.begin(), hooks_.end(),
                           [hook](const HookRecord& h) { return h.targetRva == hook.targetRva; });
    if (it != hooks_.end()) {
        *it = hook;  // Update existing
    } else {
        hooks_.push_back(hook);
    }
}

void HookManifest::addMinHook(const MinHookIndex& mh) {
    auto it = std::find_if(minHooks_.begin(), minHooks_.end(),
                           [mh](const MinHookIndex& h) { return h.index == mh.index; });
    if (it != minHooks_.end()) {
        *it = mh;
    } else {
        minHooks_.push_back(mh);
    }
}

std::vector<HookRecord> HookManifest::getHooks() const noexcept {
    return hooks_;
}

std::vector<HookRecord> HookManifest::getHooksByType(HookType type) const noexcept {
    std::vector<HookRecord> result;
    for (const auto& hook : hooks_) {
        if (hook.type == type) result.push_back(hook);
    }
    return result;
}

std::vector<HookRecord> HookManifest::getHooksByModule(std::string_view module) const noexcept {
    std::vector<HookRecord> result;
    for (const auto& hook : hooks_) {
        if (hook.module == module) result.push_back(hook);
    }
    return result;
}

std::optional<HookRecord> HookManifest::findByTargetRva(std::uintptr_t targetRva) const noexcept {
    auto it = std::find_if(hooks_.begin(), hooks_.end(),
                           [targetRva](const HookRecord& h) { return h.targetRva == targetRva; });
    if (it != hooks_.end()) return *it;
    return std::nullopt;
}

std::vector<MinHookIndex> HookManifest::getMinHooks() const noexcept {
    return minHooks_;
}

bool HookManifest::validateUniqueness() const noexcept {
    for (std::size_t i = 0; i < hooks_.size(); ++i) {
        for (std::size_t j = i + 1; j < hooks_.size(); ++j) {
            if (hooks_[i].targetRva == hooks_[j].targetRva) return false;
        }
    }
    return true;
}

std::size_t HookManifest::hookCount() const noexcept {
    return hooks_.size();
}

std::size_t HookManifest::minHookCount() const noexcept {
    return minHooks_.size();
}

void HookManifest::clear() noexcept {
    hooks_.clear();
    minHooks_.clear();
}

HookManifest buildKnownHookManifest() noexcept {
    HookManifest manifest;

    // Direct hooks from evidence (gameplay subsystems)
    manifest.addHook({
        0x2FDE50, 0x0, 0x0, HookType::Direct, "CreateMove_Hub", "client", true,
        {}, 0, "LED-010"
    });
    manifest.addHook({
        0x2FC560, 0x0, 0x0, HookType::Direct, "TickCoordinator", "client", true,
        {}, 0, "LED-011"
    });
    manifest.addHook({
        0xD100, 0x0, 0x0, HookType::Direct, "LegitAA", "client", true,
        {}, 0, "LED-012"
    });
    manifest.addHook({
        0x1BD0C0, 0x0, 0x0, HookType::Direct, "RageAA", "client", true,
        {}, 0, "LED-013"
    });
    manifest.addHook({
        0x2F7110, 0x0, 0x0, HookType::Direct, "AntiAim", "client", true,
        {}, 0, "LED-014"
    });
    manifest.addHook({
        0x138B0, 0x0, 0x0, HookType::Direct, "Backtrack", "client", true,
        {}, 0, "LED-015"
    });
    manifest.addHook({
        0x31CD70, 0x0, 0x0, HookType::Direct, "ESP_Frame", "client", true,
        {}, 0, "LED-016"
    });
    manifest.addHook({
        0x1A4B0, 0x0, 0x0, HookType::Direct, "Chams", "client", true,
        {}, 0, "LED-017"
    });
    manifest.addHook({
        0x31E550, 0x0, 0x0, HookType::Direct, "PaintTraverse", "client", true,
        {}, 0, "LED-016"
    });

    // Clone hooks from install_larpware_game_hooks.cpp (evidence)
    manifest.addHook({
        0x31AC30, 0x0, 0x0, HookType::Clone, "CloneHook_17", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x31B1A0, 0x0, 0x0, HookType::Clone, "CloneHook_18", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x31B280, 0x0, 0x0, HookType::Clone, "CloneHook_19", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x300D80, 0x0, 0x0, HookType::Clone, "CloneHook_6", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x2F3EC0, 0x0, 0x0, HookType::Clone, "CloneHook_21", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x31BD50, 0x0, 0x0, HookType::Clone, "CloneHook_26", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x2FDE50, 0x0, 0x0, HookType::Clone, "CloneHook_CreateMove", "client", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x349AA0, 0x0, 0x0, HookType::Clone, "CloneHook_23", "client", true,
        {}, 0, "LED-018"
    });

    // Config subsystem clone hooks
    manifest.addHook({
        0x8E4F0, 0x0, 0x0, HookType::Clone, "ConfigManager::Load", "client", true,
        {}, 0, "LED-008"
    });
    manifest.addHook({
        0x8E6F0, 0x0, 0x0, HookType::Clone, "ConfigManager::Save", "client", true,
        {}, 0, "LED-008"
    });
    manifest.addHook({
        0x8E750, 0x0, 0x0, HookType::Clone, "ConfigManager::GetBool", "client", true,
        {}, 0, "LED-008"
    });
    manifest.addHook({
        0x8ECC0, 0x0, 0x0, HookType::Clone, "ConfigManager::GetInt", "client", true,
        {}, 0, "LED-008"
    });
    manifest.addHook({
        0x8FAF0, 0x0, 0x0, HookType::Clone, "ConfigManager::GetFloat", "client", true,
        {}, 0, "LED-008"
    });
    manifest.addHook({
        0x90F90, 0x0, 0x0, HookType::Clone, "ConfigManager::GetString", "client", true,
        {}, 0, "LED-008"
    });

    // Event hooks
    manifest.addHook({
        0x19C6C0, 0x0, 0x0, HookType::Event, "LuaFileEvent", "lua", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x232140, 0x0, 0x0, HookType::Event, "AutomationEvent", "automation", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x2516B0, 0x0, 0x0, HookType::Event, "AutomationEvent2", "automation", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x30D600, 0x0, 0x0, HookType::Event, "AutomationEvent3", "automation", true,
        {}, 0, "LED-018"
    });
    manifest.addHook({
        0x333390, 0x0, 0x0, HookType::Event, "EventHook_Engine", "engine", true,
        {}, 0, "LED-018"
    });

    // MinHook indices from evidence (install_larpware_game_hooks.cpp)
    manifest.addMinHook({0x0, 0x2FDE50, 0x0, true});   // CreateMove
    manifest.addMinHook({0x1, 0xD100, 0x0, true});     // LegitAA
    manifest.addMinHook({0x2, 0x1BD0C0, 0x0, true});   // RageAA
    manifest.addMinHook({0x3, 0x2F7110, 0x0, true});   // AntiAim
    manifest.addMinHook({0x4, 0x138B0, 0x0, true});    // Backtrack

    return manifest;
}

}  // namespace secretservice::recovered