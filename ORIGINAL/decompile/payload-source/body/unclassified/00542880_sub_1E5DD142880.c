// RVA 0x542880  size 17 B  kind function
// class -
// symbol sub_1E5DD142880  category unclassified
// body is Hex-Rays output, unmodified: 00542880.c
// RVA 0x542880  EA 0x1E5DD142880  size 17
// name sub_1E5DD142880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD142880(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 192);
  *(_QWORD *)(a1 + 120) = a2;
  *result = 0;
  return result;
}

