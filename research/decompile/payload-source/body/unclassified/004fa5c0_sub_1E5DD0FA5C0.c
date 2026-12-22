// RVA 0x4fa5c0  size 107 B  kind function
// class -
// symbol sub_1E5DD0FA5C0  category unclassified
// body is Hex-Rays output, unmodified: 004fa5c0.c
// RVA 0x4FA5C0  EA 0x1E5DD0FA5C0  size 107
// name sub_1E5DD0FA5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA5C0(const void *a1, size_t a2, char *a3, size_t a4, size_t *a5)
{
  if ( a2 > a4 )
    return 4294967158LL;
  memmove(a3, a1, a2);
  memset(&a3[a2], 0, a4 - a2);
  *a5 = a2;
  return 0;
}

