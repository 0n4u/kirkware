// RVA 0x545e90  size 34 B  kind function
// class -
// symbol sub_1E5DD145E90  category unclassified
// body is Hex-Rays output, unmodified: 00545e90.c
// RVA 0x545E90  EA 0x1E5DD145E90  size 34
// name sub_1E5DD145E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD145E90(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 18) == 2 || *(_BYTE *)(a1 + 18) == 3 )
    return 1;
  if ( *(_BYTE *)(a1 + 18) == 4 )
    return 4;
  return 0;
}

