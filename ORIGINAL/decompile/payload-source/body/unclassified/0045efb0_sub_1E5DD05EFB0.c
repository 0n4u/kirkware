// RVA 0x45efb0  size 150 B  kind function
// class -
// symbol sub_1E5DD05EFB0  category unclassified
// body is Hex-Rays output, unmodified: 0045efb0.c
// RVA 0x45EFB0  EA 0x1E5DD05EFB0  size 150
// name sub_1E5DD05EFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD05EFB0(__m128 *a1, const __m128i *a2, __int64 _R8)
{
  __m128 v3; // xmm5

  v3 = _mm_xor_ps(
         _mm_xor_ps(
           _mm_xor_ps(_mm_xor_ps((__m128)_mm_loadu_si128(a2), *(__m128 *)(_R8 + 80)), *(__m128 *)(_R8 + 64)),
           *(__m128 *)(_R8 + 16)),
         _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(_R8 + 48)), *(__m128 *)(_R8 + 32)));
  *a1 = v3;
  _XMM4 = _mm_loadu_si128((const __m128i *)(_R8 + 80));
  _XMM0 = _mm_loadu_si128((const __m128i *)(_R8 + 64));
  _XMM1 = _mm_loadu_si128((const __m128i *)(_R8 + 48));
  __asm
  {
    aesenc  xmm1, xmmword ptr [r8+40h]
    aesenc  xmm0, xmm4
    aesenc  xmm4, xmmword ptr [r8]
  }
  *(_OWORD *)(_R8 + 80) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)(_R8 + 32));
  __asm { aesenc  xmm0, xmmword ptr [r8+30h] }
  *(_OWORD *)(_R8 + 48) = _XMM0;
  _XMM0 = _mm_loadu_si128((const __m128i *)_R8);
  __asm { aesenc  xmm0, xmmword ptr [r8+10h] }
  *(_OWORD *)(_R8 + 64) = _XMM1;
  _XMM1 = _mm_loadu_si128((const __m128i *)(_R8 + 16));
  __asm { aesenc  xmm1, xmmword ptr [r8+20h] }
  *(_OWORD *)(_R8 + 16) = _XMM0;
  *(_OWORD *)(_R8 + 32) = _XMM1;
  *(__m128 *)_R8 = _mm_xor_ps(_XMM4, v3);
}

