// RVA 0x454900  size 101 B  kind function
// class -
// symbol sub_1E5DD054900  category unclassified
// body is Hex-Rays output, unmodified: 00454900.c
// RVA 0x454900  EA 0x1E5DD054900  size 101
// name sub_1E5DD054900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD054900(__int64 a1, __int64 a2, __int64 a3)
{
  __m128i v3; // xmm2
  unsigned __int64 v4; // rcx
  __m128 si128; // xmm3
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  __m128i v8; // xmm1

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8) + 4LL;
  if ( v4 > 4 )
  {
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C1210);
    v6 = a3 - a2;
    v7 = ((v4 - 5) >> 2) + 1;
    do
    {
      v8 = _mm_cvtsi32_si128(*(_DWORD *)(v6 + a2));
      a2 += 4;
      v3 = _mm_add_epi8(
             _mm_sub_epi8(_mm_avg_epu8(v3, v8), (__m128i)_mm_and_ps(_mm_xor_ps((__m128)v8, (__m128)v3), si128)),
             _mm_cvtsi32_si128(*(_DWORD *)(a2 - 4)));
      *(_DWORD *)(a2 - 4) = _mm_cvtsi128_si32(v3);
      --v7;
    }
    while ( v7 );
  }
}

