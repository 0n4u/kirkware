// RVA 0xd67d0  size 7 B  kind function
// class -
// symbol DeleteCriticalSection  category unclassified
// body is Hex-Rays output, unmodified: 000d67d0.c
// RVA 0xD67D0  EA 0x1E5DCCD67D0  size 7
// name DeleteCriticalSection
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  __imp_DeleteCriticalSection(lpCriticalSection);
}

