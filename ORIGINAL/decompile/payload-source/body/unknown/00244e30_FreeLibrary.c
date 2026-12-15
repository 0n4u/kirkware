// RVA 0x244e30  size 7 B  kind function
// class -
// symbol FreeLibrary  category unknown
// body is Hex-Rays output, unmodified: 00244e30.c
// RVA 0x244E30  EA 0x1E5DCE44E30  size 7
// name FreeLibrary
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  return __imp_FreeLibrary(hLibModule);
}

