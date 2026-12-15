// RVA 0x52c2b0  size 1089 B  kind function
// class -
// symbol sub_1E5DD12C2B0  category unclassified
// body is Hex-Rays output, unmodified: 0052c2b0.c
// RVA 0x52C2B0  EA 0x1E5DD12C2B0  size 1089
// name sub_1E5DD12C2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD12C2B0(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // r8
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r9
  __int64 i; // r14
  unsigned __int8 v9; // r9
  unsigned __int8 v10; // dl
  __int64 v11; // rax
  unsigned __int8 v12; // si
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rbx
  __int64 v18; // rax
  char *v19; // rcx
  char *v20; // r11
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  _BYTE *v24; // rcx
  unsigned __int8 v25; // dl
  unsigned __int64 v26; // rax
  __int64 v27; // r8
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  char *v32; // rdx
  char *v33; // r11
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  _BYTE *v36; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v38; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v39; // [rsp+28h] [rbp-20h] BYREF
  __int64 v40; // [rsp+30h] [rbp-18h] BYREF

  v5 = (_QWORD *)(a3 + (*(_BYTE *)(a2 + 15) & 0xF0));
  v6 = *(_QWORD *)(a3 + 16LL * (*(_BYTE *)(a2 + 15) & 0xF));
  v7 = *(_QWORD *)(a3 + 16LL * (*(_BYTE *)(a2 + 15) & 0xF) + 8);
  v39 = (v7 >> 4) | (v6 << 60);
  v38 = (v6 >> 4) ^ ((unsigned __int64)word_1E5DD2139E8[v7 & 0xF] << 48);
  sub_1E5DD0F9B40((__int64)&v38, (__int64)&v38, v5, 0x10u);
  for ( i = 14; i >= 0; --i )
  {
    v9 = *(_BYTE *)(i + a2);
    v10 = v39 & 0xF;
    v39 = (v39 >> 4) | (v38 << 60);
    v11 = v10;
    v12 = v9 >> 4;
    v13 = 0;
    v14 = a3 + 16LL * (v9 & 0xF);
    v38 = (v38 >> 4) ^ ((unsigned __int64)word_1E5DD2139E8[v11] << 48);
    do
    {
      *(unsigned __int64 *)((char *)&v38 + v13) ^= *(_QWORD *)(v14 + v13);
      v13 += 8LL;
    }
    while ( v13 + 8 <= 0x10 );
    v15 = 16 - v13;
    if ( v13 < 0x10 )
    {
      if ( v15 < 8 )
        goto LABEL_32;
      v16 = v13 + v14;
      if ( (unsigned __int64)&v38 + v13 <= v14 + 15 && (unsigned __int64)&v39 + 7 >= v16 )
        goto LABEL_32;
      if ( v15 < 0x40 )
        goto LABEL_33;
      v17 = v15 & 0x3F;
      v18 = v16 + 32;
      v19 = (char *)&v38 - v14;
      v20 = (char *)&v40 - v14;
      do
      {
        v21 = (__m128)_mm_loadu_si128((const __m128i *)&v19[v18 - 32]);
        v13 += 64LL;
        v22 = (__m128)_mm_loadu_si128((const __m128i *)(v18 - 32));
        v18 += 64;
        *(__m128 *)&v19[v18 - 96] = _mm_xor_ps(v22, v21);
        v23 = (__m128)_mm_loadu_si128((const __m128i *)(v18 - 64));
        *(__m128 *)&v20[v18 - 96] = _mm_xor_ps(
                                      (__m128)_mm_loadu_si128((const __m128i *)(v18 - 80)),
                                      (__m128)_mm_loadu_si128((const __m128i *)&v20[v18 - 96]));
        *(__m128 *)&v19[v18 - 64] = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v19[v18 - 64]), v23);
        *(__m128 *)&v20[v18 - 64] = _mm_xor_ps(
                                      (__m128)_mm_loadu_si128((const __m128i *)(v18 - 48)),
                                      (__m128)_mm_loadu_si128((const __m128i *)&v20[v18 - 64]));
      }
      while ( v13 < 16 - v17 );
      if ( v17 >= 8 )
      {
LABEL_33:
        do
        {
          *(unsigned __int64 *)((char *)&v38 + v13) ^= *(_QWORD *)(v14 + v13);
          v13 += 8LL;
        }
        while ( v13 < 16 - (v15 & 7) );
      }
      if ( v13 < 0x10 )
      {
LABEL_32:
        do
        {
          v24 = (char *)&v38 + v13++;
          *v24 ^= v24[v14 - (_QWORD)&v38];
        }
        while ( v13 < 0x10 );
      }
    }
    v25 = v39 & 0xF;
    v39 = (v39 >> 4) | (v38 << 60);
    v26 = 0;
    v27 = a3 + 16LL * v12;
    v38 = (v38 >> 4) ^ ((unsigned __int64)word_1E5DD2139E8[v25] << 48);
    do
    {
      *(unsigned __int64 *)((char *)&v38 + v26) ^= *(_QWORD *)(v27 + v26);
      v26 += 8LL;
    }
    while ( v26 + 8 <= 0x10 );
    v28 = 16 - v26;
    if ( v26 < 0x10 )
    {
      if ( v28 < 8 )
        goto LABEL_34;
      v29 = v26 + v27;
      if ( (unsigned __int64)&v38 + v26 <= v27 + 15 && (unsigned __int64)&v39 + 7 >= v29 )
        goto LABEL_34;
      if ( v28 < 0x40 )
        goto LABEL_35;
      v30 = v28 & 0x3F;
      v31 = v29 + 32;
      v32 = (char *)&v38 - v27;
      v33 = (char *)&v40 - v27;
      do
      {
        v34 = (__m128)_mm_loadu_si128((const __m128i *)&v32[v31 - 32]);
        v26 += 64LL;
        v35 = (__m128)_mm_loadu_si128((const __m128i *)(v31 - 32));
        v31 += 64;
        *(__m128 *)&v32[v31 - 96] = _mm_xor_ps(v35, v34);
        *(__m128 *)&v33[v31 - 96] = _mm_xor_ps(
                                      (__m128)_mm_loadu_si128((const __m128i *)(v31 - 80)),
                                      (__m128)_mm_loadu_si128((const __m128i *)&v33[v31 - 96]));
        *(__m128 *)&v32[v31 - 64] = _mm_xor_ps(
                                      (__m128)_mm_loadu_si128((const __m128i *)(v31 - 64)),
                                      (__m128)_mm_loadu_si128((const __m128i *)&v32[v31 - 64]));
        *(__m128 *)&v33[v31 - 64] = _mm_xor_ps(
                                      (__m128)_mm_loadu_si128((const __m128i *)(v31 - 48)),
                                      (__m128)_mm_loadu_si128((const __m128i *)&v33[v31 - 64]));
      }
      while ( v26 < 16 - v30 );
      if ( v30 >= 8 )
      {
LABEL_35:
        do
        {
          *(unsigned __int64 *)((char *)&v38 + v26) ^= *(_QWORD *)(v27 + v26);
          v26 += 8LL;
        }
        while ( v26 < 16 - (v28 & 7) );
      }
      if ( v26 < 0x10 )
      {
LABEL_34:
        do
        {
          v36 = (char *)&v38 + v26++;
          *v36 ^= v36[a3 + 16LL * v12 - (_QWORD)&v38];
        }
        while ( v26 < 0x10 );
      }
    }
  }
  *a1 = _byteswap_uint64(v38);
  result = _byteswap_uint64(v39);
  a1[1] = result;
  return result;
}

