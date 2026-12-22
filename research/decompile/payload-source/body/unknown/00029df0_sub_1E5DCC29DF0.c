// RVA 0x29df0  size 24 B  kind function
// class -
// symbol sub_1E5DCC29DF0  category unknown
// body is Hex-Rays output, unmodified: 00029df0.c
// RVA 0x29DF0  EA 0x1E5DCC29DF0  size 24
// name sub_1E5DCC29DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC29DF0(_QWORD *a1)
{
  _QWORD *v1; // rdx

  v1 = a1;
  if ( a1[3] > 0xFu )
    v1 = (_QWORD *)*a1;
  return (char *)v1 + a1[2] - 1;
}

