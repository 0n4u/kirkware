// RVA 0x38c660  size 97 B  kind function
// class -
// symbol sub_1E5DCF8C660  category unclassified
// body is Hex-Rays output, unmodified: 0038c660.c
// RVA 0x38C660  EA 0x1E5DCF8C660  size 97
// name sub_1E5DCF8C660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C660(_DWORD *a1, int a2, int a3)
{
  int v3; // r10d
  __int64 v4; // rax
  unsigned int v5; // r8d
  int v6; // r9d
  int v8; // edx

  v3 = a1[186];
  v4 = a3;
  v5 = a1[187];
  v6 = a1[v4 + 107];
  if ( a2 < 0 )
  {
    v8 = (int)(a1[188] - v5 - a2 + v6) % v3 - (a1[188] - a2 + v6);
    if ( v8 <= 0 )
      return (unsigned int)v8;
    else
      return -v5;
  }
  else
  {
    if ( a2 + v6 + a1[188] - (int)(a2 + v6 + a1[188] - v5) % v3 >= 0 )
      return (unsigned int)(a2 + v6 + a1[188] - (int)(a2 + v6 + a1[188] - v5) % v3);
    return v5;
  }
}

