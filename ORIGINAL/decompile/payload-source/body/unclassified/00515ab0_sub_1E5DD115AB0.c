// RVA 0x515ab0  size 207 B  kind function
// class -
// symbol sub_1E5DD115AB0  category unclassified
// body is Hex-Rays output, unmodified: 00515ab0.c
// RVA 0x515AB0  EA 0x1E5DD115AB0  size 207
// name sub_1E5DD115AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD115AB0(int a1, _DWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  int v4; // r10d
  _DWORD *v5; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rcx
  __m128i v8; // xmm2
  __m128i v9; // xmm2
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  unsigned __int64 v12; // r8

  v3 = 0;
  v4 = ~a1;
  if ( a3 >= 4 )
  {
    v5 = a2;
    do
    {
      *v5++ &= v4;
      v3 += 4LL;
    }
    while ( (unsigned __int64)v5 + 4LL - (_QWORD)a2 <= a3 );
  }
  result = a3 - v3;
  if ( v3 < a3 )
  {
    if ( result < 0x40 )
      goto LABEL_9;
    v7 = a3 - (result & 0x3F);
    v8 = _mm_cvtsi32_si128((char)v4);
    v9 = _mm_unpacklo_epi8(v8, v8);
    result = (unsigned __int64)&a2[v3 / 4 + 8];
    v10 = (__m128)_mm_shuffle_epi32(_mm_unpacklo_epi16(v9, v9), 0);
    do
    {
      v11 = (__m128)_mm_loadu_si128((const __m128i *)(result - 32));
      result += 64LL;
      v3 += 64LL;
      *(__m128 *)(result - 96) = _mm_and_ps(v11, v10);
      *(__m128 *)(result - 80) = _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(result - 80)), v10);
      *(__m128 *)(result - 64) = _mm_and_ps(v10, (__m128)_mm_loadu_si128((const __m128i *)(result - 64)));
      *(__m128 *)(result - 48) = _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(result - 48)), v10);
    }
    while ( v3 < v7 );
    if ( v3 < a3 )
    {
LABEL_9:
      result = (unsigned __int64)&a2[v3 / 4];
      v12 = a3 - v3;
      do
      {
        *(_BYTE *)result++ &= v4;
        --v12;
      }
      while ( v12 );
    }
  }
  return result;
}

