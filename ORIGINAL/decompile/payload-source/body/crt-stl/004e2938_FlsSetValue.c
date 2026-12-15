// RVA 0x4e2938  size 7 B  kind function
// class -
// symbol FlsSetValue  category crt-stl
// body is Hex-Rays output, unmodified: 004e2938.c
// RVA 0x4E2938  EA 0x1E5DD0E2938  size 7
// name FlsSetValue
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
BOOL __stdcall FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
{
  return __imp_FlsSetValue(dwFlsIndex, lpFlsData);
}

