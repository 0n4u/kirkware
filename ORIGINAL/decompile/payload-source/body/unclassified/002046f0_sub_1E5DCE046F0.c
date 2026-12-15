// RVA 0x2046f0  size 685 B  kind function
// class -
// symbol sub_1E5DCE046F0  category unclassified
// body is Hex-Rays output, unmodified: 002046f0.c
// RVA 0x2046F0  EA 0x1E5DCE046F0  size 685
// name sub_1E5DCE046F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE046F0(int a1, int a2, char *a3)
{
  signed __int64 v3; // rbp
  __int64 *v6; // rcx
  __int64 v7; // rcx
  int v9; // esi
  __m128 si128; // xmm6
  __m128 v11; // xmm7
  size_t v12; // r15
  char *v13; // rbx
  signed __int64 v14; // rax
  const __m128i *v15; // rdx
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i v19; // xmm1
  int v20; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21; // [rsp+58h] [rbp-50h]
  __int64 v22; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a1;
  if ( !qword_1E5DD3EA8C8 )
    return 0;
  v6 = *(__int64 **)(qword_1E5DD3EA8C8 + 152);
  if ( !v6 )
    return 0;
  v7 = *v6;
  if ( !v7
    || (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int, _DWORD, __int64 *, _QWORD))(*(_QWORD *)v7 + 184LL))(
         v7,
         (unsigned int)v3,
         (unsigned int)a2,
         1,
         512,
         21,
         0,
         &v22,
         0) )
  {
    return 0;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, int *, _QWORD, int))(*(_QWORD *)v22 + 152LL))(
         v22,
         0,
         &v20,
         0,
         0x2000) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return 0;
  }
  v9 = 0;
  if ( a2 > 0 )
  {
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
    v11 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284100);
    v12 = 4 * (int)v3;
    do
    {
      v13 = (char *)(v21 + v9 * v20);
      memmove(v13, a3, v12);
      v14 = 0;
      if ( (int)v3 >= 16 )
      {
        v15 = (const __m128i *)(v13 + 32);
        do
        {
          v16 = _mm_loadu_si128(v15 - 2);
          v14 += 16LL;
          v15 += 4;
          v15[-6] = (const __m128i)_mm_or_ps(
                                     _mm_or_ps(
                                       (__m128)_mm_slli_epi32((__m128i)_mm_and_ps((__m128)v16, si128), 0x10u),
                                       _mm_and_ps((__m128)_mm_srli_epi32(v16, 0x10u), si128)),
                                     _mm_and_ps((__m128)v16, v11));
          v17 = _mm_loadu_si128(v15 - 5);
          v15[-5] = (const __m128i)_mm_or_ps(
                                     _mm_or_ps(
                                       (__m128)_mm_slli_epi32((__m128i)_mm_and_ps((__m128)v17, si128), 0x10u),
                                       _mm_and_ps((__m128)_mm_srli_epi32(v17, 0x10u), si128)),
                                     _mm_and_ps((__m128)v17, v11));
          v18 = _mm_loadu_si128(v15 - 4);
          v15[-4] = (const __m128i)_mm_or_ps(
                                     _mm_or_ps(
                                       (__m128)_mm_slli_epi32((__m128i)_mm_and_ps((__m128)v18, si128), 0x10u),
                                       _mm_and_ps((__m128)_mm_srli_epi32(v18, 0x10u), si128)),
                                     _mm_and_ps((__m128)v18, v11));
          v19 = _mm_loadu_si128(v15 - 3);
          v15[-3] = (const __m128i)_mm_or_ps(
                                     _mm_or_ps(
                                       (__m128)_mm_slli_epi32((__m128i)_mm_and_ps((__m128)v19, si128), 0x10u),
                                       _mm_and_ps((__m128)_mm_srli_epi32(v19, 0x10u), si128)),
                                     _mm_and_ps((__m128)v19, v11));
        }
        while ( v14 < (__int64)(v3 & 0xFFFFFFFFFFFFFFF0uLL) );
      }
      for ( ; v14 < v3; ++v14 )
        *(_DWORD *)&v13[4 * v14] = *(_DWORD *)&v13[4 * v14] & 0xFF00FF00
                                 | ((unsigned __int8)*(_DWORD *)&v13[4 * v14] << 16)
                                 | (unsigned __int8)BYTE2(*(_DWORD *)&v13[4 * v14]);
      ++v9;
      a3 += v12;
    }
    while ( v9 < a2 );
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 160LL))(v22, 0);
  return v22;
}

