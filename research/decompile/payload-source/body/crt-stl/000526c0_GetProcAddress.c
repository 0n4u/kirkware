// RVA 0x526c0  size 7 B  kind function
// class -
// symbol GetProcAddress  category crt-stl
// body is Hex-Rays output, unmodified: 000526c0.c
// RVA 0x526C0  EA 0x1E5DCC526C0  size 7
// name GetProcAddress
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  return __imp_GetProcAddress(hModule, lpProcName);
}

