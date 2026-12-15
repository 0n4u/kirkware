// RVA 0xcccc0  size 79 B  kind function
// class -
// symbol sub_1E5DCCCCCC0  category unclassified
// body is Hex-Rays output, unmodified: 000cccc0.c
// RVA 0xCCCC0  EA 0x1E5DCCCCCC0  size 79
// name sub_1E5DCCCCCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCCCC0(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  *a1 = *a5;
  a1[1] = *a4;
  sub_1E5DCC0F400((__int64)(a1 + 2), a3);
  sub_1E5DCC0F400((__int64)(a1 + 6), a2);
  return a1;
}

