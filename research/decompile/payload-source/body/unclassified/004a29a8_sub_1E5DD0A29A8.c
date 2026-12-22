// RVA 0x4a29a8  size 15 B  kind function
// class -
// symbol sub_1E5DD0A29A8  category unclassified
// body is Hex-Rays output, unmodified: 004a29a8.c
// RVA 0x4A29A8  EA 0x1E5DD0A29A8  size 15
// name sub_1E5DD0A29A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DD0A29A8(struct _RTL_CRITICAL_SECTION *a1)
{
  return InitializeCriticalSectionEx(a1, 0xFA0u, 0);
}

