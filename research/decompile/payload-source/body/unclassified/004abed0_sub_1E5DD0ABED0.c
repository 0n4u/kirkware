// RVA 0x4abed0  size 39 B  kind function
// class -
// symbol sub_1E5DD0ABED0  category unclassified
// body is Hex-Rays output, unmodified: 004abed0.c
// RVA 0x4ABED0  EA 0x1E5DD0ABED0  size 39
// name sub_1E5DD0ABED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0ABED0(_BYTE *a1, char a2, char a3, char a4, char a5, char a6)
{
  _BYTE *result; // rax

  *a1 = a2;
  a1[4] = a6;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  a1[3] = a5;
  if ( a5 == 8 )
    a1[3] = 9;
  return result;
}

