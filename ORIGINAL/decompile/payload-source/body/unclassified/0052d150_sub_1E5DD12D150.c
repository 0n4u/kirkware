// RVA 0x52d150  size 746 B  kind function
// class -
// symbol sub_1E5DD12D150  category unclassified
// body is Hex-Rays output, unmodified: 0052d150.c
// RVA 0x52D150  EA 0x1E5DD12D150  size 746
// name sub_1E5DD12D150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12D150(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v5; // r14
  _QWORD *v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  char v9; // al
  _BYTE *v10; // rcx
  __int64 v11; // rdi
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r9
  const __m128i *v18; // r11
  unsigned __int64 v19; // rcx
  const __m128i *v20; // r9
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm1
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  __int64 *v31; // rcx
  __int64 v32; // xmm1_8
  __int64 v33; // xmm0_8
  _BYTE *v34; // rcx
  unsigned __int64 v35; // rdx
  char v36; // al

  v3 = *(_QWORD *)(a1 + 360);
  v5 = a3;
  v6 = a2;
  if ( v3 + a3 < v3 || v3 + a3 >= 0x2000000000000000LL )
    return 4294967276LL;
  v7 = *(_QWORD *)(a1 + 360) & 0xFLL;
  if ( (v3 & 0xF) != 0 )
  {
    v8 = 16 - v7;
    if ( 16 - v7 > a3 )
      v8 = a3;
    sub_1E5DD0F9B40(v7 + a1 + 400, v7 + a1 + 400, a2, v8);
    if ( v8 + v7 == 16 )
    {
      v9 = *(_BYTE *)(a1 + 417);
      v10 = (_BYTE *)(a1 + 400);
      if ( v9 )
      {
        if ( v9 == 2 )
          sub_1E5DD128850(v10, (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
      }
      else
      {
        sub_1E5DD12C2B0(v10, a1 + 400, a1 + 96);
      }
    }
    v5 -= v8;
    v6 = (_QWORD *)((char *)v6 + v8);
    v3 = v8 + *(_QWORD *)(a1 + 360);
  }
  v11 = a1 + 400;
  *(_QWORD *)(a1 + 360) = v5 + v3;
  if ( v5 >= 0x10 )
  {
    v12 = v5 >> 4;
    v5 += -16LL * (v5 >> 4);
    do
    {
      v13 = 0;
      v14 = v11 - (_QWORD)v6;
      v15 = v6;
      do
      {
        v13 += 8LL;
        *(_QWORD *)((char *)v15 + v14) ^= *v15;
        ++v15;
      }
      while ( (unsigned __int64)v15 + 8LL - (_QWORD)v6 <= 0x10 );
      v16 = 16 - v13;
      if ( v13 < 0x10 )
      {
        if ( v16 < 8 )
          goto LABEL_28;
        v17 = a1 + 415;
        v18 = (const __m128i *)&v6[v13 / 8];
        if ( v13 + v11 <= (unsigned __int64)v6 + 15 && v17 >= (unsigned __int64)v18 )
          goto LABEL_28;
        if ( v13 + v11 <= v17 )
          goto LABEL_28;
        if ( v16 < 0x40 )
          goto LABEL_25;
        v19 = v16 & 0x3F;
        v20 = v18 + 1;
        do
        {
          v21 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v20 + v14 - 16));
          v13 += 64LL;
          v22 = (__m128)_mm_loadu_si128(v20 - 1);
          v23 = (__m128)_mm_loadu_si128(v20);
          v20 += 4;
          v24 = _mm_xor_ps(v22, v21);
          v25 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v20 + v14 - 64));
          *(__m128 *)((char *)v20 + v14 - 80) = v24;
          v26 = _mm_xor_ps(v23, v25);
          v27 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v20 + v14 - 48));
          v28 = (__m128)_mm_loadu_si128(v20 - 3);
          *(__m128 *)((char *)v20 + v14 - 64) = v26;
          v29 = _mm_xor_ps(v28, v27);
          v30 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v20 + v14 - 32));
          *(__m128 *)((char *)v20 + v14 - 48) = v29;
          *(__m128 *)((char *)&v20[-2] + v14) = _mm_xor_ps((__m128)_mm_loadu_si128(v20 - 2), v30);
        }
        while ( v13 < 16 - v19 );
        if ( v19 >= 8 )
        {
LABEL_25:
          v31 = &v6[v13 / 8];
          do
          {
            v32 = *(__int64 *)((char *)v31 + v14);
            v13 += 8LL;
            v33 = *v31++;
            *(__int64 *)((char *)v31 + v14 - 8) = v32 ^ v33;
          }
          while ( v13 < 16 - (v16 & 7) );
        }
        if ( v13 < 0x10 )
        {
LABEL_28:
          v34 = &v6[v13 / 8];
          v35 = 16 - v13;
          do
          {
            v34[v14] ^= *v34;
            ++v34;
            --v35;
          }
          while ( v35 );
        }
      }
      v36 = *(_BYTE *)(a1 + 417);
      if ( v36 )
      {
        if ( v36 == 2 )
          sub_1E5DD128850((_BYTE *)(a1 + 400), (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
      }
      else
      {
        sub_1E5DD12C2B0((_QWORD *)(a1 + 400), a1 + 400, a1 + 96);
      }
      v6 += 2;
      --v12;
    }
    while ( v12 );
  }
  if ( v5 )
    sub_1E5DD0F9B40(a1 + 400, a1 + 400, v6, v5);
  return 0;
}

