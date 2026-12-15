// RVA 0x1eb10  size 24 B  kind function
// class -
// symbol sub_1E5DCC1EB10  category unclassified
// body is Hex-Rays output, unmodified: 0001eb10.c
// RVA 0x1EB10  EA 0x1E5DCC1EB10  size 24
// name sub_1E5DCC1EB10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC1EB10(_QWORD *a1, _QWORD *a2)
{
  if ( a1[3] <= 0xFu )
    *a2 = a1;
  else
    *a2 = *a1;
  return a2;
}

