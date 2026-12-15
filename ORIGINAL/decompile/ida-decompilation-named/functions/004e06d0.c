// RVA 0x4E06D0  EA 0x1E5DD0E06D0  size 9
// name sub_1E5DD0E06D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i __fastcall sub_1E5DD0E06D0(int a1)
{
  return _mm_cvtsi32_si128(a1 | 0x400000u);
}

