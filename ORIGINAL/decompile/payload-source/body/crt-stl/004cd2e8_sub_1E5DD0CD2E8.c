// RVA 0x4cd2e8  size 32 B  kind function
// class -
// symbol sub_1E5DD0CD2E8  category crt-stl
// body is Hex-Rays output, unmodified: 004cd2e8.c
// RVA 0x4CD2E8  EA 0x1E5DD0CD2E8  size 32
// name sub_1E5DD0CD2E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CD2E8(signed int a1, __int16 *a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int8 v4; // al

  v4 = 0;
  if ( a4 == 10 )
    v4 = a1 < 0;
  return sub_1E5DD0CD24C(a1, a2, a3, a4, v4);
}

