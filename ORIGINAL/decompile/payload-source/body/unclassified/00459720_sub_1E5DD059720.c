// RVA 0x459720  size 308 B  kind function
// class -
// symbol sub_1E5DD059720  category unclassified
// body is Hex-Rays output, unmodified: 00459720.c
// RVA 0x459720  EA 0x1E5DD059720  size 308
// name sub_1E5DD059720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD059720(const __m128i *a1, __m128 *a2, const __m128i *a3, __m128 *a4)
{
  __m128 v4; // xmm2
  const __m128i *result; // rax
  __int64 v10; // r10
  __m128 v21; // xmm4
  __m128 v23; // xmm5
  __m128 v25; // xmm6
  __m128 v26; // xmm7
  __m128 v27; // xmm8
  __m128 v28; // xmm0

  v4 = (__m128)_mm_loadu_si128(a1);
  result = a1 + 1;
  _XMM3 = _mm_xor_ps(v4, *a4);
  _XMM4 = _mm_xor_ps(v4, a4[1]);
  _XMM5 = _mm_xor_ps(v4, a4[2]);
  _XMM6 = _mm_xor_ps(v4, a4[3]);
  v10 = 13;
  _XMM7 = _mm_xor_ps(v4, a4[4]);
  _XMM8 = _mm_xor_ps(v4, a4[5]);
  _XMM2 = _mm_xor_ps(v4, a4[6]);
  do
  {
    _XMM0 = _mm_loadu_si128(result++);
    __asm
    {
      aesenc  xmm3, xmm0
      aesenc  xmm4, xmm0
      aesenc  xmm5, xmm0
      aesenc  xmm6, xmm0
      aesenc  xmm7, xmm0
      aesenc  xmm8, xmm0
      aesenc  xmm2, xmm0
    }
    --v10;
  }
  while ( v10 );
  _XMM1 = _mm_loadu_si128(a1 + 14);
  __asm
  {
    aesenclast xmm6, xmm1
    aesenclast xmm7, xmm1
    aesenclast xmm8, xmm1
    aesenclast xmm3, xmm1
  }
  __asm { aesenclast xmm4, xmm1 }
  v21 = _mm_xor_ps(_XMM4, (__m128)_mm_loadu_si128(a3 + 1));
  __asm { aesenclast xmm5, xmm1 }
  v23 = _mm_xor_ps(_XMM5, (__m128)_mm_loadu_si128(a3 + 2));
  __asm { aesenclast xmm2, xmm1 }
  v25 = _mm_xor_ps(_XMM6, (__m128)_mm_loadu_si128(a3 + 3));
  v26 = _mm_xor_ps(_XMM7, (__m128)_mm_loadu_si128(a3 + 4));
  v27 = _mm_xor_ps(_XMM8, (__m128)_mm_loadu_si128(a3 + 5));
  v28 = (__m128)_mm_loadu_si128(a3 + 6);
  *a2 = _mm_xor_ps(_XMM3, (__m128)_mm_loadu_si128(a3));
  a2[1] = v21;
  a2[2] = v23;
  a2[3] = v25;
  a2[4] = v26;
  a2[5] = v27;
  a2[6] = _mm_xor_ps(_XMM2, v28);
  return result;
}

