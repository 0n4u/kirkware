// RVA 0x52a740  size 185 B  kind function
// class -
// symbol sub_1E5DD12A740  category unclassified
// body is Hex-Rays output, unmodified: 0052a740.c
// RVA 0x52A740  EA 0x1E5DD12A740  size 185
// name sub_1E5DD12A740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A740(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v6; // r11
  unsigned __int64 i; // r8
  unsigned __int64 v9; // r8

  v4 = 8 * a2;
  if ( 8 * a2 < a4 )
  {
    v6 = 8 * a2;
LABEL_3:
    for ( i = 0; i < v6; ++i )
      *(_BYTE *)(a3 + i) = *(_QWORD *)(a1 + 8 * (i >> 3)) >> (8 * ((unsigned __int8)i & 7u));
    if ( v4 < a4 )
      memset((void *)(v4 + a3), 0, a4 - v4);
    return 0;
  }
  v6 = a4;
  v9 = a4;
  if ( 8 * a2 <= a4 )
    goto LABEL_3;
  while ( !(unsigned __int8)(*(_QWORD *)(a1 + 8 * (v9 >> 3)) >> (8 * ((unsigned __int8)v9 & 7u))) )
  {
    if ( ++v9 >= v4 )
      goto LABEL_3;
  }
  return 4294967288LL;
}

