// RVA 0x56aea0  size 19 B  kind function
// class -
// symbol sub_1E5DD16AEA0  category unclassified
// body is Hex-Rays output, unmodified: 0056aea0.c
// RVA 0x56AEA0  EA 0x1E5DD16AEA0  size 19
// name sub_1E5DD16AEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DD16AEA0(__int64 a1)
{
  __m128 result; // xmm0

  _RCX = a1 | 0x8000000000000LL;
  __asm { vmovq   xmm0, rcx }
  return result;
}

