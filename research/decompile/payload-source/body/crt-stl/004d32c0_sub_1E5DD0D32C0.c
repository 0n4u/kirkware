// RVA 0x4d32c0  size 100 B  kind function
// class -
// symbol sub_1E5DD0D32C0  category crt-stl
// body is Hex-Rays output, unmodified: 004d32c0.c
// RVA 0x4D32C0  EA 0x1E5DD0D32C0  size 100
// name sub_1E5DD0D32C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D32C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // ax
  __int64 v5; // rcx
  float v6; // xmm0_4

  v4 = sub_1E5DD0E23B0(a1, a2, a3, a4);
  if ( v4 )
  {
    v5 = (unsigned int)(v4 - 1);
    if ( (unsigned int)v5 >= 2 )
    {
      v6 = sub_1E5DD0D3330(v5);
      if ( v6 >= -2147483600.0 && v6 <= 2147483600.0 )
        return (unsigned int)(int)v6;
    }
    sub_1E5DD0E3690(1);
  }
  return 0;
}

