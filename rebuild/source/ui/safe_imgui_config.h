#pragma once
// All fonts are data resources; no runtime file access, clipboard, IME or gamepad.
#define IMGUI_DISABLE_DEFAULT_FILE_FUNCTIONS
#define IMGUI_DISABLE_WIN32_DEFAULT_CLIPBOARD_FUNCTIONS
#define IMGUI_DISABLE_WIN32_DEFAULT_IME_FUNCTIONS
#define IMGUI_IMPL_WIN32_DISABLE_GAMEPAD
using ImFileHandle = void*;
ImFileHandle ImFileOpen(const char*, const char*);
bool ImFileClose(ImFileHandle);
unsigned long long ImFileGetSize(ImFileHandle);
unsigned long long ImFileRead(void*, unsigned long long, unsigned long long, ImFileHandle);
unsigned long long ImFileWrite(const void*, unsigned long long, unsigned long long, ImFileHandle);
