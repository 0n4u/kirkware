// RVA 0x11190  size 52 B  kind function
// class -
// symbol sub_1E5DCC11190  category unclassified
// body is Hex-Rays output, unmodified: 00011190.c
// RVA 0x11190  EA 0x1E5DCC11190  size 52
// name sub_1E5DCC11190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC11190(const void *a1, size_t a2, const void *a3, __int64 a4)
{
  if ( a2 != a4 )
    return 0;
  if ( a2 )
    return memcmp(a1, a3, a2) == 0;
  return 1;
}

