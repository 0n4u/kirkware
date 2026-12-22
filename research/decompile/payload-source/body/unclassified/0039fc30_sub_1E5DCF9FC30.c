// RVA 0x39fc30  size 363 B  kind function
// class -
// symbol sub_1E5DCF9FC30  category unclassified
// body is Hex-Rays output, unmodified: 0039fc30.c
// RVA 0x39FC30  EA 0x1E5DCF9FC30  size 363
// name sub_1E5DCF9FC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9FC30(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int16 v5; // r10
  unsigned int v6; // r9d
  __int64 v7; // rdx
  __m128i v8; // xmm1
  __m128i v9; // xmm2
  __m128i v10; // xmm0
  __int64 v11; // rax
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  int v18; // esi
  __int64 v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rax
  unsigned int v23; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v23 = 0;
  if ( *(_DWORD *)(a1 + 24) )
    return 0;
  v6 = 0;
  if ( a2 )
  {
    if ( a2 < 0x10 )
      goto LABEL_8;
    if ( dword_1E5DD2F8BD8 < 2 )
      goto LABEL_8;
    v7 = *(_QWORD *)(a1 + 8);
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = _mm_loadu_si128((const __m128i *)(v7 + 2LL * v6));
      v11 = v6 + 8;
      v6 += 16;
      v8 = _mm_max_epu16(v8, v10);
      v9 = _mm_max_epu16(v9, _mm_loadu_si128((const __m128i *)(v7 + 2 * v11)));
    }
    while ( v6 < (a2 & 0xFFFFFFF0) );
    v12 = _mm_max_epu16(v8, v9);
    v13 = _mm_max_epu16(v12, _mm_srli_si128(v12, 8));
    v14 = _mm_max_epu16(v13, _mm_srli_si128(v13, 4));
    v5 = _mm_cvtsi128_si32(_mm_max_epu16(v14, _mm_srli_si128(v14, 2)));
    if ( v6 < a2 )
    {
LABEL_8:
      v15 = (unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 2LL * v6);
      v16 = a2 - v6;
      do
      {
        v17 = *v15++;
        if ( v17 <= v5 )
          v17 = v5;
        v5 = v17;
        --v16;
      }
      while ( v16 );
    }
  }
  v18 = v5;
  v19 = sub_1E5DCF7CE50(a3, 2, 0, (unsigned int)v5 + 1, 0, (int *)&v23);
  v20 = v23;
  *(_QWORD *)(a1 + 16) = v19;
  if ( !v20 )
  {
    v21 = a2 - 1;
    if ( a2 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 2 * v21)) = v21;
        v21 = (unsigned int)(v21 - 1);
      }
      while ( (unsigned int)v21 < a2 );
      v20 = v23;
    }
    *(_DWORD *)(a1 + 24) = v18;
    *(_DWORD *)(a1 + 28) = a2;
  }
  return v20;
}

