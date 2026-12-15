// RVA 0x4779d0  size 263 B  kind function
// class -
// symbol sub_1E5DD0779D0  category unclassified
// body is Hex-Rays output, unmodified: 004779d0.c
// RVA 0x4779D0  EA 0x1E5DD0779D0  size 263
// name sub_1E5DD0779D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0779D0(__m128 *a1, const __m128i *a2, __int64 _R8)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm7
  __m128 v5; // xmm8
  __m128 v6; // xmm2
  __m128 v7; // xmm8
  __m128 v8; // xmm7

  v3 = (__m128)_mm_loadu_si128((const __m128i *)(_R8 + 96));
  v4 = _mm_xor_ps(_mm_xor_ps((__m128)_mm_loadu_si128(a2 + 1), *(__m128 *)(_R8 + 80)), *(__m128 *)(_R8 + 32));
  v5 = _mm_xor_ps(_mm_xor_ps(v3, (__m128)_mm_loadu_si128(a2)), *(__m128 *)(_R8 + 16));
  v6 = _mm_and_ps(v3, *(__m128 *)(_R8 + 112));
  v7 = _mm_xor_ps(v5, _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(_R8 + 32)), *(__m128 *)(_R8 + 48)));
  *a1 = v7;
  v8 = _mm_xor_ps(v4, v6);
  a1[1] = v8;
  _XMM6 = _mm_loadu_si128((const __m128i *)(_R8 + 112));
  _XMM5 = _mm_loadu_si128((const __m128i *)(_R8 + 48));
  _XMM0 = _mm_loadu_si128((const __m128i *)(_R8 + 96));
  _XMM1 = _mm_loadu_si128((const __m128i *)(_R8 + 80));
  __asm
  {
    aesenc  xmm1, xmmword ptr [r8+60h]
    aesenc  xmm0, xmm6
    aesenc  xmm6, xmmword ptr [r8]
  }
  *(_OWORD *)(_R8 + 112) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)(_R8 + 64));
  __asm { aesenc  xmm0, xmmword ptr [r8+50h] }
  *(_OWORD *)(_R8 + 80) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)(_R8 + 32));
  __asm
  {
    aesenc  xmm0, xmm5
    aesenc  xmm5, xmmword ptr [r8+40h]
  }
  *(_OWORD *)(_R8 + 48) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)_R8);
  __asm { aesenc  xmm0, xmmword ptr [r8+10h] }
  *(_OWORD *)(_R8 + 96) = _XMM1;
  _XMM1 = _mm_loadu_si128((const __m128i *)(_R8 + 16));
  __asm { aesenc  xmm1, xmmword ptr [r8+20h] }
  *(__m128 *)_R8 = _mm_xor_ps(_XMM6, v7);
  *(_OWORD *)(_R8 + 16) = _XMM0;
  *(_OWORD *)(_R8 + 32) = _XMM1;
  *(__m128 *)(_R8 + 64) = _mm_xor_ps(_XMM5, v8);
}

