// RVA 0x4f9b40  size 423 B  kind function
// class -
// symbol sub_1E5DD0F9B40  category unclassified
// body is Hex-Rays output, unmodified: 004f9b40.c
// RVA 0x4F9B40  EA 0x1E5DD0F9B40  size 423
// name sub_1E5DD0F9B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0F9B40(__int64 a1, __int64 a2, _QWORD *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  _QWORD *v6; // r10
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r10
  const __m128i *v9; // rbp
  __int64 v10; // r10
  unsigned __int64 v11; // rdi
  const __m128i *v12; // rcx
  __int64 v13; // rbp
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  __m128 v24; // xmm2
  __int64 *v25; // rcx
  __int64 v26; // xmm1_8
  __int64 v27; // xmm0_8
  __int64 v28; // rdx
  _BYTE *v29; // rcx
  __int64 v30; // r11
  unsigned __int64 v31; // r9

  v4 = 0;
  if ( a4 >= 8 )
  {
    v6 = a3;
    do
    {
      v4 += 8LL;
      *(_QWORD *)((char *)v6 + a1 - (_QWORD)a3) = *v6 ^ *(_QWORD *)((char *)v6 + a2 - (_QWORD)a3);
      ++v6;
    }
    while ( (unsigned __int64)v6 + 8LL - (_QWORD)a3 <= a4 );
  }
  v7 = a4 - v4;
  if ( v4 < a4 )
  {
    if ( v7 < 8 )
      goto LABEL_17;
    v8 = a1 + a4 - 1;
    v9 = (const __m128i *)((char *)a3 + v4);
    if ( v4 + a1 <= (unsigned __int64)a3 + a4 - 1 && v8 >= (unsigned __int64)v9 )
      goto LABEL_17;
    if ( v4 + a1 <= a4 + a2 - 1 && v8 >= v4 + a2 )
      goto LABEL_17;
    v10 = a2 - (_QWORD)a3;
    if ( v7 < 0x40 )
      goto LABEL_14;
    v11 = v7 & 0x3F;
    v12 = v9 + 1;
    v13 = a1 - (_QWORD)a3;
    do
    {
      v14 = (__m128)_mm_loadu_si128(v12 - 1);
      v4 += 64LL;
      v15 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v12 + v10 - 16));
      v16 = (__m128)_mm_loadu_si128(v12);
      v12 += 4;
      v17 = _mm_xor_ps(v15, v14);
      v18 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v12 + v10 - 64));
      *(__m128 *)((char *)v12 + v13 - 80) = v17;
      v19 = _mm_xor_ps(v16, v18);
      v20 = (__m128)_mm_loadu_si128(v12 - 3);
      v21 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v12 + v10 - 48));
      *(__m128 *)((char *)v12 + v13 - 64) = v19;
      v22 = _mm_xor_ps(v21, v20);
      v23 = (__m128)_mm_loadu_si128(v12 - 2);
      v24 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v12 + v10 - 32));
      *(__m128 *)((char *)v12 + v13 - 48) = v22;
      *(__m128 *)((char *)&v12[-2] + v13) = _mm_xor_ps(v24, v23);
    }
    while ( v4 < a4 - v11 );
    if ( v11 >= 8 )
    {
LABEL_14:
      v25 = (_QWORD *)((char *)a3 + v4);
      do
      {
        v26 = *(__int64 *)((char *)v25 + v10);
        v4 += 8LL;
        v27 = *v25++;
        *(__int64 *)((char *)v25 + a1 - (_QWORD)a3 - 8) = v26 ^ v27;
      }
      while ( v4 < a4 - (v7 & 7) );
    }
    if ( v4 < a4 )
    {
LABEL_17:
      v28 = a2 - (_QWORD)a3;
      v29 = (char *)a3 + v4;
      v30 = a1 - (_QWORD)a3;
      v31 = a4 - v4;
      do
      {
        LOBYTE(v4) = *v29 ^ v29[v28];
        (v29++)[v30] = v4;
        --v31;
      }
      while ( v31 );
    }
  }
  return v4;
}

