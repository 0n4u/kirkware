#include "capture_preview.hpp"

#if KIRKWARE_ENABLE_HOOKS && defined(KIRKWARE_REAL_IMGUI)

#include <d3d9.h>
#include <wincodec.h>
#include <imgui.h>

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

#include "../debug/kw_log.hpp"
#include "../menu/config_persistence.hpp"

namespace kirkware::capture_preview {
namespace {

// Tiny COM holder: the payload avoids ATL/WRL so the DLL stays self-contained.
template <typename T>
struct ComHolder {
    T* ptr = nullptr;
    ~ComHolder() {
        if (ptr) ptr->Release();
    }
    T** put() noexcept { return &ptr; }
    T* operator->() const noexcept { return ptr; }
    explicit operator bool() const noexcept { return ptr != nullptr; }
};

bool g_com_owned = false;
bool g_com_ready = false;

bool EnsureCom() noexcept {
    if (g_com_ready) return true;
    const HRESULT hr = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    if (SUCCEEDED(hr)) g_com_owned = true;
    // RPC_E_CHANGED_MODE means the game initialized COM in another apartment;
    // WIC still works there, we just must not uninitialize it.
    g_com_ready = SUCCEEDED(hr) || hr == RPC_E_CHANGED_MODE;
    return g_com_ready;
}

std::string Narrow(const wchar_t* wide) {
    if (!wide || !wide[0]) return {};
    const int length = WideCharToMultiByte(CP_UTF8, 0, wide, -1, nullptr, 0, nullptr, nullptr);
    if (length <= 1) return {};
    std::string out(static_cast<std::size_t>(length - 1), '\0');
    WideCharToMultiByte(CP_UTF8, 0, wide, -1, out.data(), length, nullptr, nullptr);
    return out;
}

struct State {
    std::mutex mutex;
    std::wstring pending_path;
    std::string pending_name;
    bool pending = false;

    IDirect3DTexture9* texture = nullptr;
    unsigned texture_w = 0;
    unsigned texture_h = 0;
    ULONGLONG show_until = 0;
    std::string label;
};

State& S() noexcept {
    static State state;
    return state;
}

bool DecodeToBgra(const wchar_t* path, std::vector<unsigned char>& out,
                  unsigned& width, unsigned& height, std::string& error) {
    error.clear();
    if (!EnsureCom()) {
        error = "CoInitializeEx failed";
        return false;
    }
    ComHolder<IWICImagingFactory> factory;
    HRESULT hr = CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                  IID_PPV_ARGS(factory.put()));
    if (FAILED(hr) || !factory) {
        error = "WIC factory";
        return false;
    }
    ComHolder<IWICBitmapDecoder> decoder;
    hr = factory->CreateDecoderFromFilename(path, nullptr, GENERIC_READ,
                                            WICDecodeMetadataCacheOnDemand, decoder.put());
    if (FAILED(hr) || !decoder) {
        error = "decoder";
        return false;
    }
    ComHolder<IWICBitmapFrameDecode> frame;
    hr = decoder->GetFrame(0, frame.put());
    if (FAILED(hr) || !frame) {
        error = "frame";
        return false;
    }
    ComHolder<IWICFormatConverter> converter;
    hr = factory->CreateFormatConverter(converter.put());
    if (FAILED(hr) || !converter) {
        error = "converter";
        return false;
    }
    // 32bppBGRA matches D3DFMT_A8R8G8B8 byte order on little-endian x64.
    hr = converter->Initialize(frame.ptr, GUID_WICPixelFormat32bppBGRA,
                               WICBitmapDitherTypeNone, nullptr, 0.0,
                               WICBitmapPaletteTypeCustom);
    if (FAILED(hr)) {
        error = "convert";
        return false;
    }
    UINT w = 0;
    UINT h = 0;
    if (FAILED(converter->GetSize(&w, &h)) || w == 0 || h == 0 || w > 8192 || h > 8192) {
        error = "size";
        return false;
    }
    const UINT stride = w * 4u;
    const UINT bytes = stride * h;
    out.resize(bytes);
    hr = converter->CopyPixels(nullptr, stride, bytes, out.data());
    if (FAILED(hr)) {
        error = "pixels";
        out.clear();
        return false;
    }
    width = w;
    height = h;
    return true;
}

void ReleaseTexture() noexcept {
    State& s = S();
    if (s.texture) {
        s.texture->Release();
        s.texture = nullptr;
    }
    s.texture_w = 0;
    s.texture_h = 0;
    s.show_until = 0;
}

void UploadTexture(IDirect3DDevice9* device, const std::vector<unsigned char>& pixels,
                   unsigned width, unsigned height) noexcept {
    State& s = S();
    ReleaseTexture();
    IDirect3DTexture9* texture = nullptr;
    if (FAILED(device->CreateTexture(width, height, 1, D3DUSAGE_DYNAMIC,
                                     D3DFMT_A8R8G8B8, D3DPOOL_DEFAULT, &texture, nullptr)) ||
        !texture) {
        KW_WARN(Render, "capture preview texture create failed %ux%u", width, height);
        return;
    }
    D3DLOCKED_RECT locked{};
    if (FAILED(texture->LockRect(0, &locked, nullptr, D3DLOCK_DISCARD))) {
        texture->Release();
        KW_WARN(Render, "capture preview texture lock failed");
        return;
    }
    const auto* src = pixels.data();
    auto* dst = static_cast<unsigned char*>(locked.pBits);
    const std::size_t row = static_cast<std::size_t>(width) * 4u;
    for (unsigned y = 0; y < height; ++y) {
        std::memcpy(dst, src, row);
        src += row;
        dst += locked.Pitch;
    }
    texture->UnlockRect(0);
    s.texture = texture;
    s.texture_w = width;
    s.texture_h = height;
    s.show_until = GetTickCount64() + 6000;
}

} // namespace

void NoteScreenshotImpl(const wchar_t* path) {
    if (!path || !path[0]) return;
    State& s = S();
    std::lock_guard<std::mutex> lock(s.mutex);
    s.pending_path = path;
    s.pending_name = Narrow(path);
    const std::size_t slash = s.pending_name.find_last_of("\\/");
    if (slash != std::string::npos) s.pending_name.erase(0, slash + 1);
    s.pending = true;
}

void NoteScreenshot(const wchar_t* path) noexcept {
    try {
        NoteScreenshotImpl(path);
    } catch (...) {
        // A failed queue must never take the detour down.
    }
}

void RenderImpl(IDirect3DDevice9* device) {
    if (!device) return;
    const bool enabled = menu::GetConfigPersistence().Manager()
                             .Get<bool>("misc_screengrab_preview")
                             .value_or(false);
    if (!enabled) {
        if (S().texture) ReleaseTexture();
        return;
    }

    State& s = S();
    std::wstring path;
    bool load = false;
    {
        std::lock_guard<std::mutex> lock(s.mutex);
        if (s.pending) {
            path = s.pending_path;
            s.pending = false;
            s.pending_path.clear();
            load = true;
        }
    }
    if (load) {
        std::vector<unsigned char> pixels;
        unsigned width = 0;
        unsigned height = 0;
        std::string error;
        if (DecodeToBgra(path.c_str(), pixels, width, height, error)) {
            UploadTexture(device, pixels, width, height);
            if (s.texture) {
                s.label = Narrow(path.c_str());
                const std::size_t slash = s.label.find_last_of("\\/");
                if (slash != std::string::npos) s.label.erase(0, slash + 1);
                KW_INFO(Render, "capture preview '%s' %ux%u texture=1", s.label.c_str(),
                        width, height);
            }
        } else {
            KW_WARN(Render, "capture preview decode failed '%s': %s",
                    Narrow(path.c_str()).c_str(), error.c_str());
        }
    }

    if (!s.texture || GetTickCount64() > s.show_until) return;

    ImGui::SetNextWindowPos(ImVec2(16.0f, 16.0f), ImGuiCond_Always);
    ImGui::SetNextWindowBgAlpha(0.92f);
    const ImGuiWindowFlags flags =
        ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_AlwaysAutoResize |
        ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoFocusOnAppearing |
        ImGuiWindowFlags_NoNav;
    if (ImGui::Begin("Capture Preview", nullptr, flags)) {
        const float max_w = 420.0f;
        const float max_h = 260.0f;
        const float scale = std::min({1.0f, max_w / static_cast<float>(s.texture_w),
                                      max_h / static_cast<float>(s.texture_h)});
        ImGui::Image(reinterpret_cast<ImTextureID>(
                         static_cast<intptr_t>(reinterpret_cast<std::uintptr_t>(s.texture))),
                     ImVec2(static_cast<float>(s.texture_w) * scale,
                            static_cast<float>(s.texture_h) * scale));
        ImGui::TextDisabled("%s  %ux%u", s.label.c_str(), s.texture_w, s.texture_h);
    }
    ImGui::End();
    KW_EVERY_MS("capture.preview", 1000, Render, Debug, "capture preview show=1 %ux%u",
                s.texture_w, s.texture_h);
}

void Render(IDirect3DDevice9* device) noexcept {
    try {
        RenderImpl(device);
    } catch (...) {
        KW_WARN(Render, "capture preview frame threw; skipping the window");
    }
}

void Invalidate() noexcept {
    ReleaseTexture();
}

void Shutdown() noexcept {
    ReleaseTexture();
    if (g_com_owned) {
        CoUninitialize();
        g_com_owned = false;
    }
    g_com_ready = false;
}

} // namespace kirkware::capture_preview

#endif
