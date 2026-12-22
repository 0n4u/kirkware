// RVA 0x3cb8f0  size 818 B  kind function
// class -
// symbol sub_1E5DCFCB8F0  category unclassified
// body is Hex-Rays output, unmodified: 003cb8f0.c
// RVA 0x3CB8F0  EA 0x1E5DCFCB8F0  size 818
// name sub_1E5DCFCB8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB8F0(unsigned int a1, unsigned int *a2, _BYTE *a3, _WORD *a4)
{
  __int64 result; // rax
  signed int v9; // r10d
  unsigned int v10; // edi
  unsigned int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  __m128i v14; // xmm5
  unsigned int v15; // r10d
  __m128i v16; // xmm5
  __m128i v17; // xmm10
  __m128i v18; // xmm7
  __m128i v19; // xmm6
  __m128i v20; // xmm9
  __m128i v21; // xmm12
  __m128i v22; // xmm11
  __m128i v23; // xmm8
  __int64 v24; // rax
  unsigned int *v25; // r9
  __m128i v26; // xmm4
  unsigned int *v27; // r8
  __m128i v28; // xmm0
  unsigned int *v29; // rdx
  __m128i v30; // xmm3
  __m128i v31; // xmm4
  __m128i v32; // xmm3
  __m128i v33; // xmm4
  __m128i v34; // xmm3
  __m128i v35; // xmm7
  __m128i v36; // xmm8
  __m128i v37; // xmm6
  __m128i v38; // xmm5
  __m128i v39; // xmm7
  __m128i v40; // xmm8
  __m128i v41; // xmm5
  __m128i v42; // xmm6
  __int64 v43; // rbx
  int *v44; // r11
  int v45; // ecx
  signed int v46; // edx

  result = 0;
  v9 = 0;
  if ( a1 )
  {
    result = *a2;
    v9 = a2[1];
  }
  v10 = 1;
  v11 = a1 - 1;
  v12 = result;
  v13 = v9;
  if ( a1 > 1 )
  {
    if ( v11 < 8 )
      goto LABEL_9;
    if ( dword_1E5DD2F8BD8 < 2 )
      goto LABEL_9;
    v14 = _mm_cvtsi32_si128(v9);
    v15 = 3;
    v16 = _mm_shuffle_epi32(v14, 0);
    v17 = v16;
    v18 = v16;
    v19 = _mm_shuffle_epi32(_mm_cvtsi32_si128(result), 0);
    v20 = v19;
    v21 = v16;
    v22 = v19;
    v23 = v19;
    do
    {
      v24 = v10;
      v10 += 8;
      v25 = &a2[3 * v15 + 15];
      v26 = _mm_unpacklo_epi64(
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(a2[3 * v24]), _mm_cvtsi32_si128(a2[3 * v15 - 3])),
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(a2[3 * v15]), _mm_cvtsi32_si128(a2[3 * v15 + 3])));
      v19 = _mm_min_epi32(v19, v26);
      v27 = &a2[3 * v15 + 12];
      v28 = _mm_cvtsi32_si128(a2[3 * v15 + 9]);
      v29 = &a2[3 * v15 + 9];
      v30 = _mm_unpacklo_epi64(
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(a2[3 * v24 + 1]), _mm_cvtsi32_si128(a2[3 * v15 - 2])),
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(a2[3 * v15 + 1]), _mm_cvtsi32_si128(a2[3 * v15 + 4])));
      v23 = _mm_max_epi32(v23, v26);
      v31 = _mm_cvtsi32_si128(a2[3 * v15 + 6]);
      v16 = _mm_min_epi32(v16, v30);
      v18 = _mm_max_epi32(v18, v30);
      v32 = _mm_cvtsi32_si128(a2[3 * v15 + 7]);
      v15 += 8;
      v33 = _mm_unpacklo_epi64(
              _mm_unpacklo_epi32(v31, v28),
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(*v27), _mm_cvtsi32_si128(*v25)));
      v20 = _mm_min_epi32(v20, v33);
      v22 = _mm_max_epi32(v22, v33);
      v34 = _mm_unpacklo_epi64(
              _mm_unpacklo_epi32(v32, _mm_cvtsi32_si128(v29[1])),
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(v27[1]), _mm_cvtsi32_si128(v25[1])));
      v17 = _mm_min_epi32(v17, v34);
      v21 = _mm_max_epi32(v21, v34);
    }
    while ( v10 < a1 - (v11 & 7) );
    v35 = _mm_max_epi32(v18, v21);
    v36 = _mm_max_epi32(v23, v22);
    v37 = _mm_min_epi32(v19, v20);
    v38 = _mm_min_epi32(v16, v17);
    v39 = _mm_max_epi32(v35, _mm_srli_si128(v35, 8));
    v13 = _mm_cvtsi128_si32(_mm_max_epi32(v39, _mm_srli_si128(v39, 4)));
    v40 = _mm_max_epi32(v36, _mm_srli_si128(v36, 8));
    v12 = _mm_cvtsi128_si32(_mm_max_epi32(v40, _mm_srli_si128(v40, 4)));
    v41 = _mm_min_epi32(v38, _mm_srli_si128(v38, 8));
    v9 = _mm_cvtsi128_si32(_mm_min_epi32(v41, _mm_srli_si128(v41, 4)));
    v42 = _mm_min_epi32(v37, _mm_srli_si128(v37, 8));
    result = (unsigned int)_mm_cvtsi128_si32(_mm_min_epi32(v42, _mm_srli_si128(v42, 4)));
    if ( v10 < a1 )
    {
LABEL_9:
      v43 = a1 - v10;
      v44 = (int *)&a2[3 * v10];
      do
      {
        v45 = *v44;
        v46 = v44[1];
        v44 += 3;
        if ( v45 < (int)result )
          result = (unsigned int)v45;
        if ( v46 < v9 )
          v9 = v46;
        if ( v45 > v12 )
          v12 = v45;
        if ( v46 > v13 )
          v13 = v46;
        --v43;
      }
      while ( v43 );
    }
  }
  a3[2] = BYTE1(result);
  a3[3] = result;
  a3[4] = BYTE1(v9);
  a3[5] = v9;
  a3[6] = BYTE1(v12);
  a3[7] = v12;
  a3[8] = BYTE1(v13);
  a3[9] = v13;
  *a4 = result;
  return result;
}

