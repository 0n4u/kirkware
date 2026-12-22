// RVA 0x8cf30  size 64 B  kind function
// class -
// symbol sub_1E5DCC8CF30  category crt-stl
// body is Hex-Rays output, unmodified: 0008cf30.c
// RVA 0x8CF30  EA 0x1E5DCC8CF30  size 64
// name sub_1E5DCC8CF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8CF30(char *a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( !a2 )
    return a1;
  v3 = 16 * a2;
  memset(a1, 0, 16 * a2);
  return &a1[v3];
}

