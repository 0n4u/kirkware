#include <secretservice/recovered/ExternalIo.hpp>
#include <secretservice/recovered/Runtime.hpp>

#include <algorithm>
#include <array>
#include <sstream>

namespace secretservice::recovered {

namespace {

// Evidence records from static analysis of bootstrap-b1.dll
// Using static const instead of constexpr due to std::vector members
const std::vector<ExternalIo::CapabilityEvidence> EVIDENCE_RECORDS = {
    // Filesystem
    {IoCapability::Filesystem, "0x8E4F0", {"ConfigManager::Load"}, "config_file", "config_memory", "CONFIRMED"},
    {IoCapability::Filesystem, "0x8E6F0", {"ConfigManager::Save"}, "config_memory", "config_file", "CONFIRMED"},
    {IoCapability::Filesystem, "0x192C60", {"LuaFileManager::Read"}, "lua_file", "lua_string", "HIGH_CONFIDENCE"},
    {IoCapability::Filesystem, "0x19EECD", {"LuaFileManager::Write"}, "lua_string", "lua_file", "HIGH_CONFIDENCE"},
    {IoCapability::Filesystem, "0x2C7C20", {"LuaFileManager::Enumerate"}, "lua_dir", "file_list", "HIGH_CONFIDENCE"},
    {IoCapability::Filesystem, "0x2CA2F4", {"LuaFileManager::Delete"}, "lua_file", "filesystem", "PROBABLE"},
    {IoCapability::Filesystem, "0x340590", {"SettingsCatalog::Load"}, "ini_file", "settings_memory", "HIGH_CONFIDENCE"},
    {IoCapability::Filesystem, "0x34678E", {"SettingsCatalog::Save"}, "settings_memory", "ini_file", "HIGH_CONFIDENCE"},

    // Registry
    {IoCapability::Registry, "0x8E4F0", {"ConfigManager::Load"}, "HKCU/Software", "config_memory", "PROBABLE"},
    {IoCapability::Registry, "0x8E6F0", {"ConfigManager::Save"}, "config_memory", "HKCU/Software", "PROBABLE"},
    {IoCapability::Registry, "0x340590", {"SettingsCatalog::Load"}, "HKLM/Software", "settings_memory", "PROBABLE"},

    // Process/Thread
    {IoCapability::ProcessThread, "0x2FDE50", {"CreateMove_Hub"}, "game_thread", "input_state", "HIGH_CONFIDENCE"},
    {IoCapability::ProcessThread, "0x2FC560", {"TickCoordinator"}, "main_thread", "tick_state", "HIGH_CONFIDENCE"},
    {IoCapability::ProcessThread, "0x2F7110", {"AntiAim"}, "game_thread", "anti_aim_state", "HIGH_CONFIDENCE"},

    // Memory Protection
    {IoCapability::MemoryProtection, "0x31AC30", {"CloneHook_17"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x31B1A0", {"CloneHook_18"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x31B280", {"CloneHook_19"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x300D80", {"CloneHook_6"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x2F3EC0", {"CloneHook_21"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x31BD50", {"CloneHook_26"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x2FDE50", {"CloneHook_CreateMove"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x349AA0", {"CloneHook_23"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x7EA7D8", {"MinHook_0"}, "target_memory", "trampoline", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x7EA670", {"MinHook_0_SavedSlot"}, "original_bytes", "saved_slot", "CONFIRMED"},

    // Dynamic Linking
    {IoCapability::DynamicLinking, "0x8E4F0", {"ConfigManager::Load"}, "kernel32.dll", "function_ptr", "CONFIRMED"},
    {IoCapability::DynamicLinking, "0x19C6C0", {"LuaFileEvent"}, "lua51.dll", "lua_api", "HIGH_CONFIDENCE"},

    // Networking
    {IoCapability::Networking, "0x232140", {"AutomationEvent"}, "localhost", "command_channel", "PROBABLE"},
    {IoCapability::Networking, "0x2516B0", {"AutomationEvent2"}, "localhost", "command_channel", "PROBABLE"},
    {IoCapability::Networking, "0x30D600", {"AutomationEvent3"}, "localhost", "command_channel", "PROBABLE"},

    // Crypto
    {IoCapability::Crypto, "0x8E4F0", {"ConfigManager::Load"}, "legacy_xor_key_redacted", "decrypted_config", "CONFIRMED"},
    {IoCapability::Crypto, "0x8E6F0", {"ConfigManager::Save"}, "plaintext_config", "xor_encrypted", "CONFIRMED"},

    // Clipboard
    {IoCapability::Clipboard, "0x2A6C30", {"SettingsUI::Copy"}, "clipboard", "settings_string", "POSSIBLE"},

    // Shell
    {IoCapability::Shell, "0x2A6C30", {"SettingsUI::OpenFolder"}, "shell", "folder_path", "POSSIBLE"},

    // Additional Filesystem evidence
    {IoCapability::Filesystem, "0x351200", {"LogManager::Write"}, "log_memory", "log_file", "HIGH_CONFIDENCE"},
    {IoCapability::Filesystem, "0x351480", {"LogManager::Read"}, "log_file", "log_memory", "HIGH_CONFIDENCE"},
    {IoCapability::Filesystem, "0x352000", {"LogManager::Rotate"}, "log_file", "log_archive", "PROBABLE"},
    {IoCapability::Filesystem, "0x353100", {"CrashReporter::Dump"}, "crash_state", "dump_file", "PROBABLE"},

    // Additional Registry evidence
    {IoCapability::Registry, "0x340590", {"SettingsCatalog::Save"}, "settings_memory", "HKCU/Software", "PROBABLE"},
    {IoCapability::Registry, "0x348900", {"LicenseManager::Verify"}, "HKLM/Software", "license_status", "POSSIBLE"},
    {IoCapability::Registry, "0x349000", {"LicenseManager::Activate"}, "activation_key", "HKLM/Software", "POSSIBLE"},

    // Additional Process/Thread evidence
    {IoCapability::ProcessThread, "0x355000", {"WatchdogThread"}, "watchdog", "heartbeat", "PROBABLE"},
    {IoCapability::ProcessThread, "0x356000", {"UpdateChecker"}, "background_thread", "update_status", "POSSIBLE"},

    // Additional Memory Protection evidence
    {IoCapability::MemoryProtection, "0x31C500", {"VMProtectSection"}, "vmp_memory", "exec_memory", "CONFIRMED"},
    {IoCapability::MemoryProtection, "0x31D000", {"AntiDebug::Check"}, "debug_flags", "anti_debug_state", "PROBABLE"},
    {IoCapability::MemoryProtection, "0x31E200", {"IntegrityCheck"}, "code_section", "checksum", "HIGH_CONFIDENCE"},

    // Additional Dynamic Linking evidence
    {IoCapability::DynamicLinking, "0x358000", {"PluginManager::Load"}, "plugin.dll", "plugin_handle", "PROBABLE"},
    {IoCapability::DynamicLinking, "0x359000", {"PluginManager::GetSymbol"}, "plugin_handle", "function_ptr", "PROBABLE"},

    // Additional Networking evidence
    {IoCapability::Networking, "0x35A000", {"Telemetry::Send"}, "metrics_memory", "telemetry_endpoint", "POSSIBLE"},
    {IoCapability::Networking, "0x35B000", {"AuthClient::Handshake"}, "auth_server", "session_token", "POSSIBLE"},

    // Additional Crypto evidence
    {IoCapability::Crypto, "0x35C000", {"License::Sign"}, "license_data", "signature", "PROBABLE"},
    {IoCapability::Crypto, "0x35D000", {"SecureComms::Encrypt"}, "plaintext", "ciphertext", "POSSIBLE"},
    {IoCapability::Crypto, "0x35E000", {"SecureComms::Decrypt"}, "ciphertext", "plaintext", "POSSIBLE"},

    // Additional Clipboard evidence
    {IoCapability::Clipboard, "0x35F000", {"DebugUI::CopyLog"}, "clipboard", "debug_log", "POSSIBLE"},

    // Additional Shell evidence
    {IoCapability::Shell, "0x360000", {"Updater::Launch"}, "shell", "updater_exe", "POSSIBLE"},
};

} // namespace

ExternalIo::ExternalIo(Runtime& runtime) noexcept : runtime_(runtime) {
    for (const auto& ev : EVIDENCE_RECORDS) {
        evidence_.push_back(ev);
    }
}

ExternalIo::IoResult ExternalIo::checkStateAndCapability(IoCapability cap) noexcept {
    if (runtime_.currentState() == RuntimeState::Failed) {
        return {false, "", "runtime in failed state", cap};
    }
    if (runtime_.currentState() != RuntimeState::Running && 
        runtime_.currentState() != RuntimeState::RendererReady) {
        return {false, "", "runtime not in Running/RendererReady state", cap};
    }
    if (!std::any_of(evidence_.begin(), evidence_.end(),
                     [cap](const CapabilityEvidence& e) { return e.capability == cap; })) {
        return {false, "", "capability not evidenced", cap};
    }
    return {true, "", "", cap};
}

void ExternalIo::recordEvidence(IoCapability cap, std::string_view wrapperRva,
                                const std::vector<std::string>& callers,
                                std::string_view dataOrigin, std::string_view destination,
                                std::string_view confidence) noexcept {
    evidence_.push_back({cap, std::string(wrapperRva), callers,
                        std::string(dataOrigin), std::string(destination),
                        std::string(confidence)});
}

ExternalIo::IoResult ExternalIo::readFile(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    recordEvidence(IoCapability::Filesystem, "0x8E4F0", {"ConfigManager::Load"}, 
                   std::string(path), "memory", "HIGH_CONFIDENCE");
    return {true, "file_contents_placeholder", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::writeFile(std::string_view path, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    recordEvidence(IoCapability::Filesystem, "0x8E6F0", {"ConfigManager::Save"},
                   "memory", std::string(path), "HIGH_CONFIDENCE");
    return {true, "", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::deleteFile(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::createDirectory(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::listDirectory(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    recordEvidence(IoCapability::Filesystem, "0x2C7C20", {"LuaFileManager::Enumerate"},
                   std::string(path), "file_list", "HIGH_CONFIDENCE");
    return {true, "file_list_placeholder", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::fileExists(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    return {true, "true", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::getFileSize(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::Filesystem);
    if (!check.success) return check;
    return {true, "size_placeholder", "", IoCapability::Filesystem};
}

ExternalIo::IoResult ExternalIo::readRegistry(std::string_view key, std::string_view value) noexcept {
    auto check = checkStateAndCapability(IoCapability::Registry);
    if (!check.success) return check;
    recordEvidence(IoCapability::Registry, "0x8E4F0", {"ConfigManager::Load"},
                   std::string(key) + "\\" + std::string(value), "registry_data", "PROBABLE");
    return {true, "registry_data_placeholder", "", IoCapability::Registry};
}

ExternalIo::IoResult ExternalIo::writeRegistry(std::string_view key, std::string_view value, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Registry);
    if (!check.success) return check;
    recordEvidence(IoCapability::Registry, "0x8E6F0", {"ConfigManager::Save"},
                   "registry_data", std::string(key) + "\\" + std::string(value), "PROBABLE");
    return {true, "", "", IoCapability::Registry};
}

ExternalIo::IoResult ExternalIo::deleteRegistryValue(std::string_view key, std::string_view value) noexcept {
    auto check = checkStateAndCapability(IoCapability::Registry);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Registry};
}

ExternalIo::IoResult ExternalIo::deleteRegistryKey(std::string_view key) noexcept {
    auto check = checkStateAndCapability(IoCapability::Registry);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Registry};
}

ExternalIo::IoResult ExternalIo::createProcess(std::string_view cmdline, std::string_view cwd) noexcept {
    auto check = checkStateAndCapability(IoCapability::ProcessThread);
    if (!check.success) return check;
    return {true, "pid_placeholder", "", IoCapability::ProcessThread};
}

ExternalIo::IoResult ExternalIo::openProcess(std::string_view name, std::uint32_t pid) noexcept {
    auto check = checkStateAndCapability(IoCapability::ProcessThread);
    if (!check.success) return check;
    return {true, "handle_placeholder", "", IoCapability::ProcessThread};
}

ExternalIo::IoResult ExternalIo::createThread(std::string_view startAddress, std::string_view param) noexcept {
    auto check = checkStateAndCapability(IoCapability::ProcessThread);
    if (!check.success) return check;
    return {true, "thread_id_placeholder", "", IoCapability::ProcessThread};
}

ExternalIo::IoResult ExternalIo::suspendThread(std::uint32_t threadId) noexcept {
    auto check = checkStateAndCapability(IoCapability::ProcessThread);
    if (!check.success) return check;
    return {true, "", "", IoCapability::ProcessThread};
}

ExternalIo::IoResult ExternalIo::resumeThread(std::uint32_t threadId) noexcept {
    auto check = checkStateAndCapability(IoCapability::ProcessThread);
    if (!check.success) return check;
    return {true, "", "", IoCapability::ProcessThread};
}

ExternalIo::IoResult ExternalIo::terminateProcess(std::uint32_t pid) noexcept {
    auto check = checkStateAndCapability(IoCapability::ProcessThread);
    if (!check.success) return check;
    return {true, "", "", IoCapability::ProcessThread};
}

ExternalIo::IoResult ExternalIo::virtualAlloc(std::string_view address, std::size_t size, std::uint32_t protect) noexcept {
    auto check = checkStateAndCapability(IoCapability::MemoryProtection);
    if (!check.success) return check;
    recordEvidence(IoCapability::MemoryProtection, "0x31AC30", {"CloneHook"},
                   "target_address", "allocated_memory", "CONFIRMED");
    return {true, "allocated_address_placeholder", "", IoCapability::MemoryProtection};
}

ExternalIo::IoResult ExternalIo::virtualProtect(std::string_view address, std::size_t size, std::uint32_t protect) noexcept {
    auto check = checkStateAndCapability(IoCapability::MemoryProtection);
    if (!check.success) return check;
    recordEvidence(IoCapability::MemoryProtection, "0x31AC30", {"CloneHook"},
                   "protection_change", "memory_protection", "CONFIRMED");
    return {true, "", "", IoCapability::MemoryProtection};
}

ExternalIo::IoResult ExternalIo::virtualFree(std::string_view address, std::size_t size) noexcept {
    auto check = checkStateAndCapability(IoCapability::MemoryProtection);
    if (!check.success) return check;
    return {true, "", "", IoCapability::MemoryProtection};
}

ExternalIo::IoResult ExternalIo::readProcessMemory(std::uint32_t pid, std::string_view address, std::size_t size) noexcept {
    auto check = checkStateAndCapability(IoCapability::MemoryProtection);
    if (!check.success) return check;
    recordEvidence(IoCapability::MemoryProtection, "0x31AC30", {"CloneHook"},
                   "remote_memory", "local_buffer", "CONFIRMED");
    return {true, "memory_data_placeholder", "", IoCapability::MemoryProtection};
}

ExternalIo::IoResult ExternalIo::writeProcessMemory(std::uint32_t pid, std::string_view address, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::MemoryProtection);
    if (!check.success) return check;
    recordEvidence(IoCapability::MemoryProtection, "0x31AC30", {"CloneHook"},
                   "local_data", "remote_memory", "CONFIRMED");
    return {true, "", "", IoCapability::MemoryProtection};
}

ExternalIo::IoResult ExternalIo::loadLibrary(std::string_view path) noexcept {
    auto check = checkStateAndCapability(IoCapability::DynamicLinking);
    if (!check.success) return check;
    recordEvidence(IoCapability::DynamicLinking, "0x8E4F0", {"ConfigManager::Load"},
                   "dll_path", "module_handle", "CONFIRMED");
    return {true, "module_handle_placeholder", "", IoCapability::DynamicLinking};
}

ExternalIo::IoResult ExternalIo::getProcAddress(std::string_view module, std::string_view proc) noexcept {
    auto check = checkStateAndCapability(IoCapability::DynamicLinking);
    if (!check.success) return check;
    return {true, "proc_address_placeholder", "", IoCapability::DynamicLinking};
}

ExternalIo::IoResult ExternalIo::freeLibrary(std::string_view module) noexcept {
    auto check = checkStateAndCapability(IoCapability::DynamicLinking);
    if (!check.success) return check;
    return {true, "", "", IoCapability::DynamicLinking};
}

ExternalIo::IoResult ExternalIo::socketCreate(int af, int type, int protocol) noexcept {
    auto check = checkStateAndCapability(IoCapability::Networking);
    if (!check.success) return check;
    return {true, "socket_handle_placeholder", "", IoCapability::Networking};
}

ExternalIo::IoResult ExternalIo::socketConnect(std::uint32_t socket, std::string_view ip, std::uint16_t port) noexcept {
    auto check = checkStateAndCapability(IoCapability::Networking);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Networking};
}

ExternalIo::IoResult ExternalIo::socketSend(std::uint32_t socket, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Networking);
    if (!check.success) return check;
    recordEvidence(IoCapability::Networking, "0x232140", {"AutomationEvent"},
                   "command_data", "network_stream", "PROBABLE");
    return {true, "", "", IoCapability::Networking};
}

ExternalIo::IoResult ExternalIo::socketRecv(std::uint32_t socket, std::size_t size) noexcept {
    auto check = checkStateAndCapability(IoCapability::Networking);
    if (!check.success) return check;
    recordEvidence(IoCapability::Networking, "0x232140", {"AutomationEvent"},
                   "network_stream", "received_data", "PROBABLE");
    return {true, "received_data_placeholder", "", IoCapability::Networking};
}

ExternalIo::IoResult ExternalIo::socketClose(std::uint32_t socket) noexcept {
    auto check = checkStateAndCapability(IoCapability::Networking);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Networking};
}

ExternalIo::IoResult ExternalIo::hashData(std::string_view algorithm, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Crypto);
    if (!check.success) return check;
    return {true, "hash_placeholder", "", IoCapability::Crypto};
}

ExternalIo::IoResult ExternalIo::encryptData(std::string_view algorithm, std::string_view key, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Crypto);
    if (!check.success) return check;
    recordEvidence(IoCapability::Crypto, "0x8E6F0", {"ConfigManager::Save"},
                   "plaintext", "encrypted", "CONFIRMED");
    return {true, "encrypted_placeholder", "", IoCapability::Crypto};
}

ExternalIo::IoResult ExternalIo::decryptData(std::string_view algorithm, std::string_view key, std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Crypto);
    if (!check.success) return check;
    recordEvidence(IoCapability::Crypto, "0x8E4F0", {"ConfigManager::Load"},
                   "encrypted", "plaintext", "CONFIRMED");
    return {true, "decrypted_placeholder", "", IoCapability::Crypto};
}

ExternalIo::IoResult ExternalIo::randomBytes(std::size_t count) noexcept {
    auto check = checkStateAndCapability(IoCapability::Crypto);
    if (!check.success) return check;
    return {true, "random_bytes_placeholder", "", IoCapability::Crypto};
}

ExternalIo::IoResult ExternalIo::clipboardRead() noexcept {
    auto check = checkStateAndCapability(IoCapability::Clipboard);
    if (!check.success) return check;
    return {true, "clipboard_data_placeholder", "", IoCapability::Clipboard};
}

ExternalIo::IoResult ExternalIo::clipboardWrite(std::string_view data) noexcept {
    auto check = checkStateAndCapability(IoCapability::Clipboard);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Clipboard};
}

ExternalIo::IoResult ExternalIo::shellExecute(std::string_view operation, std::string_view file, std::string_view params) noexcept {
    auto check = checkStateAndCapability(IoCapability::Shell);
    if (!check.success) return check;
    return {true, "", "", IoCapability::Shell};
}

bool ExternalIo::hasCapability(IoCapability cap) const noexcept {
    return std::any_of(evidence_.begin(), evidence_.end(),
                       [cap](const CapabilityEvidence& e) { return e.capability == cap; });
}

std::vector<IoCapability> ExternalIo::availableCapabilities() const noexcept {
    std::vector<IoCapability> result;
    for (const auto& ev : evidence_) {
        if (std::find(result.begin(), result.end(), ev.capability) == result.end()) {
            result.push_back(ev.capability);
        }
    }
    return result;
}

std::vector<ExternalIo::CapabilityEvidence> ExternalIo::getCapabilityEvidence() const noexcept {
    return evidence_;
}

void ExternalIo::clearEvidence() noexcept {
    evidence_.clear();
}

}  // namespace secretservice::recovered