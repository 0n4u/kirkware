// RVA 0x3c4710  size 51 B  kind function
// class -
// symbol sub_1E5DCFC4710  category unclassified
// body is Hex-Rays output, unmodified: 003c4710.c
// RVA 0x3C4710  EA 0x1E5DCFC4710  size 51
// name sub_1E5DCFC4710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4710(__int64 a1, int *a2)
{
  unsigned __int8 *v2; // r8

  v2 = *(unsigned __int8 **)(a1 + 24);
  a2[1] = 12;
  *a2 = v2[11] | ((v2[10] | ((v2[9] | (v2[8] << 8)) << 8)) << 8);
  return 0;
}

