// RVA 0x5440c0  size 106 B  kind function
// class -
// symbol sub_1E5DD1440C0  category unclassified
// body is Hex-Rays output, unmodified: 005440c0.c
// RVA 0x5440C0  EA 0x1E5DD1440C0  size 106
// name sub_1E5DD1440C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1440C0(__int64 a1, __int64 *a2, __int64 a3, char a4, size_t a5)
{
  __int64 v5; // rbx
  __int64 v7; // rbx

  v5 = *a2;
  if ( !a3 )
    return 0xFFFFFFFFLL;
  *(_BYTE *)(v5 + a1) = a4;
  v7 = v5 + 1;
  if ( a3 - 1 < a5 )
    return 0xFFFFFFFFLL;
  memset((void *)(v7 + a1), 0, a5);
  *a2 = v7 + a5;
  return 0;
}

