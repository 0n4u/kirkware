#pragma once

#include <windows.h>

#include <array>
#include <string_view>

#ifndef SECRETSS_BUILD_ID
#error SECRETSS_BUILD_ID is required
#endif

#define SECRETSS_STRINGIFY_INNER(value) #value
#define SECRETSS_STRINGIFY(value) SECRETSS_STRINGIFY_INNER(value)

inline constexpr char kSecretServiceBuildId[] =
    SECRETSS_STRINGIFY(SECRETSS_BUILD_ID);

#undef SECRETSS_STRINGIFY
#undef SECRETSS_STRINGIFY_INNER

using SecretServiceReadyCallback = void (*)(void*) noexcept;

enum class SecretServiceNativePhase
{
    CleaningTraces,
    WaitingForGame,
    PleaseWait,
    Injecting
};

using SecretServicePhaseCallback =
    void (*)(void*, SecretServiceNativePhase) noexcept;

struct SecretServiceNativeFailureDetail
{
    int code = 0;
    DWORD win32_error = 0;
    std::array<char, 128> detail{};
};

struct SecretServiceNativeResult
{
    int code = 0;
    const char* stage = "none";
    DWORD process_id = 0;
    SecretServiceNativeFailureDetail inner{};
};

SecretServiceNativeFailureDetail
GetSecretServiceInterfacesFailure() noexcept;

SecretServiceNativeFailureDetail
GetSecretServiceBootstrapFailure() noexcept;

SecretServiceNativeFailureDetail
GetSecretServiceHandoffFailure() noexcept;

SecretServiceNativeFailureDetail
GetSecretServiceEnvelopeFailure() noexcept;

SecretServiceNativeResult RunSecretServiceNativeChain(
    HINSTANCE instance,
    std::wstring_view username,
    SecretServiceReadyCallback ready_callback,
    void* ready_context,
    SecretServicePhaseCallback phase_callback,
    void* phase_context,
    bool clean_traces,
    bool run_garrys_mod);
