// RVA 0x134040  size 511 B  kind function
// class -
// symbol sub_1E5DCD34040  category unclassified
// body is Hex-Rays output, unmodified: 00134040.c
// RVA 0x134040  EA 0x1E5DCD34040  size 511
// name sub_1E5DCD34040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCD34040(__m128i *a1, unsigned __int8 *a2, const __m128i *a3, int a4)
{
  __int64 v5; // rsi
  int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // eax
  int v11; // eax
  __int64 v12; // rbx
  __m128i si128; // xmm5
  unsigned __int8 *v14; // r11
  __m128i *v15; // r14
  unsigned int v16; // eax
  const __m128i *v17; // rbp
  __int64 v18; // r15
  int v19; // eax
  __m128i v20; // xmm0
  __m128i v21; // xmm3
  __m128i v22; // xmm0
  __m128i v23; // xmm3
  __m128i v24; // xmm0
  __m128i v25; // xmm2
  __m128i v26; // xmm1
  int v27; // eax
  int v28; // ecx
  unsigned __int8 *v29; // r9
  __int64 v30; // r11
  __int8 *v31; // r10
  int v32; // ecx
  int v33; // r8d
  int v34; // eax

  v5 = a4;
  v7 = 0;
  v8 = a3->m128i_u8[0] + 3 * *a2;
  if ( (_DWORD)v5 == 1 )
  {
    v9 = (v8 + 2) >> 2;
    a1->m128i_i8[1] = v9;
    a1->m128i_i8[0] = v9;
    return a1;
  }
  else
  {
    v11 = (v5 - 1) & 0xFFFFFFF8;
    v12 = a2 - (unsigned __int8 *)a3;
    if ( (int)v5 - 1 >= 0 && v11 != 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283E00);
      v14 = &a3->m128i_u8[8];
      v15 = a1;
      v16 = ((unsigned int)(v11 - 1) >> 3) + 1;
      v17 = a3;
      v18 = v16;
      v7 = 8 * v16;
      do
      {
        v19 = v14[v12];
        ++v15;
        v20 = _mm_loadl_epi64((const __m128i *)((char *)v17 + v12));
        v14 += 8;
        v21 = _mm_loadl_epi64(v17);
        v17 = (const __m128i *)((char *)v17 + 8);
        v22 = _mm_unpacklo_epi8(v20, (__m128i)0LL);
        v23 = _mm_add_epi16(_mm_sub_epi16(_mm_unpacklo_epi8(v21, (__m128i)0LL), v22), _mm_slli_epi16(v22, 2u));
        v24 = _mm_add_epi16(_mm_slli_epi16(v23, 2u), si128);
        v25 = _mm_add_epi16(_mm_sub_epi16(_mm_insert_epi16(_mm_slli_si128(v23, 2), v8, 0), v23), v24);
        v26 = _mm_add_epi16(
                _mm_sub_epi16(_mm_insert_epi16(_mm_srli_si128(v23, 2), (unsigned int)*(v14 - 8) + 3 * v19, 7), v23),
                v24);
        v15[-1] = _mm_packus_epi16(
                    _mm_srli_epi16(_mm_unpacklo_epi16(v25, v26), 4u),
                    _mm_srli_epi16(_mm_unpackhi_epi16(v25, v26), 4u));
        v8 = *(v14 - 9) + 3 * v14[v12 - 9];
        --v18;
      }
      while ( v18 );
    }
    v27 = a3->m128i_u8[v7] + 3 * a2[v7];
    v28 = v7 + 1;
    a1[v7 / 8u].m128i_i8[0] = (v27 + v8 + 2 * v27 + 8) >> 4;
    if ( v7 + 1 < v5 )
    {
      v29 = &a3->m128i_u8[v28];
      v30 = v5 - v28;
      v31 = &a1->m128i_i8[2 * v28];
      do
      {
        v32 = *v29;
        v31 += 2;
        v33 = v27;
        v34 = v29[v12];
        ++v29;
        v27 = v32 + 3 * v34;
        *(v31 - 3) = (unsigned int)(v33 + v27 + 2 * (v33 + 4)) >> 4;
        *(v31 - 2) = (unsigned int)(v27 + v33 + 2 * (v27 + 4)) >> 4;
        --v30;
      }
      while ( v30 );
    }
    a1->m128i_i8[2 * (int)v5 - 1] = (unsigned int)(v27 + 2) >> 2;
    return a1;
  }
}

