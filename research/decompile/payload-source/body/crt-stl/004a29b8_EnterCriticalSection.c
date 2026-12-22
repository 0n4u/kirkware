// RVA 0x4a29b8  size 7 B  kind function
// class -
// symbol EnterCriticalSection  category crt-stl
// body is Hex-Rays output, unmodified: 004a29b8.c
// RVA 0x4A29B8  EA 0x1E5DD0A29B8  size 7
// name EnterCriticalSection
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  __imp_EnterCriticalSection(lpCriticalSection);
}

