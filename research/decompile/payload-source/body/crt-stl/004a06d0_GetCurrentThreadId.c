// RVA 0x4a06d0  size 7 B  kind function
// class -
// symbol GetCurrentThreadId  category crt-stl
// body is Hex-Rays output, unmodified: 004a06d0.c
// RVA 0x4A06D0  EA 0x1E5DD0A06D0  size 7
// name GetCurrentThreadId
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
DWORD __stdcall GetCurrentThreadId()
{
  return __imp_GetCurrentThreadId();
}

