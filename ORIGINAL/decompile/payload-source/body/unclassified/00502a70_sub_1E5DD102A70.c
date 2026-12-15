// RVA 0x502a70  size 805 B  kind function
// class -
// symbol sub_1E5DD102A70  category unclassified
// body is Hex-Rays output, unmodified: 00502a70.c
// RVA 0x502A70  EA 0x1E5DD102A70  size 805
// name sub_1E5DD102A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102A70(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rsi
  unsigned __int64 v9; // rbp
  __int64 result; // rax
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdi
  int i; // edx
  __int64 v18; // rcx
  unsigned __int32 v19; // eax
  __int64 v20; // r9
  unsigned __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // r11
  unsigned __int64 v24; // rax
  _QWORD *v25; // rdx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rbp
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm1
  __m128 v37; // xmm0
  __m128 v38; // xmm2
  __m128 v39; // xmm0
  __m128 v40; // xmm1
  __m128 v41; // xmm1
  __m128 v42; // xmm0
  __m128 v43; // xmm2
  __int64 *v44; // rcx
  __int64 v45; // xmm1_8
  __int64 v46; // xmm0_8
  __int64 v47; // r10
  _BYTE *v48; // rcx
  __int64 v49; // r11
  unsigned __int64 v50; // rdx
  _QWORD *v52; // [rsp+70h] [rbp+18h]

  v52 = a3;
  v7 = *a3;
  v9 = a2;
  if ( *a3 > 0xFu )
    return 4294967263LL;
  v12 = 0;
  if ( !a2 )
    goto LABEL_44;
  do
  {
    v13 = 16;
    if ( v7 )
    {
      v13 = 16 - v7;
    }
    else
    {
      if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
        v14 = 4 - ((a1 >> 2) & 3);
      else
        v14 = 0;
      v15 = *(_QWORD *)(a1 + 8);
      v16 = v14;
      if ( v14 != v15 )
      {
        memmove((void *)(a1 + 16 + 4LL * v14), (const void *)(a1 + 4 * (v15 + 4)), 16 * (*(_DWORD *)a1 + 1));
        *(_QWORD *)(a1 + 8) = v16;
      }
      if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
        result = sub_1E5DD1287E0(a1, 1, a4, a5);
      else
        result = sub_1E5DD1046E0(a1, a4, a5);
      if ( (_DWORD)result )
        return result;
      for ( i = 3; ; --i )
      {
        v18 = 4 * i;
        v19 = _byteswap_ulong(*(_DWORD *)(v18 + a4));
        *(_DWORD *)(v18 + a4) = _byteswap_ulong(v19 + 1);
        if ( v19 != -1 || !i )
          break;
      }
    }
    v20 = v7 + a5;
    v21 = v9 - v12;
    if ( v13 <= v9 - v12 )
      v21 = v13;
    v22 = v12 + a6;
    v23 = v12 + a7;
    v24 = 0;
    if ( v21 >= 8 )
    {
      v25 = (_QWORD *)(v7 + a5);
      do
      {
        v24 += 8LL;
        *(_QWORD *)((char *)v25 + v23 - v20) = *v25 ^ *(_QWORD *)((char *)v25 + v22 - v20);
        ++v25;
      }
      while ( (unsigned __int64)v25 + 8 - v20 <= v21 );
    }
    v26 = v21 - v24;
    if ( v24 < v21 )
    {
      if ( v26 < 8 )
        goto LABEL_40;
      v27 = v21 + v23 - 1;
      v28 = v24 + v20;
      if ( v24 + v23 <= v21 + v20 - 1 && v27 >= v28 )
        goto LABEL_40;
      if ( v24 + v23 <= v21 + v22 - 1 && v27 >= v24 + v22 )
      {
        v9 = a2;
LABEL_40:
        v47 = v22 - v20;
        v48 = (_BYTE *)(v24 + v20);
        v49 = v23 - v20;
        v50 = v21 - v24;
        do
        {
          v48[v49] = *v48 ^ v48[v47];
          ++v48;
          --v50;
        }
        while ( v50 );
        goto LABEL_42;
      }
      if ( v26 < 0x40 )
        goto LABEL_35;
      v29 = v26 & 0x3F;
      v30 = v28 + 16;
      v31 = v22 - v20;
      v32 = v23 - v20;
      do
      {
        v33 = (__m128)_mm_loadu_si128((const __m128i *)(v30 - 16));
        v24 += 64LL;
        v34 = (__m128)_mm_loadu_si128((const __m128i *)(v30 + v31 - 16));
        v35 = (__m128)_mm_loadu_si128((const __m128i *)(v30 + v31));
        v30 += 64LL;
        v36 = _mm_xor_ps(v34, v33);
        v37 = (__m128)_mm_loadu_si128((const __m128i *)(v30 - 64));
        *(__m128 *)(v30 + v32 - 80) = v36;
        v38 = _mm_xor_ps(v35, v37);
        v39 = (__m128)_mm_loadu_si128((const __m128i *)(v30 - 48));
        v40 = (__m128)_mm_loadu_si128((const __m128i *)(v30 + v31 - 48));
        *(__m128 *)(v30 + v32 - 64) = v38;
        v41 = _mm_xor_ps(v40, v39);
        v42 = (__m128)_mm_loadu_si128((const __m128i *)(v30 - 32));
        v43 = (__m128)_mm_loadu_si128((const __m128i *)(v30 + v31 - 32));
        *(__m128 *)(v30 + v32 - 48) = v41;
        *(__m128 *)(v30 + v32 - 32) = _mm_xor_ps(v43, v42);
      }
      while ( v24 < v21 - v29 );
      if ( v29 >= 8 )
      {
LABEL_35:
        v44 = (__int64 *)(v24 + v20);
        do
        {
          v45 = *(__int64 *)((char *)v44 + v22 - v20);
          v24 += 8LL;
          v46 = *v44++;
          *(__int64 *)((char *)v44 + v23 - v20 - 8) = v45 ^ v46;
        }
        while ( v24 < v21 - (v26 & 7) );
      }
      v9 = a2;
      if ( v24 < v21 )
        goto LABEL_40;
    }
LABEL_42:
    v7 = 0;
    v12 += v21;
  }
  while ( v12 < v9 );
  a3 = v52;
LABEL_44:
  *a3 = ((_BYTE)v9 + (unsigned __int8)*a3) & 0xF;
  return 0;
}

