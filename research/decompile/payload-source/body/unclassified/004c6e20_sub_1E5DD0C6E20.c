// RVA 0x4c6e20  size 102 B  kind function
// class -
// symbol sub_1E5DD0C6E20  category unclassified
// body is Hex-Rays output, unmodified: 004c6e20.c
// RVA 0x4C6E20  EA 0x1E5DD0C6E20  size 102
// name sub_1E5DD0C6E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0C6E20()
{
  __int16 v0; // ax
  double v1; // xmm0_8

  v0 = sub_1E5DD0E2350();
  if ( v0 )
  {
    if ( (unsigned int)(v0 - 1) >= 2 )
    {
      v1 = sub_1E5DD0D3380();
      if ( v1 >= -2147483648.0 && v1 <= 2147483647.0 )
        return (unsigned int)(int)v1;
    }
    sub_1E5DD0E3690(1);
  }
  return 0;
}

