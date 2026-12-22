// RVA 0x118a40  size 123 B  kind function
// class -
// symbol sub_1E5DCD18A40  category unclassified
// body is Hex-Rays output, unmodified: 00118a40.c
// RVA 0x118A40  EA 0x1E5DCD18A40  size 123
// name sub_1E5DCD18A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD18A40(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a2;
  a1[1] = 0;
  a1[2] = 0;
  *a1 = v2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a2[1] = 0;
  a2[2] = 0;
  sub_1E5DCCF3F00(a1 + 3);
  a1[3] = a2[3];
  a1[4] = a2[4];
  a2[3] = 0;
  a2[4] = 0;
  return a1;
}

