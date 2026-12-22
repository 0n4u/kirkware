// RVA 0x545040  size 72 B  kind function
// class -
// symbol sub_1E5DD145040  category unclassified
// body is Hex-Rays output, unmodified: 00545040.c
// RVA 0x545040  EA 0x1E5DD145040  size 72
// name sub_1E5DD145040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD145040(_QWORD *a1)
{
  __int64 v1; // rcx
  int v2; // edx

  if ( a1[32] < a1[38] )
    return 1;
  v1 = a1[29];
  if ( *(_WORD *)(v1 + 6) || *(_BYTE *)(v1 + 8) )
    return 1;
  v2 = *(unsigned __int16 *)(v1 + 9) - *(unsigned __int16 *)(v1 + 1);
  if ( !v2 )
    v2 = *(unsigned __int8 *)(v1 + 11) - *(unsigned __int8 *)(v1 + 3);
  return v2 != 0;
}

