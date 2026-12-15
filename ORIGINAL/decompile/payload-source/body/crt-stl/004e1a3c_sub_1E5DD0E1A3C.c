// RVA 0x4e1a3c  size 56 B  kind function
// class -
// symbol sub_1E5DD0E1A3C  category crt-stl
// body is Hex-Rays output, unmodified: 004e1a3c.c
// RVA 0x4E1A3C  EA 0x1E5DD0E1A3C  size 56
// name sub_1E5DD0E1A3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E1A3C(char *a1)
{
  char v1; // dl
  char result; // al

  v1 = *a1;
  if ( *a1 >= 0 )
    return *a1 != 0;
  if ( (v1 & 0xE0) == 0xC0 )
    return 2;
  if ( (v1 & 0xF0) == 0xE0 )
    return 3;
  result = -1;
  if ( (v1 & 0xF8) == 0xF0 )
    return 4;
  return result;
}

