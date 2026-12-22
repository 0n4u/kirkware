// RVA 0x387200  size 936 B  kind function
// class -
// symbol sub_1E5DCF87200  category unclassified
// body is Hex-Rays output, unmodified: 00387200.c
// RVA 0x387200  EA 0x1E5DCF87200  size 936
// name sub_1E5DCF87200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF87200(unsigned int *a1, int *a2, int a3)
{
  int v4; // ebx
  unsigned int v5; // edx
  unsigned int *v6; // r12
  unsigned int v7; // r15d
  unsigned int v8; // r10d
  unsigned int v9; // r9d
  int *v10; // rax
  int *v11; // r8
  __int64 v12; // xmm1_8
  int v13; // edx
  int v14; // ecx
  int v15; // r9d
  unsigned int v16; // r14d
  unsigned int v17; // r10d
  unsigned int v18; // ebp
  int v19; // edi
  unsigned int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdi
  __m128i v23; // xmm0
  int v24; // r15d
  __m128i v25; // xmm1
  __m128i v26; // xmm5
  unsigned int v27; // esi
  int v28; // r12d
  __m128i v29; // xmm4
  __int32 v30; // r14d
  int v31; // r13d
  __m128i v32; // xmm2
  __m128i v33; // xmm2
  __m128i v34; // xmm0
  __int64 v35; // rax
  __m128i v36; // xmm1
  __m128i v37; // xmm3
  __m128i v38; // xmm2
  __m128i v39; // xmm0
  __int64 v40; // rax
  __m128i v41; // xmm3
  __m128i v42; // xmm4
  __m128i v43; // xmm4
  int v44; // edx
  int v45; // r8d
  __int64 v46; // rsi
  int *v47; // rcx
  unsigned int v48; // eax
  __int64 v49; // r9
  int v50; // eax
  unsigned int v51; // r8d
  int *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // [rsp+0h] [rbp-78h]
  unsigned int v58; // [rsp+98h] [rbp+20h]

  v4 = a3;
  v5 = *a1;
  v6 = a1;
  if ( *a1 != 1 )
  {
    v7 = 1;
    v8 = 1;
    if ( v5 > 1 )
    {
      do
      {
        v9 = v8;
        if ( v8 )
        {
          v10 = &a2[3 * v8];
          do
          {
            v11 = &a2[3 * --v9];
            if ( *v10 >= *v11 )
              break;
            v12 = *(_QWORD *)v10;
            v13 = v10[2];
            v14 = v11[2];
            *(_QWORD *)v10 = *(_QWORD *)v11;
            v10[2] = v14;
            v10 -= 3;
            *(_QWORD *)v11 = v12;
            v11[2] = v13;
          }
          while ( v9 );
        }
        v5 = *v6;
        ++v8;
      }
      while ( v8 < *v6 );
    }
    v15 = *a2;
    v58 = 0;
    v16 = 0;
    v55 = *a2;
    v17 = 1;
    if ( v5 > 1 )
    {
      v18 = 2;
      while ( 1 )
      {
        if ( a2[3 * v17] - v15 > v4 )
          goto LABEL_13;
        if ( v17 == v5 - 1 )
          break;
LABEL_28:
        ++v17;
        ++v18;
        if ( v17 >= v5 )
        {
          v7 = 1;
          goto LABEL_30;
        }
      }
      ++v17;
      ++v18;
LABEL_13:
      v19 = 0;
      v20 = v17 - v16;
      v21 = v16;
      if ( v16 < v17 && v20 >= 8 )
      {
        v22 = v16 + 2;
        v23 = _mm_srli_si128((__m128i)0LL, 4);
        v24 = _mm_cvtsi128_si32(v23);
        v25 = _mm_srli_si128(v23, 4);
        v26 = 0;
        v27 = v17 - (v20 & 7);
        v28 = _mm_cvtsi128_si32(v25);
        v29 = 0;
        v30 = v25.m128i_i32[1];
        v31 = _mm_cvtsi128_si32((__m128i)0LL);
        do
        {
          v32 = _mm_cvtsi32_si128(a2[3 * v22]);
          a2[3 * v22] = v28;
          v33 = _mm_unpacklo_epi32(v32, _mm_cvtsi32_si128(a2[3 * (unsigned int)(v22 + 1)]));
          a2[3 * (unsigned int)(v22 + 1)] = v30;
          v34 = _mm_cvtsi32_si128(a2[3 * (unsigned int)(v22 - 1)]);
          v35 = v21;
          v21 += 8;
          a2[3 * (unsigned int)(v22 - 1)] = v24;
          v36 = _mm_cvtsi32_si128(a2[3 * (unsigned int)(v22 + 5)]);
          v37 = _mm_unpacklo_epi64(_mm_unpacklo_epi32(_mm_cvtsi32_si128(a2[3 * v35]), v34), v33);
          a2[3 * v35] = v31;
          v38 = _mm_unpacklo_epi32(_mm_cvtsi32_si128(a2[3 * (unsigned int)(v22 + 4)]), v36);
          v26 = _mm_add_epi32(v26, v37);
          a2[3 * (unsigned int)(v22 + 4)] = v28;
          a2[3 * (unsigned int)(v22 + 5)] = v30;
          v39 = _mm_cvtsi32_si128(a2[3 * (unsigned int)(v22 + 3)]);
          a2[3 * (unsigned int)(v22 + 3)] = v24;
          v40 = 3LL * (unsigned int)(v22 + 2);
          v41 = _mm_cvtsi32_si128(a2[3 * (unsigned int)(v22 + 2)]);
          v22 = (unsigned int)(v22 + 8);
          a2[v40] = v31;
          v29 = _mm_add_epi32(v29, _mm_unpacklo_epi64(_mm_unpacklo_epi32(v41, v39), v38));
        }
        while ( v21 < v27 );
        v16 = v58;
        v42 = _mm_add_epi32(v29, v26);
        v6 = a1;
        v43 = _mm_add_epi32(v42, _mm_srli_si128(v42, 8));
        v19 = _mm_cvtsi128_si32(_mm_add_epi32(v43, _mm_srli_si128(v43, 4)));
      }
      v44 = 0;
      v45 = 0;
      if ( v21 < v17 )
      {
        v46 = v21;
        if ( v17 - v21 < 2 )
          goto LABEL_23;
        v47 = &a2[3 * v21];
        v48 = ((v17 - v21 - 2) >> 1) + 1;
        v49 = v48;
        v21 += 2 * v48;
        v46 += 2LL * v48;
        do
        {
          v44 += *v47;
          v45 += v47[3];
          *v47 = 0;
          v47[3] = 0;
          v47 += 6;
          --v49;
        }
        while ( v49 );
        if ( v21 < v17 )
        {
LABEL_23:
          v19 += a2[3 * v46];
          ++v21;
          a2[3 * v46] = 0;
        }
        v19 += v45 + v44;
      }
      v50 = v19 / (int)v21;
      v4 = a3;
      a2[3 * v16] = v50;
      v5 = *v6;
      if ( v17 >= *v6 - 1 )
      {
        v15 = v55;
      }
      else
      {
        v16 = v18;
        v58 = v18;
        v15 = a2[3 * v18];
        v55 = v15;
      }
      goto LABEL_28;
    }
LABEL_30:
    v51 = 1;
    if ( v5 > 1 )
    {
      do
      {
        v52 = &a2[3 * v51];
        if ( *v52 )
        {
          v53 = v7++;
          v54 = 3 * v53;
          *(_QWORD *)&a2[v54] = *(_QWORD *)v52;
          a2[v54 + 2] = v52[2];
        }
        ++v51;
      }
      while ( v51 < *v6 );
    }
    *v6 = v7;
  }
}

