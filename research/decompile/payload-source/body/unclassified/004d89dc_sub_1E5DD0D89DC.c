// RVA 0x4d89dc  size 93 B  kind function
// class -
// symbol sub_1E5DD0D89DC  category unclassified
// body is Hex-Rays output, unmodified: 004d89dc.c
// RVA 0x4D89DC  EA 0x1E5DD0D89DC  size 93
// name sub_1E5DD0D89DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D89DC(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx

  if ( a1 >= 0x1FFFFFFFFFFFFFFFLL )
    return 0;
  if ( a2 >= 0xFFFFFFFFFFFFFFFFuLL / a3 )
    return 0;
  v3 = 8 * a1;
  if ( ~v3 <= a3 * a2 )
    return 0;
  v4 = sub_1E5DD0E22D0(a3 * a2 + v3);
  sub_1E5DD0E06E0(nullptr);
  return v4;
}

