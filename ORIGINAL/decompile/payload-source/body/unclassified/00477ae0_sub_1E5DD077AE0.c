// RVA 0x477ae0  size 334 B  kind function
// class -
// symbol sub_1E5DD077AE0  category unclassified
// body is Hex-Rays output, unmodified: 00477ae0.c
// RVA 0x477AE0  EA 0x1E5DD077AE0  size 334
// name sub_1E5DD077AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD077AE0(void *a1, const void *a2, size_t a3, __int64 a4)
{
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  void *result; // rax
  __m128 v27; // xmm0
  __m128 v28; // xmm6
  __m128 v29; // xmm0
  __m128 v30; // [rsp+20h] [rbp-58h] BYREF
  __m128 v31; // [rsp+30h] [rbp-48h] BYREF

  _RSI = a4;
  v30 = 0;
  v31 = 0;
  memmove(&v30, a2, a3);
  v7 = (__m128)_mm_loadu_si128((const __m128i *)(_RSI + 96));
  v8 = _mm_and_ps(v7, *(__m128 *)(_RSI + 112));
  v9 = (__m128)_mm_loadu_si128((const __m128i *)&v31);
  v30 = _mm_xor_ps(
          _mm_xor_ps(_mm_xor_ps(v7, (__m128)_mm_loadu_si128((const __m128i *)&v30)), *(__m128 *)(_RSI + 16)),
          _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(_RSI + 32)), *(__m128 *)(_RSI + 48)));
  v31 = _mm_xor_ps(_mm_xor_ps(_mm_xor_ps(v9, *(__m128 *)(_RSI + 80)), *(__m128 *)(_RSI + 32)), v8);
  memset((char *)&v30 + a3, 0, 32 - a3);
  result = memmove(a1, &v30, a3);
  _XMM6 = _mm_loadu_si128((const __m128i *)(_RSI + 112));
  _XMM5 = _mm_loadu_si128((const __m128i *)(_RSI + 48));
  _XMM0 = _mm_loadu_si128((const __m128i *)(_RSI + 96));
  _XMM1 = _mm_loadu_si128((const __m128i *)(_RSI + 80));
  __asm
  {
    aesenc  xmm1, xmmword ptr [rsi+60h]
    aesenc  xmm0, xmm6
    aesenc  xmm6, xmmword ptr [rsi]
  }
  *(_OWORD *)(_RSI + 112) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)(_RSI + 64));
  __asm { aesenc  xmm0, xmmword ptr [rsi+50h] }
  *(_OWORD *)(_RSI + 80) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)(_RSI + 32));
  __asm
  {
    aesenc  xmm0, xmm5
    aesenc  xmm5, xmmword ptr [rsi+40h]
  }
  *(_OWORD *)(_RSI + 48) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)_RSI);
  __asm { aesenc  xmm0, xmmword ptr [rsi+10h] }
  *(_OWORD *)(_RSI + 96) = _XMM1;
  _XMM1 = _mm_loadu_si128((const __m128i *)(_RSI + 16));
  __asm { aesenc  xmm1, xmmword ptr [rsi+20h] }
  *(_OWORD *)(_RSI + 16) = _XMM0;
  v27 = (__m128)_mm_loadu_si128((const __m128i *)&v30);
  *(_OWORD *)(_RSI + 32) = _XMM1;
  v28 = _mm_xor_ps(_XMM6, v27);
  v29 = (__m128)_mm_loadu_si128((const __m128i *)&v31);
  *(__m128 *)_RSI = v28;
  *(__m128 *)(_RSI + 64) = _mm_xor_ps(_XMM5, v29);
  return result;
}

