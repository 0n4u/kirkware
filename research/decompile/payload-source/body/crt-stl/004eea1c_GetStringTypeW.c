// RVA 0x4eea1c  size 7 B  kind function
// class -
// symbol GetStringTypeW  category crt-stl
// body is Hex-Rays output, unmodified: 004eea1c.c
// RVA 0x4EEA1C  EA 0x1E5DD0EEA1C  size 7
// name GetStringTypeW
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  return __imp_GetStringTypeW(dwInfoType, lpSrcStr, cchSrc, lpCharType);
}

