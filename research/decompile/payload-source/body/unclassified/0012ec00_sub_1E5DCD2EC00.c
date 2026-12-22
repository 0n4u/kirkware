// RVA 0x12ec00  size 416 B  kind function
// class -
// symbol sub_1E5DCD2EC00  category unclassified
// body is Hex-Rays output, unmodified: 0012ec00.c
// RVA 0x12EC00  EA 0x1E5DCD2EC00  size 416
// name sub_1E5DCD2EC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD2EC00(char *lpMem, int a2, int a3, int a4)
{
  int v5; // ebx
  __int64 v6; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // rcx
  __m128 si128; // xmm2
  unsigned __int64 v13; // rcx
  const __m128i *v14; // rax
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __int64 v22; // rax
  signed int v23; // ebx
  __m128i v24; // xmm0
  __int64 i; // rcx

  v5 = a4 * a3 * a2;
  v6 = v5;
  result = sub_1E5DD0CB000(v5);
  v8 = result;
  if ( result )
  {
    v9 = 0;
    v10 = 0;
    if ( v5 >= 4 )
    {
      v11 = v5 - 1;
      if ( result > (unsigned __int64)&lpMem[2 * v11] || v11 + result < (unsigned __int64)lpMem )
      {
        si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283E10);
        if ( (unsigned int)v5 < 0x20 )
          goto LABEL_9;
        v13 = result;
        v14 = (const __m128i *)(lpMem + 32);
        do
        {
          v15 = _mm_loadu_si128(v14 - 2);
          v10 += 32;
          v13 += 32LL;
          v16 = _mm_loadu_si128(v14 - 1);
          v14 += 4;
          v17 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi16(v15, 8u), si128);
          v18 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi16(v16, 8u), si128);
          *(_QWORD *)(v8 + v9) = _mm_packus_epi16(v17, v17).m128i_u64[0];
          v19 = _mm_loadu_si128(v14 - 4);
          *(_QWORD *)(v13 - 24) = _mm_packus_epi16(v18, v18).m128i_u64[0];
          v20 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi16(v19, 8u), si128);
          v21 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi16(_mm_loadu_si128(v14 - 3), 8u), si128);
          *(_QWORD *)(v8 + v9 + 16) = _mm_packus_epi16(v20, v20).m128i_u64[0];
          *(_QWORD *)(v8 + v9 + 24) = _mm_packus_epi16(v21, v21).m128i_u64[0];
          v9 += 32;
        }
        while ( v9 < v5 - (v5 & 0x1F) );
        if ( (v5 & 0x1Fu) >= 4 )
        {
LABEL_9:
          v22 = v10;
          v23 = v5 - (v5 & 0x80000003);
          do
          {
            v10 += 4;
            v24 = (__m128i)_mm_and_ps(
                             (__m128)_mm_srli_epi16(_mm_loadl_epi64((const __m128i *)&lpMem[2 * v22]), 8u),
                             si128);
            *(_DWORD *)(v8 + v22) = _mm_cvtsi128_si32(_mm_packus_epi16(v24, v24));
            v22 += 4;
          }
          while ( v22 < v23 );
        }
      }
    }
    for ( i = v10; i < v6; ++i )
      *(_BYTE *)(v8 + i) = lpMem[2 * i + 1];
    sub_1E5DD0C58E0(lpMem);
    return v8;
  }
  return result;
}

