// RVA 0x4485a0  size 136 B  kind function
// class -
// symbol sub_1E5DD0485A0  category unclassified
// body is Hex-Rays output, unmodified: 004485a0.c
// RVA 0x4485A0  EA 0x1E5DD0485A0  size 136
// name sub_1E5DD0485A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0485A0(_DWORD *a1, int a2, int a3, int a4)
{
  double v5; // xmm0_8

  if ( a4 )
  {
    if ( !a2 || !a3 )
    {
      *a1 = 0;
      return 1;
    }
    v5 = sub_1E5DD0D7BE0();
    if ( v5 <= 2147483647.0 && v5 >= -2147483648.0 )
    {
      *a1 = (int)v5;
      return 1;
    }
  }
  return 0;
}

