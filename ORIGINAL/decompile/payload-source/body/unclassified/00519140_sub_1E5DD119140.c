// RVA 0x519140  size 981 B  kind function
// class -
// symbol sub_1E5DD119140  category unclassified
// body is Hex-Rays output, unmodified: 00519140.c
// RVA 0x519140  EA 0x1E5DD119140  size 981
// name sub_1E5DD119140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD119140(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, _QWORD *a6)
{
  __int64 v7; // rbp
  __int64 result; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  char *i; // rbx
  unsigned __int64 v13; // rax
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  const __m128i *v17; // rcx
  char *v18; // r10
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  __m128 v24; // xmm2
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  unsigned __int64 v30; // rcx
  __int64 v31; // xmm1_8
  __int64 v32; // xmm0_8
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  signed __int64 v36; // rdi
  __int64 v37; // r15
  __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  _QWORD *v40; // rdx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r8
  __int64 v43; // rax
  __m128 v44; // xmm0
  __m128 v45; // xmm1
  __m128 v46; // xmm2
  __m128 v47; // xmm1
  __int64 *v48; // rax
  __int64 v49; // xmm0_8
  __int64 v50; // xmm1_8
  _BYTE *v51; // rdx
  unsigned __int64 v52; // r8

  v7 = a3;
  if ( (a3 & 7) != 0 )
    return 4294967246LL;
  if ( !a3 )
    return 0;
  v10 = a6;
  if ( a2 == 1 )
  {
    v11 = a5;
    for ( i = (char *)a4 - a5; ; i -= 8 )
    {
      v13 = 0;
      v14 = (_QWORD *)v11;
      do
      {
        v13 += 8LL;
        *(_QWORD *)((char *)v14 + (_QWORD)v10 - v11) = *v14 ^ *(_QWORD *)((char *)v14 + (_QWORD)i);
        ++v14;
      }
      while ( (unsigned __int64)v14 + 8 - v11 <= 8 );
      v15 = 8 - v13;
      if ( v13 < 8 )
      {
        if ( v15 < 8
          || (unsigned __int64)&v10[v13 / 8] <= v11 + 7 && (unsigned __int64)v10 + 7 >= v13 + v11
          || &v10[v13 / 8] <= (_QWORD *)((char *)a4 + 7) && (_QWORD *)((char *)v10 + 7) >= &a4[v13 / 8] )
        {
          goto LABEL_21;
        }
        if ( v15 < 0x40 )
          goto LABEL_18;
        v16 = v15 & 0x3F;
        v17 = (const __m128i *)(v13 + v11 + 16);
        v18 = (char *)v10 - v11;
        do
        {
          v19 = (__m128)_mm_loadu_si128(v17 - 1);
          v13 += 64LL;
          v20 = (__m128)_mm_loadu_si128((const __m128i *)&i[(_QWORD)v17 - 16]);
          v21 = (__m128)_mm_loadu_si128(v17);
          v17 += 4;
          v22 = _mm_xor_ps(v20, v19);
          v23 = (__m128)_mm_loadu_si128((const __m128i *)&i[(_QWORD)v17 - 64]);
          *(__m128 *)((char *)&v17[-5] + (_QWORD)v18) = v22;
          v24 = _mm_xor_ps(v21, v23);
          v25 = (__m128)_mm_loadu_si128(v17 - 3);
          v26 = (__m128)_mm_loadu_si128((const __m128i *)&i[(_QWORD)v17 - 48]);
          *(__m128 *)((char *)&v17[-4] + (_QWORD)v18) = v24;
          v27 = _mm_xor_ps(v26, v25);
          v28 = (__m128)_mm_loadu_si128(v17 - 2);
          v29 = (__m128)_mm_loadu_si128((const __m128i *)&i[(_QWORD)v17 - 32]);
          *(__m128 *)((char *)&v17[-3] + (_QWORD)v18) = v27;
          *(__m128 *)((char *)&v17[-2] + (_QWORD)v18) = _mm_xor_ps(v29, v28);
        }
        while ( v13 < 8 - v16 );
        if ( v16 >= 8 )
        {
LABEL_18:
          v30 = v13 + v11;
          do
          {
            v31 = *(_QWORD *)&i[v30];
            v13 += 8LL;
            v32 = *(_QWORD *)v30;
            v30 += 8LL;
            *(_QWORD *)((char *)v10 + v30 - v11 - 8) = v31 ^ v32;
          }
          while ( v13 < 8 - (v15 & 7) );
        }
        if ( v13 < 8 )
        {
LABEL_21:
          v33 = v13 + v11;
          v34 = 8 - v13;
          do
          {
            *((_BYTE *)v10 + v33 - v11) = *(_BYTE *)v33 ^ i[v33];
            ++v33;
            --v34;
          }
          while ( v34 );
        }
      }
      result = sub_1E5DD119520(a1, v10, v10);
      if ( (_DWORD)result )
        break;
      v35 = *v10;
      v11 += 8;
      ++v10;
      *a4 = v35;
      v7 -= 8;
      if ( !v7 )
        return 0;
    }
  }
  else
  {
    v36 = (char *)a4 - (char *)a6;
    v37 = a5 - (_QWORD)a6;
    while ( 1 )
    {
      v38 = *(_QWORD *)((char *)v10 + v37);
      result = sub_1E5DD119520(a1, (char *)v10 + v37, v10);
      if ( (_DWORD)result )
        break;
      v39 = 0;
      v40 = v10;
      do
      {
        v39 += 8LL;
        *v40 ^= *(_QWORD *)((char *)v40 + v36);
        ++v40;
      }
      while ( (unsigned __int64)v40 + 8LL - (_QWORD)v10 <= 8 );
      v41 = 8 - v39;
      if ( v39 < 8 )
      {
        if ( v41 < 8 || &v10[v39 / 8] <= (_QWORD *)((char *)a4 + 7) && (_QWORD *)((char *)v10 + 7) >= &a4[v39 / 8] )
          goto LABEL_41;
        if ( v41 < 0x40 )
          goto LABEL_38;
        v42 = v41 & 0x3F;
        v43 = (__int64)&v10[v39 / 8 + 2];
        do
        {
          v44 = (__m128)_mm_loadu_si128((const __m128i *)(v43 - 16));
          v39 += 64LL;
          v45 = (__m128)_mm_loadu_si128((const __m128i *)(v43 + v36 - 16));
          v46 = (__m128)_mm_loadu_si128((const __m128i *)(v43 + v36));
          v43 += 64;
          *(__m128 *)(v43 - 80) = _mm_xor_ps(v45, v44);
          v47 = (__m128)_mm_loadu_si128((const __m128i *)(v43 + v36 - 48));
          *(__m128 *)(v43 - 64) = _mm_xor_ps(v46, (__m128)_mm_loadu_si128((const __m128i *)(v43 - 64)));
          *(__m128 *)(v43 - 48) = _mm_xor_ps(v47, (__m128)_mm_loadu_si128((const __m128i *)(v43 - 48)));
          *(__m128 *)(v43 - 32) = _mm_xor_ps(
                                    (__m128)_mm_loadu_si128((const __m128i *)(v43 + v36 - 32)),
                                    (__m128)_mm_loadu_si128((const __m128i *)(v43 - 32)));
        }
        while ( v39 < 8 - v42 );
        if ( v42 >= 8 )
        {
LABEL_38:
          v48 = &v10[v39 / 8];
          do
          {
            v49 = *v48;
            v39 += 8LL;
            v50 = *(__int64 *)((char *)v48++ + v36);
            *(v48 - 1) = v50 ^ v49;
          }
          while ( v39 < 8 - (v41 & 7) );
        }
        if ( v39 < 8 )
        {
LABEL_41:
          v51 = &v10[v39 / 8];
          v52 = 8 - v39;
          do
          {
            *v51 ^= v51[v36];
            ++v51;
            --v52;
          }
          while ( v52 );
        }
      }
      ++v10;
      *a4 = v38;
      v36 -= 8LL;
      v7 -= 8;
      if ( !v7 )
        return 0;
    }
  }
  return result;
}

