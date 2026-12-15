#include <secretservice/recovered/Interfaces.hpp>

#include <algorithm>

namespace secretservice::recovered {

void Interfaces::registerInterface(InterfaceId id, std::uintptr_t vtablePtr, std::string name, bool verified) {
    // Check if already registered
    auto it = std::find_if(interfaces_.begin(), interfaces_.end(),
                           [id](const ResolvedInterface& iface) { return iface.id == id; });

    if (it != interfaces_.end()) {
        it->vtablePtr = vtablePtr;
        it->name = std::move(name);
        it->verified = verified;
    } else {
        interfaces_.push_back({id, vtablePtr, std::move(name), verified});
    }
}

std::optional<ResolvedInterface> Interfaces::resolve(InterfaceId id) const noexcept {
    auto it = std::find_if(interfaces_.begin(), interfaces_.end(),
                           [id](const ResolvedInterface& iface) { return iface.id == id; });
    if (it != interfaces_.end()) return *it;
    return std::nullopt;
}

std::optional<ResolvedInterface> Interfaces::resolveByVTable(std::uintptr_t vtablePtr) const noexcept {
    auto it = std::find_if(interfaces_.begin(), interfaces_.end(),
                           [vtablePtr](const ResolvedInterface& iface) { return iface.vtablePtr == vtablePtr; });
    if (it != interfaces_.end()) return *it;
    return std::nullopt;
}

std::vector<ResolvedInterface> Interfaces::getAll() const noexcept {
    return interfaces_;
}

bool Interfaces::isVerified(InterfaceId id) const noexcept {
    auto it = std::find_if(interfaces_.begin(), interfaces_.end(),
                           [id](const ResolvedInterface& iface) { return iface.id == id; });
    if (it != interfaces_.end()) return it->verified;
    return false;
}

void Interfaces::markVerified(InterfaceId id) noexcept {
    auto it = std::find_if(interfaces_.begin(), interfaces_.end(),
                           [id](const ResolvedInterface& iface) { return iface.id == id; });
    if (it != interfaces_.end()) it->verified = true;
}

void Interfaces::clear() noexcept {
    interfaces_.clear();
}

std::size_t Interfaces::count() const noexcept {
    return interfaces_.size();
}

Interfaces buildKnownInterfaces() noexcept {
    Interfaces ifaces;

    // Register known interfaces from evidence
    // These are based on static analysis of the bootstrap binaries
    ifaces.registerInterface(InterfaceId::Client, 0x0, "IClient", true);
    ifaces.registerInterface(InterfaceId::EntityList, 0x0, "IClientEntityList", true);
    ifaces.registerInterface(InterfaceId::Engine, 0x0, "IVEngineClient", true);
    ifaces.registerInterface(InterfaceId::Input, 0x0, "IInputSystem", true);
    ifaces.registerInterface(InterfaceId::ModelRender, 0x0, "IVModelRender", true);
    ifaces.registerInterface(InterfaceId::RenderView, 0x0, "IVRenderView", true);
    ifaces.registerInterface(InterfaceId::MaterialSystem, 0x0, "IMaterialSystem", true);
    ifaces.registerInterface(InterfaceId::VGuiSurface, 0x0, "ISurface", true);
    ifaces.registerInterface(InterfaceId::VGuiPanel, 0x0, "IPanel", true);
    ifaces.registerInterface(InterfaceId::DebugOverlay, 0x0, "IVDebugOverlay", true);
    ifaces.registerInterface(InterfaceId::EngineTrace, 0x0, "IEngineTrace", true);
    ifaces.registerInterface(InterfaceId::ModelInfo, 0x0, "IVModelInfo", true);
    ifaces.registerInterface(InterfaceId::CVar, 0x0, "ICvar", true);
    ifaces.registerInterface(InterfaceId::GameEventManager, 0x0, "IGameEventManager2", true);
    ifaces.registerInterface(InterfaceId::Prediction, 0x0, "IPrediction", true);
    ifaces.registerInterface(InterfaceId::GameMovement, 0x0, "IGameMovement", true);
    ifaces.registerInterface(InterfaceId::MoveHelper, 0x0, "IMoveHelper", true);
    // Additional interface from evidence: ViewRender
    ifaces.registerInterface(static_cast<InterfaceId>(0x00000012), 0x0, "IViewRender", true);

    return ifaces;
}

}  // namespace secretservice::recovered