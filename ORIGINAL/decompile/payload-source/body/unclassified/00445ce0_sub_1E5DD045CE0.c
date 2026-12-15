// RVA 0x445ce0  size 391 B  kind function
// class -
// symbol sub_1E5DD045CE0  category unclassified
// body is Hex-Rays output, unmodified: 00445ce0.c
// RVA 0x445CE0  EA 0x1E5DD045CE0  size 391
// name sub_1E5DD045CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD045CE0(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __m128i si128; // xmm2
  unsigned int v9; // ecx
  __m128 v10; // xmm3
  __int64 v11; // rdi
  unsigned int v12; // eax
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm1
  __int64 v22; // rbx

  v5 = sub_1E5DD04DE70(a1, 256);
  v6 = (unsigned int)(a3 - 95000);
  *a2 = v5;
  v7 = v5;
  if ( (unsigned int)v6 > 0x2710 )
  {
    v22 = 0;
    do
    {
      if ( (unsigned int)(v22 - 1) > 0xFD )
      {
        v6 = (unsigned __int8)v22;
      }
      else
      {
        sub_1E5DD0D7CA0(v6);
        v6 = (unsigned int)(int)sub_1E5DD0D7BE0();
      }
      *(_BYTE *)(v22 + v7) = v6;
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < 0x100 );
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CD0);
    v9 = 8;
    v10 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
    v11 = v5 + 8;
    do
    {
      v11 += 16;
      v12 = v9 + 4;
      v13 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v9 - 8), 0), si128), v10);
      v14 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v9 - 4), 0), si128), v10);
      v15 = _mm_packus_epi16(v13, v13);
      v16 = _mm_packus_epi16(v14, v14);
      *(_DWORD *)(v11 - 24) = _mm_cvtsi128_si32(_mm_packus_epi16(v15, v15));
      *(_DWORD *)(v11 - 20) = _mm_cvtsi128_si32(_mm_packus_epi16(v16, v16));
      v17 = _mm_cvtsi32_si128(v9);
      v9 += 16;
      v18 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(v17, 0), si128), v10);
      v19 = _mm_packus_epi16(v18, v18);
      v20 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v12), 0), si128), v10);
      *(_DWORD *)(v11 - 16) = _mm_cvtsi128_si32(_mm_packus_epi16(v19, v19));
      v21 = _mm_packus_epi16(v20, v20);
      *(_DWORD *)(v11 - 12) = _mm_cvtsi128_si32(_mm_packus_epi16(v21, v21));
    }
    while ( v9 - 8 < 0x100 );
  }
}

