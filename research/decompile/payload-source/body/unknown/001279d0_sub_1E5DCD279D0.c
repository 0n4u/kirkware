// RVA 0x1279d0  size 506 B  kind function
// class -
// symbol sub_1E5DCD279D0  category unknown
// body is Hex-Rays output, unmodified: 001279d0.c
// RVA 0x1279D0  EA 0x1E5DCD279D0  size 506
// name sub_1E5DCD279D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD279D0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int8 v6; // si
  __m128i si128; // xmm2
  unsigned int v8; // ecx
  char *v9; // rdx
  __m128 v10; // xmm3
  __m128i v11; // xmm0
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __int64 v19; // r11
  int v20; // r9d
  unsigned __int64 v21; // rbp
  char *v22; // r10
  _QWORD *v23; // rcx
  char v24; // r8
  size_t v25; // rdx
  __int64 v26; // r9
  unsigned __int64 i; // rax
  char v28; // r8
  _QWORD *v29; // rcx
  char v30; // dl
  _BYTE *v31; // rcx
  _BYTE v33[4]; // [rsp+30h] [rbp-118h] BYREF
  char v34; // [rsp+34h] [rbp-114h] BYREF

  v6 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CD0);
  v8 = 8;
  v9 = &v34;
  v10 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
  do
  {
    v11 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v8 - 8), 0), si128), v10);
    v12 = _mm_packus_epi16(v11, v11);
    *((_DWORD *)v9 - 1) = _mm_cvtsi128_si32(_mm_packus_epi16(v12, v12));
    v13 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v8 - 4), 0), si128), v10);
    v14 = _mm_packus_epi16(v13, v13);
    *(_DWORD *)v9 = _mm_cvtsi128_si32(_mm_packus_epi16(v14, v14));
    v15 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v8), 0), si128), v10);
    v16 = _mm_packus_epi16(v15, v15);
    *((_DWORD *)v9 + 1) = _mm_cvtsi128_si32(_mm_packus_epi16(v16, v16));
    v17 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v8 + 4), 0), si128), v10);
    v18 = _mm_packus_epi16(v17, v17);
    *((_DWORD *)v9 + 2) = _mm_cvtsi128_si32(_mm_packus_epi16(v18, v18));
    v8 += 16;
    v9 += 16;
  }
  while ( (int)(v8 - 8) < 256 );
  LOBYTE(v19) = 0;
  v20 = 0;
  v21 = a2[3];
  v22 = v33;
  do
  {
    v23 = a2;
    if ( v21 > 0xF )
      v23 = (_QWORD *)*a2;
    v24 = *v22;
    v19 = (unsigned __int8)(*v22 + v19 + *((_BYTE *)v23 + (v20 & 0xF)));
    *v22 = v33[v19];
    v33[v19] = v24;
    ++v20;
    ++v22;
  }
  while ( v20 < 256 );
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v25 = a3[2];
  if ( v25 )
  {
    sub_1E5DCC36B40((void **)a1, v25, 0);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 0;
  }
  LOBYTE(v26) = 0;
  for ( i = 0; i < a3[2]; ++i )
  {
    v28 = v33[++v6];
    v26 = (unsigned __int8)(v28 + v26);
    v33[v6] = v33[v26];
    v33[v26] = v28;
    v29 = a3;
    if ( a3[3] > 0xFu )
      v29 = (_QWORD *)*a3;
    v30 = *((_BYTE *)v29 + i) ^ v33[(unsigned __int8)(v28 + v33[v6])];
    v31 = (_BYTE *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v31 = *(_BYTE **)a1;
    v31[i] = v30;
  }
  return a1;
}

