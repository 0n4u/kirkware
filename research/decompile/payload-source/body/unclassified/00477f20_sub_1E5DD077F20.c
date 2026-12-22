// RVA 0x477f20  size 413 B  kind function
// class -
// symbol sub_1E5DD077F20  category unclassified
// body is Hex-Rays output, unmodified: 00477f20.c
// RVA 0x477F20  EA 0x1E5DD077F20  size 413
// name sub_1E5DD077F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DD077F20(__m128 *a1, size_t a2, __int64 a3, __int64 a4, __m128i *a5)
{
  __m128i *result; // rax
  __m128i v6; // xmm6
  __int64 v8; // r8
  __m128 v14; // xmm6
  __m128 v20; // xmm4
  __m128 v26; // xmm2

  result = a5;
  v6 = (__m128i)(unsigned __int64)(8 * a3);
  _XMM5 = (__m128)_mm_loadu_si128(a5 + 2);
  v8 = 7;
  _XMM8 = (__m128)_mm_loadu_si128(a5 + 6);
  _XMM2 = (__m128)_mm_loadu_si128(a5 + 4);
  _XMM3 = _mm_loadu_si128(a5 + 3);
  _XMM7 = _mm_loadu_si128(a5 + 1);
  _XMM9 = (__m128)_mm_loadu_si128(a5 + 5);
  v14 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v6, (__m128i)(unsigned __int64)(8 * a4)), _XMM5);
  _XMM10 = _mm_loadu_si128(a5 + 7);
  do
  {
    _XMM0 = _XMM8;
    _XMM4 = _XMM10;
    _XMM1 = _XMM9;
    __asm { aesenc  xmm4, xmmword ptr [rax] }
    v20 = _mm_xor_ps(_XMM4, v14);
    __asm { aesenc  xmm0, xmm10 }
    _XMM10 = _XMM0;
    _XMM0 = _XMM2;
    __asm { aesenc  xmm0, xmm9 }
    _XMM9 = _XMM0;
    _XMM0 = _XMM3;
    __asm { aesenc  xmm0, xmm2 }
    v26 = _XMM0;
    _XMM0 = _XMM7;
    _XMM2 = _mm_xor_ps(v26, v14);
    __asm { aesenc  xmm1, xmm8 }
    _XMM8 = _XMM1;
    _XMM1 = _XMM5;
    __asm { aesenc  xmm0, xmm5 }
    _XMM5 = _XMM0;
    _XMM0 = _mm_loadu_si128(a5);
    *a5 = (__m128i)v20;
    __asm { aesenc  xmm0, xmm7 }
    _XMM7 = (__m128i)_XMM0;
    __asm { aesenc  xmm1, xmm3 }
    _XMM3 = (__m128i)_XMM1;
    --v8;
  }
  while ( v8 );
  a5[2] = (__m128i)_XMM5;
  a5[7] = _XMM10;
  a5[6] = (__m128i)_XMM8;
  a5[5] = (__m128i)_XMM9;
  a5[4] = (__m128i)_XMM2;
  a5[3] = (__m128i)_XMM1;
  a5[1] = (__m128i)_XMM0;
  if ( a2 == 16 )
  {
    *a1 = _mm_xor_ps(
            _mm_xor_ps(_mm_xor_ps(_mm_xor_ps(_XMM2, _XMM9), _XMM8), _mm_xor_ps(_XMM1, _XMM5)),
            _mm_xor_ps(v20, _XMM0));
  }
  else if ( a2 == 32 )
  {
    *a1 = _mm_xor_ps(_mm_xor_ps(_XMM1, _XMM5), _mm_xor_ps(v20, _XMM0));
    a1[1] = _mm_xor_ps(
              _mm_xor_ps((__m128)_mm_loadu_si128(a5 + 4), (__m128)a5[5]),
              _mm_xor_ps((__m128)_mm_loadu_si128(a5 + 7), (__m128)a5[6]));
  }
  else
  {
    return (__m128i *)memset(a1, 0, a2);
  }
  return result;
}

