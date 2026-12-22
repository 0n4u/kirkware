// RVA 0x201110  size 2484 B  kind function
// class -
// symbol sub_1E5DCE01110  category unclassified
// body is Hex-Rays output, unmodified: 00201110.c
// RVA 0x201110  EA 0x1E5DCE01110  size 2484
// name sub_1E5DCE01110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE01110(__int64 a1, unsigned int *a2, int *a3, unsigned int a4, unsigned __int8 *a5)
{
  __int64 v6; // rdi
  unsigned int v7; // ecx
  unsigned __int64 v8; // r11
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rax
  unsigned int v12; // esi
  int *v13; // r14
  __int64 v14; // rbp
  int v15; // r10d
  float v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm1_4
  int v19; // eax
  float v20; // xmm1_4
  int *v21; // r10
  __int64 v22; // r9
  float v23; // xmm1_4
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rcx
  unsigned int v27; // ebp
  int *v28; // r12
  __int64 v29; // r14
  float v30; // xmm1_4
  float v31; // xmm1_4
  float v32; // xmm1_4
  float v33; // xmm1_4
  int v34; // r8d
  float v35; // xmm0_4
  int *v36; // r10
  __int64 v37; // r9
  float v38; // xmm1_4
  __int64 v39; // r10
  __int64 v40; // rbp
  __m128 si128; // xmm2
  __int64 v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // rax
  unsigned int v45; // r8d
  __int64 v46; // rax
  unsigned __int8 *v47; // rcx
  int *v48; // r8
  __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // r14
  unsigned __int8 *v52; // rdx
  int *v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  unsigned __int8 v56; // bp
  char v57; // r14
  __int64 v58; // r13
  __int64 v59; // r12
  __int64 v60; // r15
  char v61; // dl
  unsigned int v62; // r9d
  char *v63; // r8
  int *v64; // rsi
  int v65; // r10d
  unsigned __int8 v66; // cl
  char *v67; // rax
  __int64 v68; // [rsp+38h] [rbp+8h]
  __int64 v69; // [rsp+38h] [rbp+8h]
  __int64 v70; // [rsp+40h] [rbp+10h]

  v6 = a2[1];
  v7 = *a2;
  v8 = *((_QWORD *)a2 + 2);
  if ( *((_BYTE *)a2 + 26) == 1 )
  {
    if ( a5 )
    {
      v56 = *a5;
      v57 = a5[255];
    }
    else
    {
      v56 = 0;
      v57 = -1;
    }
    if ( v7 )
    {
      v58 = a2[2];
      v59 = 4LL * a4;
      v60 = *a2;
      do
      {
        v61 = 0;
        v62 = 0;
        v63 = (char *)v8;
        if ( (_DWORD)v6 )
        {
          v64 = a3;
          do
          {
            v65 = v62 & 7;
            if ( (v62 & 7) == 0 )
              v61 = *v63;
            v66 = v56;
            if ( v61 < 0 )
              v66 = v57;
            ++v62;
            v61 *= 2;
            *v64++ = (v66 << 24) | 0xFFFFFF;
            v67 = v63 + 1;
            if ( v65 )
              v67 = v63;
            v63 = v67;
          }
          while ( v62 < (unsigned int)v6 );
        }
        v8 += v58;
        a3 = (int *)((char *)a3 + v59);
        --v60;
      }
      while ( v60 );
    }
  }
  else if ( *((_BYTE *)a2 + 26) == 2 )
  {
    if ( v7 )
    {
      v39 = *a2;
      v40 = 4LL * a4;
      if ( a5 )
      {
        v51 = a2[2];
        do
        {
          if ( (_DWORD)v6 )
          {
            v52 = (unsigned __int8 *)v8;
            v53 = a3;
            v54 = v6;
            do
            {
              v55 = *v52;
              ++v53;
              ++v52;
              *(v53 - 1) = (a5[v55] << 24) | 0xFFFFFF;
              --v54;
            }
            while ( v54 );
          }
          v8 += v51;
          a3 = (int *)((char *)a3 + v40);
          --v39;
        }
        while ( v39 );
      }
      else
      {
        si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283E20);
        v42 = a2[2];
        do
        {
          v43 = 0;
          if ( (_DWORD)v6 )
          {
            if ( (unsigned int)v6 < 0x10 )
              goto LABEL_42;
            v44 = (unsigned int)(v6 - 1);
            if ( (unsigned __int64)a3 <= v8 + v44 && (unsigned __int64)&a3[v44] >= v8 )
              goto LABEL_42;
            v45 = 8;
            do
            {
              *(__m128 *)&a3[v43] = _mm_or_ps(
                                      (__m128)_mm_slli_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(*(_DWORD *)(v8 + v43)),
                                                    (__m128i)0LL),
                                                  (__m128i)0LL),
                                                0x18u),
                                      si128);
              v43 = (unsigned int)(v43 + 16);
              *(__m128 *)&a3[v45 - 4] = _mm_or_ps(
                                          (__m128)_mm_slli_epi32(
                                                    _mm_unpacklo_epi16(
                                                      _mm_unpacklo_epi8(
                                                        _mm_cvtsi32_si128(*(_DWORD *)(v8 + v45 - 4)),
                                                        (__m128i)0LL),
                                                      (__m128i)0LL),
                                                    0x18u),
                                          si128);
              *(__m128 *)&a3[v45] = _mm_or_ps(
                                      (__m128)_mm_slli_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(*(_DWORD *)(v8 + v45)),
                                                    (__m128i)0LL),
                                                  (__m128i)0LL),
                                                0x18u),
                                      si128);
              v46 = v45 + 4;
              v45 += 16;
              *(__m128 *)&a3[v46] = _mm_or_ps(
                                      (__m128)_mm_slli_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(*(_DWORD *)(v8 + v46)),
                                                    (__m128i)0LL),
                                                  (__m128i)0LL),
                                                0x18u),
                                      si128);
            }
            while ( (unsigned int)v43 < ((unsigned int)v6 & 0xFFFFFFF0) );
            if ( (unsigned int)v43 < (unsigned int)v6 )
            {
LABEL_42:
              v47 = (unsigned __int8 *)(v43 + v8);
              v48 = &a3[v43];
              v49 = (unsigned int)(v6 - v43);
              do
              {
                ++v48;
                v50 = *v47++ << 24;
                *(v48 - 1) = v50 | 0xFFFFFF;
                --v49;
              }
              while ( v49 );
            }
          }
          v8 += v42;
          a3 = (int *)((char *)a3 + v40);
          --v39;
        }
        while ( v39 );
      }
    }
  }
  else if ( *((_BYTE *)a2 + 26) == 7 && v7 )
  {
    v9 = 4LL * a4;
    v68 = v9;
    if ( !a5 )
    {
      v69 = a2[2];
      v10 = v7;
      v11 = v69;
      while ( 1 )
      {
        v12 = 0;
        if ( (unsigned int)v6 >= 4 )
          break;
        if ( (_DWORD)v6 )
        {
          v14 = 0;
          goto LABEL_14;
        }
LABEL_17:
        v8 += v11;
        a3 = (int *)((char *)a3 + v9);
        if ( !--v10 )
          return;
      }
      v13 = a3 + 2;
      v14 = 4LL * (((unsigned int)(v6 - 4) >> 2) + 1);
      do
      {
        v15 = 4 * v12;
        v16 = (float)*(unsigned __int8 *)(4 * v12 + 3 + v8);
        *(v13 - 2) = (int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 2 + v8) * 255.0) / v16) + 0.5)
                   | (((int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 1 + v8) * 255.0) / v16) + 0.5)
                     | (((*(unsigned __int8 *)(4 * v12 + 3 + v8) << 8)
                       | (int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + v8) * 255.0) / v16) + 0.5)) << 8)) << 8);
        v17 = (float)*(unsigned __int8 *)(4 * v12 + 7 + v8);
        *(v13 - 1) = (int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 6 + v8) * 255.0) / v17) + 0.5)
                   | (((int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 5 + v8) * 255.0) / v17) + 0.5)
                     | (((*(unsigned __int8 *)(4 * v12 + 7 + v8) << 8)
                       | (int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 4 + v8) * 255.0) / v17) + 0.5)) << 8)) << 8);
        v18 = (float)*(unsigned __int8 *)(4 * v12 + 11 + v8);
        *v13 = (int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 10 + v8) * 255.0) / v18) + 0.5)
             | (((int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 9 + v8) * 255.0) / v18) + 0.5)
               | (((*(unsigned __int8 *)(4 * v12 + 11 + v8) << 8)
                 | (int)(float)((float)((float)((float)*(unsigned __int8 *)(4 * v12 + 8 + v8) * 255.0) / v18) + 0.5)) << 8)) << 8);
        v19 = *(unsigned __int8 *)(4 * v12 + 12 + v8);
        v12 += 4;
        v20 = (float)*(unsigned __int8 *)((unsigned int)(v15 + 15) + v8);
        v13[1] = (int)(float)((float)((float)((float)*(unsigned __int8 *)((unsigned int)(v15 + 14) + v8) * 255.0) / v20)
                            + 0.5)
               | (((int)(float)((float)((float)((float)*(unsigned __int8 *)((unsigned int)(v15 + 13) + v8) * 255.0) / v20)
                              + 0.5)
                 | (((*(unsigned __int8 *)((unsigned int)(v15 + 15) + v8) << 8)
                   | (int)(float)((float)((float)((float)v19 * 255.0) / v20) + 0.5)) << 8)) << 8);
        v13 += 4;
      }
      while ( v12 < (int)v6 - 3 );
      if ( v12 < (unsigned int)v6 )
      {
LABEL_14:
        v21 = &a3[v14];
        do
        {
          v22 = 4 * v12++;
          v23 = (float)*(unsigned __int8 *)((unsigned int)(v22 + 3) + v8);
          *v21++ = (int)(float)((float)((float)((float)*(unsigned __int8 *)((unsigned int)(v22 + 2) + v8) * 255.0) / v23)
                              + 0.5)
                 | (((int)(float)((float)((float)((float)*(unsigned __int8 *)((unsigned int)(v22 + 1) + v8) * 255.0)
                                        / v23)
                                + 0.5)
                   | (((*(unsigned __int8 *)((unsigned int)(v22 + 3) + v8) << 8)
                     | (int)(float)((float)((float)((float)*(unsigned __int8 *)(v22 + v8) * 255.0) / v23) + 0.5)) << 8)) << 8);
        }
        while ( v12 < (unsigned int)v6 );
      }
      v11 = v69;
      goto LABEL_17;
    }
    v24 = 4LL * a4;
    v25 = *a2;
    v26 = a2[2];
    v70 = v26;
    while ( 1 )
    {
      v27 = 0;
      if ( (unsigned int)v6 >= 4 )
        break;
      if ( (_DWORD)v6 )
      {
        v29 = 0;
        goto LABEL_27;
      }
LABEL_30:
      v8 += v26;
      a3 = (int *)((char *)a3 + v24);
      if ( !--v25 )
        return;
    }
    v28 = a3 + 2;
    v29 = 4LL * (((unsigned int)(v6 - 4) >> 2) + 1);
    do
    {
      v30 = (float)*(unsigned __int8 *)(4 * v27 + 3 + v8);
      *(v28 - 2) = a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 2 + v8) * 255.0) / v30) + 0.5)]
                 | ((a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 1 + v8) * 255.0) / v30) + 0.5)]
                   | (((a5[*(unsigned __int8 *)(4 * v27 + 3 + v8)] << 8)
                     | a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + v8) * 255.0) / v30) + 0.5)]) << 8)) << 8);
      v31 = (float)*(unsigned __int8 *)(4 * v27 + 7 + v8);
      *(v28 - 1) = a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 6 + v8) * 255.0) / v31) + 0.5)]
                 | ((a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 5 + v8) * 255.0) / v31) + 0.5)]
                   | (((a5[*(unsigned __int8 *)(4 * v27 + 7 + v8)] << 8)
                     | a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 4 + v8) * 255.0) / v31) + 0.5)]) << 8)) << 8);
      v32 = (float)*(unsigned __int8 *)(4 * v27 + 11 + v8);
      *v28 = a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 10 + v8) * 255.0) / v32) + 0.5)]
           | ((a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 9 + v8) * 255.0) / v32) + 0.5)]
             | (((a5[*(unsigned __int8 *)(4 * v27 + 11 + v8)] << 8)
               | a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 8 + v8) * 255.0) / v32) + 0.5)]) << 8)) << 8);
      v33 = (float)*(unsigned __int8 *)(4 * v27 + 15 + v8);
      v34 = (a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 13 + v8) * 255.0) / v33) + 0.5)]
           | (((a5[*(unsigned __int8 *)(4 * v27 + 15 + v8)] << 8)
             | a5[(float)((float)((float)((float)*(unsigned __int8 *)(4 * v27 + 12 + v8) * 255.0) / v33) + 0.5)]) << 8)) << 8;
      v35 = (float)((float)((float)*(unsigned __int8 *)(4 * v27 + 14 + v8) * 255.0) / v33) + 0.5;
      v27 += 4;
      v28[1] = a5[v35] | v34;
      v28 += 4;
    }
    while ( v27 < (int)v6 - 3 );
    if ( v27 < (unsigned int)v6 )
    {
LABEL_27:
      v36 = &a3[v29];
      do
      {
        v37 = 4 * v27++;
        v38 = (float)*(unsigned __int8 *)((unsigned int)(v37 + 3) + v8);
        *v36++ = a5[(float)((float)((float)((float)*(unsigned __int8 *)((unsigned int)(v37 + 2) + v8) * 255.0) / v38)
                          + 0.5)]
               | ((a5[(float)((float)((float)((float)*(unsigned __int8 *)((unsigned int)(v37 + 1) + v8) * 255.0) / v38)
                            + 0.5)]
                 | (((a5[*(unsigned __int8 *)((unsigned int)(v37 + 3) + v8)] << 8)
                   | a5[(float)((float)((float)((float)*(unsigned __int8 *)(v37 + v8) * 255.0) / v38) + 0.5)]) << 8)) << 8);
      }
      while ( v27 < (unsigned int)v6 );
    }
    v26 = v70;
    v24 = v68;
    goto LABEL_30;
  }
}

