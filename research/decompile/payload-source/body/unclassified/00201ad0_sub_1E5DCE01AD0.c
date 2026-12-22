// RVA 0x201ad0  size 544 B  kind function
// class -
// symbol sub_1E5DCE01AD0  category unclassified
// body is Hex-Rays output, unmodified: 00201ad0.c
// RVA 0x201AD0  EA 0x1E5DCE01AD0  size 544
// name sub_1E5DCE01AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE01AD0(__int64 a1, int a2, int a3, unsigned __int64 a4, int a5)
{
  __m128i v7; // xmm4
  signed int v9; // r11d
  signed int v10; // ecx
  __m128i si128; // xmm6
  __m128i v12; // xmm5
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  __m128i v15; // xmm3
  __m128i v16; // xmm1
  __m128i v17; // xmm2
  unsigned int v18; // eax
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  __m128i v22; // xmm2
  int v23; // edx
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // rcx

  v7 = _mm_unpacklo_epi64((__m128i)a4, (__m128i)a4);
  v9 = 0;
  v10 = a5 - 1;
  if ( a5 - 1 > 0 && (unsigned int)v10 >= 8 && dword_1E5DD2F8BD8 >= 2 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CD0);
    v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C80);
    v13 = a4 + 40;
    v14 = 4;
    do
    {
      v15 = _mm_move_epi64(si128);
      v16 = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v9), 0), v15);
      v13 += 128LL;
      v9 += 8;
      v17 = _mm_add_epi64(_mm_slli_epi64(_mm_cvtepi32_epi64(_mm_add_epi32(v16, _mm_move_epi64(v12))), 4u), v7);
      *(_QWORD *)(v13 - 160) = v17.m128i_i64[0];
      v18 = v14 + 2;
      *(_QWORD *)(v13 - 144) = _mm_srli_si128(v17, 8).m128i_u64[0];
      v19 = _mm_add_epi64(
              _mm_slli_epi64(
                _mm_cvtepi32_epi64(
                  _mm_add_epi32(
                    _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v14 - 2), 0), v15),
                    _mm_move_epi64(v12))),
                4u),
              v7);
      v20 = _mm_cvtsi32_si128(v14);
      *(_QWORD *)(v13 - 128) = v19.m128i_i64[0];
      v14 += 8;
      *(_QWORD *)(v13 - 112) = _mm_srli_si128(v19, 8).m128i_u64[0];
      v21 = _mm_add_epi64(
              _mm_slli_epi64(
                _mm_cvtepi32_epi64(_mm_add_epi32(_mm_add_epi32(_mm_shuffle_epi32(v20, 0), v15), _mm_move_epi64(v12))),
                4u),
              v7);
      *(_QWORD *)(v13 - 96) = v21.m128i_i64[0];
      *(_QWORD *)(v13 - 80) = _mm_srli_si128(v21, 8).m128i_u64[0];
      v22 = _mm_add_epi64(
              _mm_slli_epi64(
                _mm_cvtepi32_epi64(_mm_add_epi32(_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v18), 0), v15), _mm_move_epi64(v12))),
                4u),
              v7);
      *(_QWORD *)(v13 - 64) = v22.m128i_i64[0];
      *(_QWORD *)(v13 - 48) = _mm_srli_si128(v22, 8).m128i_u64[0];
    }
    while ( v9 < v10 - v10 % 8 );
  }
  if ( v9 < (__int64)v10 )
  {
    v23 = v9 + 1;
    v24 = v10 - (__int64)v9;
    v25 = a4 + 16LL * v9 + 8;
    v9 = a5 - 1;
    do
    {
      v25 += 16LL;
      v26 = 16LL * v23++;
      *(_QWORD *)(v25 - 16) = a4 + v26;
      --v24;
    }
    while ( v24 );
  }
  *(_QWORD *)(a4 + 16LL * v9 + 8) = 0;
  *(_DWORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 20) = a5;
  *(_QWORD *)(a1 + 12) = 1;
  *(_QWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 24) = a1 + 40;
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = (a2 + a5 - 1) / a5;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 60) = 0x40000000;
  *(_QWORD *)(a1 + 64) = 0;
  return a1 + 56;
}

