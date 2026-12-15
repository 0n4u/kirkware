// RVA 0x477d40  size 473 B  kind function
// class -
// symbol sub_1E5DD077D40  category unclassified
// body is Hex-Rays output, unmodified: 00477d40.c
// RVA 0x477D40  EA 0x1E5DD077D40  size 473
// name sub_1E5DD077D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD077D40(const __m128i *a1, const __m128i *a2, __m128 *a3)
{
  __m128 si128; // xmm0
  __int64 result; // rax
  __m128 v6; // xmm12
  __m128 v39; // [rsp+0h] [rbp-C8h]
  __m128 v40; // [rsp+10h] [rbp-B8h] BYREF

  si128 = (__m128)_mm_loadu_si128(a2);
  _XMM10 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9A10);
  result = 5;
  v6 = (__m128)_mm_loadu_si128(a1);
  _XMM13 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9A00);
  _XMM9 = _mm_xor_ps(si128, v6);
  _XMM8 = _mm_xor_ps(v6, _XMM13);
  _XMM5 = _XMM9;
  v40 = si128;
  v39 = _XMM9;
  _XMM14 = _XMM8;
  _XMM11 = _mm_xor_ps(v6, _XMM10);
  _XMM15 = _XMM10;
  do
  {
    _XMM3 = _XMM9;
    _XMM7 = _XMM11;
    _XMM6 = _XMM13;
    _XMM4 = _XMM15;
    _XMM1 = _XMM14;
    __asm
    {
      aesenc  xmm5, xmm15
      aesenc  xmm6, xmm10
      aesenc  xmm10, xmm9
    }
    _XMM9 = _XMM6;
    _XMM2 = _mm_xor_ps(_XMM10, v6);
    __asm
    {
      aesenc  xmm7, xmm8
      aesenc  xmm8, [rsp+0C8h+var_C8]
    }
    _XMM0 = _mm_xor_ps(si128, _XMM8);
    _XMM15 = _XMM0;
    __asm { aesenc  xmm4, xmm13 }
    _XMM13 = _XMM5;
    _XMM10 = _XMM4;
    __asm { aesenc  xmm15, xmm5 }
    _XMM5 = _XMM7;
    __asm { aesenc  xmm1, xmm11 }
    _XMM8 = _XMM1;
    __asm { aesenc  xmm3, xmm14 }
    _XMM11 = _XMM3;
    _XMM14 = _XMM2;
    __asm { aesenc  xmm5, xmm0 }
    si128 = (__m128)_mm_load_si128((const __m128i *)&v40);
    _XMM5 = _mm_xor_ps(_XMM5, si128);
    v39 = _XMM5;
    *a3 = _XMM5;
    __asm { aesenc  xmm9, xmm2 }
    _XMM9 = _mm_xor_ps(_XMM9, v6);
    __asm
    {
      aesenc  xmm8, xmm7
      aesenc  xmm11, xmm1
      aesenc  xmm14, xmm3
      aesenc  xmm10, xmm6
      aesenc  xmm13, xmm4
    }
    --result;
  }
  while ( result );
  a3[1] = _XMM15;
  a3[2] = _XMM13;
  a3[3] = _XMM10;
  a3[4] = _XMM9;
  a3[5] = _XMM14;
  a3[6] = _XMM11;
  a3[7] = _XMM8;
  return result;
}

