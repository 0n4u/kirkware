// RVA 0x515700  size 488 B  kind function
// class -
// symbol sub_1E5DD115700  category unclassified
// body is Hex-Rays output, unmodified: 00515700.c
// RVA 0x515700  EA 0x1E5DD115700  size 488
// name sub_1E5DD115700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD115700(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // rsi
  __int64 v8; // r11
  unsigned __int64 v9; // r9
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rdx
  __m128i v18; // xmm3
  __m128i v19; // xmm3
  __m128 v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm4
  __m128 v23; // xmm4
  unsigned __int64 v24; // rax
  char *v25; // rcx
  __int64 v26; // rbp
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm1
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  __m128 v33; // xmm1
  __m128 v34; // xmm0
  __m128 v35; // xmm2
  char *v36; // r10
  __int64 v37; // rdx
  __int64 v38; // rbx
  unsigned __int64 v39; // r8
  char v40; // cl

  v5 = a2;
  if ( a4 )
    v5 = a4;
  v8 = ~(a1 ^ qword_1E5DD3E8AB8);
  v9 = 0;
  if ( a5 >= 8 )
  {
    v10 = a2 - (_QWORD)a3;
    v11 = a3;
    do
    {
      v12 = *(__int64 *)((char *)v11 + v5 - (_QWORD)a3);
      v9 += 8LL;
      v13 = *v11++;
      *(__int64 *)((char *)v11 + v10 - 8) = a1 & v13 | v8 & v12;
    }
    while ( (unsigned __int64)v11 + 8LL - (_QWORD)a3 <= a5 );
  }
  v14 = a5 - v9;
  if ( v9 < a5 )
  {
    if ( v14 < 0x40 )
      goto LABEL_15;
    v15 = a2 + a5 - 1;
    v16 = v5 + v9;
    if ( v9 + a2 <= v5 + a5 - 1 && v15 >= v16 )
      goto LABEL_15;
    if ( v9 + a2 <= (unsigned __int64)a3 + a5 - 1 && v15 >= (unsigned __int64)&a3[v9 / 8] )
      goto LABEL_15;
    v17 = a5 - (v14 & 0x3F);
    v18 = _mm_cvtsi32_si128((char)v8);
    v19 = _mm_unpacklo_epi8(v18, v18);
    v20 = (__m128)_mm_shuffle_epi32(_mm_unpacklo_epi16(v19, v19), 0);
    v21 = _mm_cvtsi32_si128((char)a1);
    v22 = _mm_unpacklo_epi8(v21, v21);
    v23 = (__m128)_mm_shuffle_epi32(_mm_unpacklo_epi16(v22, v22), 0);
    v24 = v16 + 16;
    v25 = (char *)a3 - v5;
    v26 = a2 - v5;
    do
    {
      v27 = (__m128)_mm_loadu_si128((const __m128i *)&v25[v24 - 16]);
      v9 += 64LL;
      v28 = (__m128)_mm_loadu_si128((const __m128i *)(v24 - 16));
      v29 = (__m128)_mm_loadu_si128((const __m128i *)&v25[v24]);
      v24 += 64LL;
      v30 = _mm_or_ps(_mm_and_ps(v27, v23), _mm_and_ps(v28, v20));
      v31 = (__m128)_mm_loadu_si128((const __m128i *)(v24 - 64));
      *(__m128 *)(v24 + v26 - 80) = v30;
      v32 = _mm_or_ps(_mm_and_ps(v29, v23), _mm_and_ps(v31, v20));
      v33 = _mm_or_ps(
              _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)&v25[v24 - 48]), v23),
              _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(v24 - 48)), v20));
      v34 = (__m128)_mm_loadu_si128((const __m128i *)(v24 - 32));
      *(__m128 *)(v24 + v26 - 64) = v32;
      v35 = (__m128)_mm_loadu_si128((const __m128i *)&v25[v24 - 32]);
      *(__m128 *)(v24 + v26 - 48) = v33;
      *(__m128 *)(v24 + v26 - 32) = _mm_or_ps(_mm_and_ps(v35, v23), _mm_and_ps(v34, v20));
    }
    while ( v9 < v17 );
    if ( v9 < a5 )
    {
LABEL_15:
      v36 = (char *)a3 - v5;
      v37 = v5 + v9;
      v38 = a2 - v5;
      v39 = a5 - v9;
      do
      {
        v40 = v36[v37++];
        *(_BYTE *)(v38 + v37 - 1) = *(_BYTE *)(v37 - 1) & v8 | a1 & v40;
        --v39;
      }
      while ( v39 );
    }
  }
}

