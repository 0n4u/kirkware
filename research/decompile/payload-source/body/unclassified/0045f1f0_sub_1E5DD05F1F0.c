// RVA 0x45f1f0  size 452 B  kind function
// class -
// symbol sub_1E5DD05F1F0  category unclassified
// body is Hex-Rays output, unmodified: 0045f1f0.c
// RVA 0x45F1F0  EA 0x1E5DD05F1F0  size 452
// name sub_1E5DD05F1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F1F0(const __m128i *a1, const __m128i *a2, __m128 *a3)
{
  __m128 v5; // xmm10
  __m128 v6; // xmm11
  __m128 v7; // xmm8
  __m128 v8; // xmm9
  __int64 result; // rax

  _XMM3 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C1780);
  _XMM4 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C1790);
  v5 = (__m128)_mm_loadu_si128(a1);
  v6 = (__m128)_mm_loadu_si128(a1 + 1);
  v7 = _mm_xor_ps((__m128)_mm_loadu_si128(a2), v5);
  v8 = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 1), v6);
  _XMM7 = _mm_xor_ps(v6, _XMM4);
  _XMM12 = v8;
  _XMM2 = _mm_xor_ps(v5, _XMM3);
  _XMM13 = v7;
  result = 4;
  do
  {
    _XMM0 = _XMM3;
    _XMM5 = _XMM2;
    _XMM1 = _XMM4;
    __asm { aesenc  xmm0, xmm2 }
    _XMM6 = _XMM0;
    _XMM2 = _XMM12;
    __asm { aesenc  xmm1, xmm3 }
    _XMM3 = _XMM13;
    __asm { aesenc  xmm2, xmm4 }
    _XMM4 = _XMM1;
    __asm { aesenc  xmm4, xmm0 }
    _XMM0 = _XMM2;
    __asm
    {
      aesenc  xmm3, xmm12
      aesenc  xmm0, xmm1
    }
    _XMM1 = _XMM3;
    __asm
    {
      aesenc  xmm1, xmm2
      aesenc  xmm5, xmm7
      aesenc  xmm7, xmm13
    }
    _XMM13 = _XMM4;
    _XMM7 = _mm_xor_ps(_XMM7, v5);
    _XMM2 = _XMM7;
    __asm { aesenc  xmm2, xmm3 }
    _XMM3 = _XMM0;
    __asm { aesenc  xmm3, xmm4 }
    _XMM4 = _XMM1;
    __asm { aesenc  xmm4, xmm0 }
    _XMM0 = _XMM2;
    __asm
    {
      aesenc  xmm6, xmm5
      aesenc  xmm13, xmm6
      aesenc  xmm0, xmm1
      aesenc  xmm5, xmm7
    }
    _XMM7 = _XMM3;
    _XMM5 = _mm_xor_ps(_XMM5, v6);
    _XMM1 = _XMM5;
    __asm { aesenc  xmm1, xmm2 }
    _XMM2 = _XMM4;
    __asm { aesenc  xmm2, xmm3 }
    _XMM3 = _XMM0;
    __asm
    {
      aesenc  xmm7, xmm13
      aesenc  xmm3, xmm4
    }
    _XMM4 = _XMM1;
    __asm { aesenc  xmm6, xmm5 }
    _XMM12 = _mm_xor_ps(_XMM6, v7);
    __asm { aesenc  xmm13, xmm6 }
    _XMM13 = _mm_xor_ps(_XMM13, v8);
    *a3 = _XMM13;
    __asm
    {
      aesenc  xmm4, xmm0
      aesenc  xmm12, xmm1
    }
    --result;
  }
  while ( result );
  a3[1] = _XMM12;
  a3[5] = _XMM7;
  a3[2] = _XMM4;
  a3[3] = _XMM3;
  a3[4] = _XMM2;
  return result;
}

