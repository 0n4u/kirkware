// RVA 0x3c42f0  size 115 B  kind function
// class -
// symbol sub_1E5DCFC42F0  category unclassified
// body is Hex-Rays output, unmodified: 003c42f0.c
// RVA 0x3C42F0  EA 0x1E5DCFC42F0  size 115
// name sub_1E5DCFC42F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC42F0(__int64 a1, unsigned int a2)
{
  unsigned __int8 *v2; // r8
  unsigned int v3; // r9d
  unsigned int v4; // ecx
  unsigned int v6; // edx

  v2 = *(unsigned __int8 **)(a1 + 24);
  v3 = 0;
  v4 = v2[15] | ((v2[14] | ((v2[13] | (v2[12] << 8)) << 8)) << 8);
  if ( a2 < v4 )
    return 0;
  v6 = a2 - v4;
  if ( v6 < (v2[19] | ((v2[18] | ((v2[17] | (v2[16] << 8)) << 8)) << 8)) )
    return (v2[2 * v6 + 20] << 8) | (unsigned int)v2[2 * v6 + 21];
  return v3;
}

