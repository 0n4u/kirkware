// RVA 0x2ff1d0  size 165 B  kind function
// class -
// symbol sub_1E5DCEFF1D0  category unclassified
// body is Hex-Rays output, unmodified: 002ff1d0.c
// RVA 0x2FF1D0  EA 0x1E5DCEFF1D0  size 165
// name sub_1E5DCEFF1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int __fastcall sub_1E5DCEFF1D0(_DWORD *a1, unsigned int *a2)
{
  unsigned int v3; // ebp
  unsigned int v4; // eax
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // r11
  unsigned int i; // edi

  v3 = *a1 ^ 0x80000000;
  v4 = (a1[1] ^ 0x80000000) - v3;
  if ( v4 == -1 )
    return (sub_1E5DCC12200(a2) + v3) ^ 0x80000000;
  v6 = v4 + 1;
  v7 = v4 + 1;
  v8 = v7 * (unsigned int)sub_1E5DCC12200(a2);
  if ( (unsigned int)v8 < v6 )
  {
    for ( i = -v6 % v6; (unsigned int)v8 < i; v8 = v7 * (unsigned int)sub_1E5DCC12200(a2) )
      ;
  }
  return (HIDWORD(v8) + v3) ^ 0x80000000;
}

