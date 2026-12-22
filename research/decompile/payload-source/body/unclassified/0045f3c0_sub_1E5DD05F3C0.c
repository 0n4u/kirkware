// RVA 0x45f3c0  size 303 B  kind function
// class -
// symbol sub_1E5DD05F3C0  category unclassified
// body is Hex-Rays output, unmodified: 0045f3c0.c
// RVA 0x45F3C0  EA 0x1E5DD05F3C0  size 303
// name sub_1E5DD05F3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DD05F3C0(__m128 *a1, size_t a2, __int64 a3, __int64 a4, __m128i *a5)
{
  __m128i *result; // rax
  __m128i v6; // xmm8
  __int64 v8; // r8
  __m128 v13; // xmm8
  __m128 v17; // xmm3

  result = a5;
  v6 = (__m128i)(unsigned __int64)(8 * a3);
  _XMM6 = (__m128)_mm_loadu_si128(a5 + 3);
  v8 = 7;
  _XMM7 = (__m128)_mm_loadu_si128(a5 + 5);
  _XMM4 = (__m128)_mm_loadu_si128(a5 + 4);
  _XMM2 = (__m128)_mm_loadu_si128(a5 + 2);
  _XMM5 = _mm_loadu_si128(a5 + 1);
  v13 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v6, (__m128i)(unsigned __int64)(8 * a4)), _XMM6);
  do
  {
    _XMM0 = _XMM4;
    _XMM3 = _XMM7;
    __asm { aesenc  xmm3, xmmword ptr [rax] }
    v17 = _mm_xor_ps(_XMM3, v13);
    __asm { aesenc  xmm0, xmm7 }
    _XMM7 = _XMM0;
    _XMM0 = _XMM6;
    __asm { aesenc  xmm0, xmm4 }
    _XMM4 = _XMM0;
    _XMM0 = _XMM2;
    __asm { aesenc  xmm0, xmm6 }
    _XMM6 = _XMM0;
    _XMM0 = _XMM5;
    __asm { aesenc  xmm0, xmm2 }
    _XMM2 = _XMM0;
    _XMM0 = _mm_loadu_si128(a5);
    *a5 = (__m128i)v17;
    __asm { aesenc  xmm0, xmm5 }
    _XMM5 = (__m128i)_XMM0;
    --v8;
  }
  while ( v8 );
  a5[3] = (__m128i)_XMM6;
  a5[5] = (__m128i)_XMM7;
  a5[4] = (__m128i)_XMM4;
  a5[2] = (__m128i)_XMM2;
  a5[1] = (__m128i)_XMM0;
  if ( a2 == 16 )
  {
    *a1 = _mm_xor_ps(_mm_xor_ps(_mm_xor_ps(_XMM2, _XMM6), _mm_xor_ps(_XMM4, _XMM7)), _mm_xor_ps(v17, _XMM0));
  }
  else if ( a2 == 32 )
  {
    *a1 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM0), v17);
    a1[1] = _mm_xor_ps(_mm_xor_ps((__m128)_mm_loadu_si128(a5 + 4), (__m128)a5[5]), (__m128)a5[3]);
  }
  else
  {
    return (__m128i *)memset(a1, 0, a2);
  }
  return result;
}

