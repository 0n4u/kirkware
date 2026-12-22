// RVA 0x377500  size 329 B  kind function
// class -
// symbol sub_1E5DCF77500  category unclassified
// body is Hex-Rays output, unmodified: 00377500.c
// RVA 0x377500  EA 0x1E5DCF77500  size 329
// name sub_1E5DCF77500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77500(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned __int64 v7; // rbx
  unsigned int v8; // r10d
  __m128i v9; // xmm4
  __m128i v10; // xmm3
  __m128i v15; // xmm3
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned int v20; // ecx
  __int64 v21; // r11
  unsigned int v22; // r10d
  __int64 v23; // rcx
  __int64 v24; // rdx

  v3 = 0;
  v7 = 0;
  v8 = 0;
  if ( a3 >= 4 && dword_1E5DD2F8BD8 >= 6 )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      _XMM0 = _mm_cvtepi32_epi64(*(__m64 *)(a1 + 4LL * v8));
      __asm { vpmullq xmm2, xmm0, xmm2 }
      v9 = _mm_add_epi64(v9, _XMM2);
      _XMM0 = _mm_cvtepi32_epi64(*(__m64 *)(a1 + 4LL * (v8 + 2)));
      v8 += 4;
      __asm { vpmullq xmm2, xmm0, xmm2 }
      v10 = _mm_add_epi64(v10, _XMM2);
    }
    while ( v8 < (a3 & 0xFFFFFFFC) );
    v15 = _mm_add_epi64(v10, v9);
    v7 = _mm_add_epi64(v15, _mm_srli_si128(v15, 8)).m128i_u64[0];
  }
  v16 = 0;
  if ( v8 < a3 )
  {
    v17 = v8;
    if ( a3 - v8 < 2 )
      goto LABEL_11;
    v18 = a2 + 4 + 4LL * v8;
    v19 = a1 - a2;
    v20 = ((a3 - v8 - 2) >> 1) + 1;
    v21 = v20;
    v22 = v8 + 2 * v20;
    v17 += 2LL * v20;
    do
    {
      v23 = *(int *)(v18 - 4);
      v24 = *(int *)(v19 + v18 - 4);
      v18 += 8;
      v3 += v23 * v24;
      v16 += *(int *)(v18 - 8) * (__int64)*(int *)(v19 + v18 - 8);
      --v21;
    }
    while ( v21 );
    if ( v22 < a3 )
LABEL_11:
      v7 += *(int *)(a2 + 4 * v17) * (__int64)*(int *)(a1 + 4 * v17);
    v7 += v16 + v3;
  }
  return (__int64)(v7 + 0x8000) >> 16;
}

