// RVA 0xde140  size 29 B  kind function
// class -
// symbol sub_1E5DCCDE140  category unclassified
// body is Hex-Rays output, unmodified: 000de140.c
// RVA 0xDE140  EA 0x1E5DCCDE140  size 29
// name sub_1E5DCCDE140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCDE140(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1 + 9;
  if ( a1[12] > 0xFu )
    v2 = (_QWORD *)*v2;
  *a2 = v2;
  a2[1] = a1[13];
  return a2;
}

