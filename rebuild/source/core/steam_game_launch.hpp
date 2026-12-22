#pragma once

#include <windows.h>
#include <shellapi.h>
#include <objbase.h>

namespace kirkware::steam_game_launch {
enum class Status { NotRequested, AlreadyReady, Accepted, ComFailed = 108, DispatchFailed = 109 };
struct Result {
    Status status;
    DWORD error;
};
inline Result RequestIfNeeded(bool requested, bool already_ready) {
    if (!requested)
        return {Status::NotRequested, ERROR_SUCCESS};
    if (already_ready)
        return {Status::AlreadyReady, ERROR_SUCCESS};

    const HRESULT initialized = CoInitializeEx(
        nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
    if (FAILED(initialized))
        return {Status::ComFailed, static_cast<DWORD>(initialized)};

    // Valve documents steam://run/<id>//<args>/. This fixed, URI-encoded
    // argument list is per request; saved Steam launch options are untouched.
    // https://developer.valvesoftware.com/wiki/Steam_browser_protocol
    SHELLEXECUTEINFOW launch{};
    launch.cbSize = sizeof(launch);
    launch.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC |
                   SEE_MASK_FLAG_NO_UI;
    launch.lpVerb = L"open";
    launch.lpFile =
        L"steam://run/4000//-insecure%20-noaddons%20-noworkshop%20%2Bsv_lan%201/";
    launch.nShow = SW_SHOWNORMAL;
    const BOOL accepted = ShellExecuteExW(&launch);
    const DWORD error = accepted ? ERROR_SUCCESS : GetLastError();
    if (launch.hProcess)
        CloseHandle(launch.hProcess);
    // Both S_OK and S_FALSE acquire a COM reference; failures do not.
    CoUninitialize();
    return accepted ? Result{Status::Accepted, ERROR_SUCCESS} :
                      Result{Status::DispatchFailed,
                             error ? error : ERROR_GEN_FAILURE};
}
}
