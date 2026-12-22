// RVA 0xcec90  size 86 B  kind function
// class -
// symbol sub_1E5DCCCEC90  category unclassified
// body is Hex-Rays output, unmodified: 000cec90.c
// RVA 0xCEC90  EA 0x1E5DCCCEC90  size 86
// name sub_1E5DCCCEC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCEC90(__int64 a1, _QWORD *a2, __int64 a3)
{
  sub_1E5DCCD1390(a3 + 304, *(_QWORD *)(a1 + 8));
  sub_1E5DCCD32C0(*(_QWORD *)(a1 + 8) - 304LL);
  *(_QWORD *)(a1 + 8) -= 304LL;
  *a2 = a3;
  return a2;
}

