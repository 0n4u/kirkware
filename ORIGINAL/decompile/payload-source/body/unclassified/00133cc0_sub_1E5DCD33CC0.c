// RVA 0x133cc0  size 459 B  kind function
// class -
// symbol sub_1E5DCD33CC0  category unclassified
// body is Hex-Rays output, unmodified: 00133cc0.c
// RVA 0x133CC0  EA 0x1E5DCD33CC0  size 459
// name sub_1E5DCD33CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD33CC0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  int v6; // ecx
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __m128i si128; // xmm3
  signed __int32 *v10; // rbp
  __m128i v11; // xmm4
  __m128 v12; // xmm5
  __int64 v13; // rbx
  __int64 v14; // rdi
  __m128i v15; // xmm2
  __m128i v16; // xmm2
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm2
  __m128i v21; // xmm2
  __m128i v22; // xmm2
  __m128i v23; // xmm2
  __m128i v24; // xmm2
  unsigned __int8 *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r10
  __int64 v28; // r9
  int v29; // ecx
  int v30; // r8d

  v6 = 0;
  if ( a4 >= 16 && dword_1E5DD2F8BD8 >= 2 )
  {
    v7 = a4 - 1LL;
    v8 = v7 + a1;
    if ( (a1 > v7 + a3 || v8 < a3) && (a1 > v7 + a2 || v8 < a2) )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CE0);
      v10 = (signed __int32 *)(a3 + 4);
      v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CC0);
      v12 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
      v13 = a2 - a3;
      v14 = a1 - a3;
      do
      {
        v6 += 16;
        v15 = (__m128i)_mm_and_ps(
                         (__m128)_mm_srli_epi32(
                                   _mm_add_epi32(
                                     _mm_add_epi32(
                                       _mm_mullo_epi32(
                                         _mm_cvtepu8_epi32(*(signed __int32 *)((char *)v10 + v13 - 4)),
                                         si128),
                                       _mm_cvtepu8_epi32(*(v10 - 1))),
                                     v11),
                                   2u),
                         v12);
        v16 = _mm_packus_epi16(v15, v15);
        *(signed __int32 *)((char *)v10 + v14 - 4) = _mm_cvtsi128_si32(_mm_packus_epi16(v16, v16));
        v17 = _mm_cvtepu8_epi32(*v10);
        v18 = _mm_cvtepu8_epi32(*(signed __int32 *)((char *)v10 + v13));
        v10 += 4;
        v19 = (__m128i)_mm_and_ps(
                         (__m128)_mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(_mm_mullo_epi32(v18, si128), v17), v11), 2u),
                         v12);
        v20 = _mm_packus_epi16(v19, v19);
        *(signed __int32 *)((char *)v10 + v14 - 16) = _mm_cvtsi128_si32(_mm_packus_epi16(v20, v20));
        v21 = (__m128i)_mm_and_ps(
                         (__m128)_mm_srli_epi32(
                                   _mm_add_epi32(
                                     _mm_add_epi32(
                                       _mm_mullo_epi32(
                                         _mm_cvtepu8_epi32(*(signed __int32 *)((char *)v10 + v13 - 12)),
                                         si128),
                                       _mm_cvtepu8_epi32(*(v10 - 3))),
                                     v11),
                                   2u),
                         v12);
        v22 = _mm_packus_epi16(v21, v21);
        *(signed __int32 *)((char *)v10 + v14 - 12) = _mm_cvtsi128_si32(_mm_packus_epi16(v22, v22));
        v23 = (__m128i)_mm_and_ps(
                         (__m128)_mm_srli_epi32(
                                   _mm_add_epi32(
                                     _mm_add_epi32(
                                       _mm_mullo_epi32(
                                         _mm_cvtepu8_epi32(*(signed __int32 *)((char *)v10 + v13 - 8)),
                                         si128),
                                       _mm_cvtepu8_epi32(*(v10 - 2))),
                                     v11),
                                   2u),
                         v12);
        v24 = _mm_packus_epi16(v23, v23);
        *(signed __int32 *)((char *)v10 + v14 - 8) = _mm_cvtsi128_si32(_mm_packus_epi16(v24, v24));
      }
      while ( (__int64)((__int64)v10 - 4 - a3) < (__int64)(a4 & 0xFFFFFFFFFFFFFFF0uLL) );
    }
  }
  if ( v6 < (__int64)a4 )
  {
    v25 = (unsigned __int8 *)(v6 + a3);
    v26 = a1 - a3;
    v27 = a2 - a3;
    v28 = a4 - (__int64)v6;
    do
    {
      v29 = v25[v27];
      v30 = *v25++;
      v25[v26 - 1] = (unsigned int)(3 * v29 + v30 + 2) >> 2;
      --v28;
    }
    while ( v28 );
  }
  return a1;
}

