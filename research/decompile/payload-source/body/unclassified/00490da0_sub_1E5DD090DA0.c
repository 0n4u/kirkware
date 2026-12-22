// RVA 0x490da0  size 85 B  kind function
// class -
// symbol sub_1E5DD090DA0  category unclassified
// body is Hex-Rays output, unmodified: 00490da0.c
// RVA 0x490DA0  EA 0x1E5DD090DA0  size 85
// name sub_1E5DD090DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD090DA0(_DWORD *a1, unsigned __int8 a2)
{
  unsigned __int8 v4; // r8
  unsigned int v5; // edx
  unsigned int v6; // ecx

  if ( a2 > 0xE0u )
    return 1;
  a1[7] = a2 / 0x2Du;
  v4 = a2 % 0x2Du;
  v5 = a2 % 0x2Du / 9;
  a1[6] = v5;
  v6 = v4 % 9u;
  a1[5] = v6;
  return v6 + v5 > 4;
}

