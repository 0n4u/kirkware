// RVA 0x496900  size 84 B  kind function
// class -
// symbol sub_1E5DD096900  category unclassified
// body is Hex-Rays output, unmodified: 00496900.c
// RVA 0x496900  EA 0x1E5DD096900  size 84
// name sub_1E5DD096900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD096900(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // eax

  if ( !a1 )
    return 11;
  v2 = a1[5];
  if ( v2 > 4 )
    return 11;
  v3 = a1[6];
  if ( v3 > 4 || v2 + v3 > 4 || a1[7] > 4u )
    return 11;
  *(_BYTE *)a2 = v2 + 9 * (*((_BYTE *)a1 + 24) + 5 * *((_BYTE *)a1 + 28));
  *(_DWORD *)(a2 + 1) = *a1;
  return 0;
}

