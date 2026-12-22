// RVA 0x3ac230  size 79 B  kind function
// class -
// symbol sub_1E5DCFAC230  category unclassified
// body is Hex-Rays output, unmodified: 003ac230.c
// RVA 0x3AC230  EA 0x1E5DCFAC230  size 79
// name sub_1E5DCFAC230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC230(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r8
  int v3; // ecx
  unsigned int v4; // r10d
  int v5; // r11d
  unsigned int v6; // r9d
  unsigned int v7; // eax

  v2 = *(unsigned __int16 **)(a1 + 24);
  v3 = v2[2];
  v4 = (a2 >> 8) - v3;
  v5 = *v2;
  v6 = (unsigned __int8)a2 - v5;
  if ( v4 >= (unsigned int)v2[3] - v3 + 1 )
    return 0;
  v7 = v2[1] - v5 + 1;
  if ( v6 >= v7 )
    return 0;
  else
    return *(unsigned __int16 *)(*((_QWORD *)v2 + 2) + 2LL * (v6 + v4 * v7));
}

