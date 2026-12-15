// RVA 0x49a50  size 71 B  kind function
// class -
// symbol sub_1E5DCC49A50  category unclassified
// body is Hex-Rays output, unmodified: 00049a50.c
// RVA 0x49A50  EA 0x1E5DCC49A50  size 71
// name sub_1E5DCC49A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCC49A50(_BYTE *a1, __int64 a2)
{
  __int64 i; // rdi

  for ( i = a2; i; --i )
  {
    *a1 = 0;
    sub_1E5DCC4A610(a1 + 8, 0);
    a1 += 16;
  }
  return a1;
}

