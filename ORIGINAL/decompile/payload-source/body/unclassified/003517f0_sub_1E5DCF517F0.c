// RVA 0x3517f0  size 60 B  kind function
// class -
// symbol sub_1E5DCF517F0  category unclassified
// body is Hex-Rays output, unmodified: 003517f0.c
// RVA 0x3517F0  EA 0x1E5DCF517F0  size 60
// name sub_1E5DCF517F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF517F0(int a1, __int64 a2)
{
  int v2; // r11d
  int v3; // r8d
  int v4; // r10d

  v2 = 0;
  v3 = 256;
  do
  {
    v4 = (v3 + v2) >> 1;
    if ( a1 < *(_DWORD *)(a2 + 4LL * v4) )
    {
      v3 = (v3 + v2) >> 1;
      v4 = v2;
    }
    v2 = v4;
  }
  while ( v3 - v4 != 1 );
  return (unsigned int)v4;
}

