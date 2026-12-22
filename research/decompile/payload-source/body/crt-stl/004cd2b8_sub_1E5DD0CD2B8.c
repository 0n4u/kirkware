// RVA 0x4cd2b8  size 48 B  kind function
// class -
// symbol sub_1E5DD0CD2B8  category crt-stl
// body is Hex-Rays output, unmodified: 004cd2b8.c
// RVA 0x4CD2B8  EA 0x1E5DD0CD2B8  size 48
// name sub_1E5DD0CD2B8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0CD2B8(signed int a1, char *a2, unsigned int a3)
{
  char v3; // al

  v3 = 0;
  if ( a3 == 10 )
    v3 = a1 < 0;
  sub_1E5DD0CD0B0(a1, a2, 0xFFFFFFFFFFFFFFFFuLL, a3, v3);
  return a2;
}

