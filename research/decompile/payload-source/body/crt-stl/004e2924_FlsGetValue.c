// RVA 0x4e2924  size 7 B  kind function
// class -
// symbol FlsGetValue  category crt-stl
// body is Hex-Rays output, unmodified: 004e2924.c
// RVA 0x4E2924  EA 0x1E5DD0E2924  size 7
// name FlsGetValue
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)
{
  return __imp_FlsGetValue(dwFlsIndex);
}

