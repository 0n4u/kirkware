// RVA 0x526b0  size 7 B  kind function
// class -
// symbol GetModuleHandleA  category crt-stl
// body is Hex-Rays output, unmodified: 000526b0.c
// RVA 0x526B0  EA 0x1E5DCC526B0  size 7
// name GetModuleHandleA
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  return __imp_GetModuleHandleA(lpModuleName);
}

