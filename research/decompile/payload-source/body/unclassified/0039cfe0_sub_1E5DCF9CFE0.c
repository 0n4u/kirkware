// RVA 0x39cfe0  size 68 B  kind function
// class -
// symbol sub_1E5DCF9CFE0  category unclassified
// body is Hex-Rays output, unmodified: 0039cfe0.c
// RVA 0x39CFE0  EA 0x1E5DCF9CFE0  size 68
// name sub_1E5DCF9CFE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF9CFE0(__int64 a1, int a2, unsigned int a3, const void *a4)
{
  if ( !*(_BYTE *)a1 || *(_DWORD *)(a1 + 16) != a2 || *(_DWORD *)(a1 + 20) != a3 )
    return 1;
  if ( a3 )
    return memcmp(a4, *(const void **)(a1 + 24), 4LL * a3) != 0;
  return 0;
}

