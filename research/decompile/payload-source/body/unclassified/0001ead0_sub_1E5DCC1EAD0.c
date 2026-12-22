// RVA 0x1ead0  size 28 B  kind function
// class -
// symbol sub_1E5DCC1EAD0  category unclassified
// body is Hex-Rays output, unmodified: 0001ead0.c
// RVA 0x1EAD0  EA 0x1E5DCC1EAD0  size 28
// name sub_1E5DCC1EAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC1EAD0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1;
  if ( a1[3] > 0xFu )
    v2 = (_QWORD *)*a1;
  *a2 = v2;
  a2[1] = a1[2];
  return a2;
}

