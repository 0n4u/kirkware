// RVA 0x4a29c0  size 7 B  kind function
// class -
// symbol LeaveCriticalSection  category crt-stl
// body is Hex-Rays output, unmodified: 004a29c0.c
// RVA 0x4A29C0  EA 0x1E5DD0A29C0  size 7
// name LeaveCriticalSection
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  __imp_LeaveCriticalSection(lpCriticalSection);
}

