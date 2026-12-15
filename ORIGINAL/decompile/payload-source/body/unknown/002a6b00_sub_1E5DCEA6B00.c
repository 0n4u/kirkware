// RVA 0x2a6b00  size 49 B  kind function
// class -
// symbol sub_1E5DCEA6B00  category unknown
// body is Hex-Rays output, unmodified: 002a6b00.c
// RVA 0x2A6B00  EA 0x1E5DCEA6B00  size 49
// name sub_1E5DCEA6B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCEA6B00(_QWORD *a1, bool *a2)
{
  bool result; // al

  result = _std_find_trivial_8(qword_1E5DD76B828, xmmword_1E5DD76B830, *a1) != (_QWORD)xmmword_1E5DD76B830;
  *a2 = result;
  return result;
}

