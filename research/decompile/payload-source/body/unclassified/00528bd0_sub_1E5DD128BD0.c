// RVA 0x528bd0  size 63 B  kind function
// class -
// symbol sub_1E5DD128BD0  category unclassified
// body is Hex-Rays output, unmodified: 00528bd0.c
// RVA 0x528BD0  EA 0x1E5DD128BD0  size 63
// name sub_1E5DD128BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD128BD0(__m128i *a1, unsigned __int64 a2, int a3)
{
  const __m128i *result; // rax
  __m128i *i; // rcx

  result = (const __m128i *)(a2 + 16LL * a3 - 16);
  *a1 = _mm_loadu_si128((const __m128i *)(a2 + 16LL * a3));
  for ( i = a1 + 1; (unsigned __int64)result > a2; ++i )
  {
    __asm { aesimc  xmm0, xmmword ptr [rax] }
    --result;
    *i = _XMM0;
  }
  *i = _mm_loadu_si128(result);
  return result;
}

