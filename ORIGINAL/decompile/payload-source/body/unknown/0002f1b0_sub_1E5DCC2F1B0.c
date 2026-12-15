// RVA 0x2f1b0  size 50 B  kind function
// class -
// symbol sub_1E5DCC2F1B0  category unknown
// body is Hex-Rays output, unmodified: 0002f1b0.c
// RVA 0x2F1B0  EA 0x1E5DCC2F1B0  size 50
// name sub_1E5DCC2F1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2F1B0(_QWORD *a1, _BYTE *a2, __m128i *a3)
{
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a3;
  sub_1E5DCC2EC20(a1, &v5, a2);
  *a1 = &std::ios_base::failure::vtable;
  return a1;
}

