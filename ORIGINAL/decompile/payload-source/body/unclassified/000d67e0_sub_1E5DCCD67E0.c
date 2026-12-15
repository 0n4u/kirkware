// RVA 0xd67e0  size 44 B  kind function
// class -
// symbol sub_1E5DCCD67E0  category unclassified
// body is Hex-Rays output, unmodified: 000d67e0.c
// RVA 0xD67E0  EA 0x1E5DCCD67E0  size 44
// name sub_1E5DCCD67E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DCCD67E0(struct _RTL_CRITICAL_SECTION *a1)
{
  if ( InitializeCriticalSectionAndSpinCount(a1, 0x80000000) )
    return 0;
  else
    return GetLastError();
}

