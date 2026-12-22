// Compile-only contract: SDK declarations and definitions share kirkware::sdk.
#include "sdk_interfaces.hpp"
#include <type_traits>
#include <string_view>
// The retained build-specific interface resolver names these exact factories.
// This is a static source contract, not a successful target-process lookup.
static_assert(std::string_view(VCLIENT_INTERFACE_VERSION) == "VClient017");
static_assert(std::string_view(VENGINE_CLIENT_INTERFACE_VERSION) == "VEngineClient015");
static_assert(std::string_view(VMODEL_INFO_INTERFACE_VERSION) == "VModelInfoClient006");
static_assert(std::string_view(VSURFACE_INTERFACE_VERSION) == "VGUI_Surface030");
static_assert(std::string_view(VINPUT_SYSTEM_INTERFACE_VERSION) == "InputSystemVersion001");
static_assert(std::is_same_v<decltype(kirkware::sdk::g_int),
                             kirkware::sdk::SourceInterfaces>);
static_assert(std::is_same_v<decltype(kirkware::sdk::FindPattern(
                                 std::uintptr_t{}, "", "")), std::uintptr_t>);
int main() { return 0; }
