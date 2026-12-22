// RVA 0x4e2914  size 7 B  kind function
// class -
// symbol FlsAlloc  category unclassified
// body is Hex-Rays output, unmodified: 004e2914.c
// RVA 0x4E2914  EA 0x1E5DD0E2914  size 7
// name FlsAlloc
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
{
  return __imp_FlsAlloc(lpCallback);
}

