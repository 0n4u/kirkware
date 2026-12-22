// RVA 0x454810  size 229 B  kind function
// class -
// symbol sub_1E5DD054810  category unclassified
// body is Hex-Rays output, unmodified: 00454810.c
// RVA 0x454810  EA 0x1E5DD054810  size 229
// name sub_1E5DD054810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054810(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  __m128 si128; // xmm3
  __m128i v6; // xmm2
  unsigned __int64 v7; // rdx
  __m128i v8; // xmm1
  int v9; // eax
  __int64 result; // rax
  __m128i v11; // xmm0
  int v12; // eax
  unsigned int v13; // [rsp+8h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C1210);
  v6 = 0;
  if ( v3 >= 4 )
  {
    v7 = (v3 - 1) / 3;
    v3 += -3LL * v7;
    do
    {
      v8 = _mm_cvtsi32_si128(*(_DWORD *)a3);
      a3 += 3;
      v6 = _mm_add_epi8(
             _mm_sub_epi8(_mm_avg_epu8(v6, v8), (__m128i)_mm_and_ps(_mm_xor_ps((__m128)v8, (__m128)v6), si128)),
             _mm_cvtsi32_si128(*(_DWORD *)a2));
      v9 = _mm_cvtsi128_si32(v6);
      *(_WORD *)a2 = v9;
      result = BYTE2(v9);
      *(_BYTE *)(a2 + 2) = result;
      a2 += 3;
      --v7;
    }
    while ( v7 );
  }
  if ( v3 )
  {
    LOWORD(v13) = *(_WORD *)a3;
    HIWORD(v13) = *(unsigned __int8 *)(a3 + 2);
    v11 = _mm_cvtsi32_si128(v13);
    LOWORD(v13) = *(_WORD *)a2;
    HIWORD(v13) = *(unsigned __int8 *)(a2 + 2);
    v12 = _mm_cvtsi128_si32(
            _mm_add_epi8(
              _mm_sub_epi8(_mm_avg_epu8(v6, v11), (__m128i)_mm_and_ps(_mm_xor_ps((__m128)v11, (__m128)v6), si128)),
              _mm_cvtsi32_si128(v13)));
    *(_WORD *)a2 = v12;
    result = BYTE2(v12);
    *(_BYTE *)(a2 + 2) = result;
  }
  return result;
}

