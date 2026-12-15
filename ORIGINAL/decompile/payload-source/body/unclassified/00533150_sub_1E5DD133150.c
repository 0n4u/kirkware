// RVA 0x533150  size 1026 B  kind function
// class -
// symbol sub_1E5DD133150  category unclassified
// body is Hex-Rays output, unmodified: 00533150.c
// RVA 0x533150  EA 0x1E5DD133150  size 1026
// name sub_1E5DD133150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD133150(__int64 a1, unsigned int a2, __int64 a3, char *a4, char *a5, __int128 *a6)
{
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  char *v12; // rsi
  signed __int64 v13; // rbx
  unsigned __int64 v14; // r14
  __int128 v15; // xmm6
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm1
  __int64 *v25; // rax
  __int64 v26; // xmm0_8
  __int64 v27; // xmm1_8
  _BYTE *v28; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // rdi
  __int128 *v31; // rsi
  char *v32; // rbx
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rcx
  char *v39; // r10
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  __m128 v43; // xmm1
  __m128 v44; // xmm0
  __m128 v45; // xmm2
  __m128 v46; // xmm0
  __m128 v47; // xmm1
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  __m128 v50; // xmm2
  unsigned __int64 v51; // rcx
  __int64 v52; // xmm1_8
  __int64 v53; // xmm0_8
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rdx
  __int128 v56; // xmm0

  if ( a2 > 1 )
    return 4294967260LL;
  if ( (a3 & 0xF) != 0 )
    return 4294967258LL;
  if ( a3 )
  {
    v10 = (unsigned __int64)(a3 - 1) >> 4;
    if ( a2 )
    {
      v30 = (__int64)a5;
      v31 = a6;
      v32 = (char *)(a4 - a5);
      v33 = v10 + 1;
      do
      {
        v34 = 0;
        v35 = v30;
        do
        {
          v34 += 8LL;
          *(_QWORD *)((char *)v31 + v35 - v30) = *(_QWORD *)v35 ^ *(_QWORD *)&v32[v35];
          v35 += 8;
        }
        while ( (unsigned __int64)(8 - v30 + v35) <= 0x10 );
        v36 = 16 - v34;
        if ( v34 < 0x10 )
        {
          if ( v36 < 8
            || (unsigned __int64)v31 + v34 <= v30 + 15 && (unsigned __int64)v31 + 15 >= v34 + v30
            || (char *)v31 + v34 <= a4 + 15 && (char *)v31 + 15 >= &a4[v34] )
          {
            goto LABEL_41;
          }
          if ( v36 < 0x40 )
            goto LABEL_38;
          v37 = v36 & 0x3F;
          v38 = v34 + v30 + 16;
          v39 = (char *)v31 - v30;
          do
          {
            v40 = (__m128)_mm_loadu_si128((const __m128i *)(v38 - 16));
            v34 += 64LL;
            v41 = (__m128)_mm_loadu_si128((const __m128i *)&v32[v38 - 16]);
            v42 = (__m128)_mm_loadu_si128((const __m128i *)&v32[v38]);
            v38 += 64LL;
            v43 = _mm_xor_ps(v41, v40);
            v44 = (__m128)_mm_loadu_si128((const __m128i *)(v38 - 64));
            *(__m128 *)&v39[v38 - 80] = v43;
            v45 = _mm_xor_ps(v42, v44);
            v46 = (__m128)_mm_loadu_si128((const __m128i *)(v38 - 48));
            v47 = (__m128)_mm_loadu_si128((const __m128i *)&v32[v38 - 48]);
            *(__m128 *)&v39[v38 - 64] = v45;
            v48 = _mm_xor_ps(v47, v46);
            v49 = (__m128)_mm_loadu_si128((const __m128i *)(v38 - 32));
            v50 = (__m128)_mm_loadu_si128((const __m128i *)&v32[v38 - 32]);
            *(__m128 *)&v39[v38 - 48] = v48;
            *(__m128 *)&v39[v38 - 32] = _mm_xor_ps(v50, v49);
          }
          while ( v34 < 16 - v37 );
          if ( v37 >= 8 )
          {
LABEL_38:
            v51 = v34 + v30;
            do
            {
              v52 = *(_QWORD *)&v32[v51];
              v34 += 8LL;
              v53 = *(_QWORD *)v51;
              v51 += 8LL;
              *(_QWORD *)((char *)v31 + v51 - v30 - 8) = v52 ^ v53;
            }
            while ( v34 < 16 - (v36 & 7) );
          }
          if ( v34 < 0x10 )
          {
LABEL_41:
            v54 = v34 + v30;
            v55 = 16 - v34;
            do
            {
              *((_BYTE *)v31 + v54 - v30) = *(_BYTE *)v54 ^ v32[v54];
              ++v54;
              --v55;
            }
            while ( v55 );
          }
        }
        sub_1E5DD133760(a1, a2, v31, v31);
        v56 = *v31++;
        v30 += 16;
        v32 -= 16;
        *(_OWORD *)a4 = v56;
        --v33;
      }
      while ( v33 );
    }
    else
    {
      v11 = (__int64)a6;
      v12 = a5;
      v13 = a4 - (char *)a6;
      v14 = v10 + 1;
      do
      {
        v15 = *(_OWORD *)v12;
        sub_1E5DD133760(a1, 0, v12, v11);
        v16 = 0;
        v17 = v11;
        do
        {
          v16 += 8LL;
          *(_QWORD *)v17 ^= *(_QWORD *)(v17 + v13);
          v17 += 8;
        }
        while ( (unsigned __int64)(8 - v11 + v17) <= 0x10 );
        v18 = 16 - v16;
        if ( v16 < 0x10 )
        {
          if ( v18 < 8 || v16 + v11 <= (unsigned __int64)(a4 + 15) && v11 + 15 >= (unsigned __int64)&a4[v16] )
            goto LABEL_21;
          if ( v18 < 0x40 )
            goto LABEL_18;
          v19 = v18 & 0x3F;
          v20 = v16 + v11 + 16;
          do
          {
            v21 = (__m128)_mm_loadu_si128((const __m128i *)(v20 - 16));
            v16 += 64LL;
            v22 = (__m128)_mm_loadu_si128((const __m128i *)(v13 + v20 - 16));
            v23 = (__m128)_mm_loadu_si128((const __m128i *)(v13 + v20));
            v20 += 64;
            *(__m128 *)(v20 - 80) = _mm_xor_ps(v22, v21);
            v24 = (__m128)_mm_loadu_si128((const __m128i *)(v13 + v20 - 48));
            *(__m128 *)(v20 - 64) = _mm_xor_ps(v23, (__m128)_mm_loadu_si128((const __m128i *)(v20 - 64)));
            *(__m128 *)(v20 - 48) = _mm_xor_ps(v24, (__m128)_mm_loadu_si128((const __m128i *)(v20 - 48)));
            *(__m128 *)(v20 - 32) = _mm_xor_ps(
                                      (__m128)_mm_loadu_si128((const __m128i *)(v13 + v20 - 32)),
                                      (__m128)_mm_loadu_si128((const __m128i *)(v20 - 32)));
          }
          while ( v16 < 16 - v19 );
          if ( v19 >= 8 )
          {
LABEL_18:
            v25 = (__int64 *)(v16 + v11);
            do
            {
              v26 = *v25;
              v16 += 8LL;
              v27 = *(__int64 *)((char *)v25++ + v13);
              *(v25 - 1) = v27 ^ v26;
            }
            while ( v16 < 16 - (v18 & 7) );
          }
          if ( v16 < 0x10 )
          {
LABEL_21:
            v28 = (_BYTE *)(v16 + v11);
            v29 = 16 - v16;
            do
            {
              *v28 ^= v28[v13];
              ++v28;
              --v29;
            }
            while ( v29 );
          }
        }
        v11 += 16;
        v12 += 16;
        v13 -= 16LL;
        *(_OWORD *)a4 = v15;
        --v14;
      }
      while ( v14 );
    }
  }
  return 0;
}

