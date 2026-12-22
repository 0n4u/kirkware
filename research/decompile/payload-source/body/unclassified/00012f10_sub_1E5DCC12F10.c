// RVA 0x12f10  size 68 B  kind function
// class -
// symbol sub_1E5DCC12F10  category unclassified
// body is Hex-Rays output, unmodified: 00012f10.c
// RVA 0x12F10  EA 0x1E5DCC12F10  size 68
// name sub_1E5DCC12F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC12F10(_QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  v2 = (_QWORD *)sub_1E5DD09BEE4(16);
  v2[1] = 0;
  *a1 = v2;
  *v2 = a1;
  return a1;
}

