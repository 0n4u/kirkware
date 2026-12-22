// RVA 0x162790  size 417 B  kind function
// class -
// symbol sub_1E5DCD62790  category unclassified
// body is Hex-Rays output, unmodified: 00162790.c
// RVA 0x162790  EA 0x1E5DCD62790  size 417
// name sub_1E5DCD62790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62790(__int64 a1)
{
  int v1; // r8d
  __int64 v3; // r8
  __int64 v4; // r11
  unsigned int v5; // edx
  __m128i v6; // xmm2
  unsigned int v7; // r9d
  __m128i v8; // xmm0
  __int64 v9; // rax
  __m128i v10; // xmm0
  unsigned int *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // eax
  int v14; // ecx
  unsigned __int64 v15; // rax
  int v16; // r10d
  void *v17; // rcx
  int v18; // edx
  int v19; // r9d
  unsigned int v20; // edx
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 == -1 )
  {
    v3 = 0;
    v4 = *(_QWORD *)(a1 + 40);
    v5 = (-*(_DWORD *)(a1 + 120) - 2) & 0xFFFFFC00;
    v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
    v7 = *(_DWORD *)(a1 + 128) + *(_DWORD *)(a1 + 132);
    if ( v7 )
    {
      if ( v7 < 8 || dword_1E5DD2F8BD8 < 2 )
        goto LABEL_7;
      do
      {
        v8 = _mm_loadu_si128((const __m128i *)(v4 + 4 * v3));
        v9 = (unsigned int)(v3 + 4);
        *(__m128 *)(v4 + 4 * v3) = _mm_andnot_ps(
                                     (__m128)_mm_cmpeq_epi32(_mm_min_epu32(v8, v6), v8),
                                     (__m128)_mm_sub_epi32(v8, v6));
        v3 = (unsigned int)(v3 + 8);
        v10 = _mm_loadu_si128((const __m128i *)(v4 + 4 * v9));
        *(__m128 *)(v4 + 4 * v9) = _mm_andnot_ps(
                                     (__m128)_mm_cmpeq_epi32(_mm_min_epu32(v10, v6), v10),
                                     (__m128)_mm_sub_epi32(v10, v6));
      }
      while ( (unsigned int)v3 < (v7 & 0xFFFFFFF8) );
      if ( (unsigned int)v3 < v7 )
      {
LABEL_7:
        v11 = (unsigned int *)(v4 + 4 * v3);
        v12 = v7 - (unsigned int)v3;
        do
        {
          if ( *v11 > v5 )
            v13 = *v11 - v5;
          else
            v13 = 0;
          *v11++ = v13;
          --v12;
        }
        while ( v12 );
      }
    }
    *(_DWORD *)(a1 + 8) -= v5;
    *(_DWORD *)(a1 + 12) -= v5;
    *(_DWORD *)(a1 + 16) -= v5;
    v14 = *(_DWORD *)(a1 + 16);
    v1 = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 16);
  }
  if ( !*(_DWORD *)(a1 + 80) )
  {
    v15 = *(unsigned int *)(a1 + 92);
    v16 = v14 - v1;
    if ( (_DWORD)v15 == v14 - v1 )
    {
      if ( !*(_DWORD *)(a1 + 100) )
      {
        v17 = *(void **)(a1 + 64);
        if ( (unsigned __int64)v17 + *(unsigned int *)(a1 + 84) - *(_QWORD *)a1 <= v15 )
        {
          memmove(
            v17,
            (const void *)(*(_QWORD *)a1 - *(unsigned int *)(a1 + 88)),
            (unsigned int)(*(_DWORD *)(a1 + 88) + v16));
          *(_QWORD *)a1 = *(_QWORD *)(a1 + 64) + *(unsigned int *)(a1 + 88);
        }
      }
      sub_1E5DCD62350(a1);
      v1 = *(_DWORD *)(a1 + 8);
      v14 = *(_DWORD *)(a1 + 16);
    }
  }
  v18 = *(_DWORD *)(a1 + 28);
  v19 = *(_DWORD *)(a1 + 24);
  if ( v19 == v18 )
  {
    *(_DWORD *)(a1 + 24) = 0;
    v19 = 0;
  }
  v20 = v18 - v19;
  v21 = *(_DWORD *)(a1 + 92);
  if ( v20 >= ~v1 )
    v20 = ~v1;
  v22 = v14 - v1;
  v23 = v22;
  if ( v22 > v21 )
  {
    v23 = v22 - v21;
  }
  else if ( v22 )
  {
    v23 = 1;
  }
  if ( v23 < v20 )
    v20 = v23;
  if ( v22 > *(_DWORD *)(a1 + 32) )
    v22 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 20) = v22;
  result = v1 + v20;
  *(_DWORD *)(a1 + 12) = result;
  return result;
}

