// RVA 0x45f050  size 248 B  kind function
// class -
// symbol sub_1E5DD05F050  category unclassified
// body is Hex-Rays output, unmodified: 0045f050.c
// RVA 0x45F050  EA 0x1E5DD05F050  size 248
// name sub_1E5DD05F050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD05F050(void *a1, const void *a2, size_t a3, __int64 a4)
{
  void *result; // rax
  __m128 v20; // xmm0
  __m128 v21; // [rsp+20h] [rbp-38h] BYREF

  _RSI = a4;
  v21 = 0;
  memmove(&v21, a2, a3);
  v21 = _mm_xor_ps(
          _mm_xor_ps(
            _mm_xor_ps(
              _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v21), *(__m128 *)(_RSI + 80)),
              *(__m128 *)(_RSI + 64)),
            *(__m128 *)(_RSI + 16)),
          _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(_RSI + 32)), *(__m128 *)(_RSI + 48)));
  memset((char *)&v21 + a3, 0, 16 - a3);
  result = memmove(a1, &v21, a3);
  _XMM4 = _mm_loadu_si128((const __m128i *)(_RSI + 80));
  _XMM0 = _mm_loadu_si128((const __m128i *)(_RSI + 64));
  _XMM1 = _mm_loadu_si128((const __m128i *)(_RSI + 48));
  __asm
  {
    aesenc  xmm1, xmmword ptr [rsi+40h]
    aesenc  xmm0, xmm4
    aesenc  xmm4, xmmword ptr [rsi]
  }
  *(_OWORD *)(_RSI + 80) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)(_RSI + 32));
  __asm { aesenc  xmm0, xmmword ptr [rsi+30h] }
  *(_OWORD *)(_RSI + 48) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)_RSI);
  __asm { aesenc  xmm0, xmmword ptr [rsi+10h] }
  *(_OWORD *)(_RSI + 64) = _XMM1;
  _XMM1 = _mm_loadu_si128((const __m128i *)(_RSI + 16));
  __asm { aesenc  xmm1, xmmword ptr [rsi+20h] }
  *(_OWORD *)(_RSI + 16) = _XMM0;
  v20 = (__m128)_mm_loadu_si128((const __m128i *)&v21);
  *(_OWORD *)(_RSI + 32) = _XMM1;
  *(__m128 *)_RSI = _mm_xor_ps(_XMM4, v20);
  return result;
}

