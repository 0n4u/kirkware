// RVA 0x446640  size 247 B  kind function
// class -
// symbol sub_1E5DD046640  category unclassified
// body is Hex-Rays output, unmodified: 00446640.c
// RVA 0x446640  EA 0x1E5DD046640  size 247
// name sub_1E5DD046640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD046640(__int64 a1, __int64 a2, int a3, int a4)
{
  __int16 v4; // si
  double v7; // xmm0_8

  v4 = *(_WORD *)(a2 + 74);
  if ( (v4 & 1) == 0 )
    return 1;
  if ( a3 )
  {
    if ( *(_DWORD *)a2 )
    {
      v7 = sub_1E5DD0D7BE0();
      if ( v7 <= 2147483647.0 && v7 >= -2147483648.0 && (unsigned int)((int)v7 - 95000) <= 0x2710 )
        return 1;
    }
  }
  if ( (v4 & 0x20) != 0 || a4 == 2 )
  {
    sub_1E5DD044B20(a1, (__int64)"gamma value does not match sRGB", 2);
    return a4 == 2;
  }
  else
  {
    sub_1E5DD044B20(a1, (__int64)"gamma value does not match libpng estimate", 0);
    return a4 == 1;
  }
}

