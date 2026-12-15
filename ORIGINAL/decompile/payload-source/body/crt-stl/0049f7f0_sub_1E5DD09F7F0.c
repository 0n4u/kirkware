// RVA 0x49f7f0  size 174 B  kind function
// class -
// symbol sub_1E5DD09F7F0  category crt-stl
// body is Hex-Rays output, unmodified: 0049f7f0.c
// RVA 0x49F7F0  EA 0x1E5DD09F7F0  size 174
// name sub_1E5DD09F7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD09F7F0(const __m128i *a1, const __m128i *a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // r10
  __int64 *v5; // r9
  const __m128i *v6; // r10
  __m128i v7; // xmm2
  __m128i v8; // xmm1
  __int64 v9; // rdx

  v4 = (char *)a2 - (char *)a1;
  v5 = (__int64 *)a1;
  if ( (dword_1E5DD2F8BDC & 4) != 0 && v4 >= 8 )
  {
    v6 = (const __m128i *)((char *)a1 + (v4 & 0xFFFFFFFFFFFFFFF8uLL));
    v7 = _mm_shuffle_epi8(_mm_cvtsi32_si128(a3), (__m128i)0LL);
    do
    {
      v8 = _mm_loadl_epi64(a1);
      a1 = (const __m128i *)((char *)a1 + 8);
      v9 = (unsigned __int8)_mm_movemask_epi8(_mm_cmpeq_epi8(v8, v7));
      *v5 = _mm_shuffle_epi8(v8, _mm_loadl_epi64((const __m128i *)&byte_1E5DD1D24A0[8 * v9])).m128i_u64[0];
      v5 = (__int64 *)((char *)v5 + byte_1E5DD1D24A0[v9 + 2048]);
    }
    while ( a1 != v6 );
  }
  for ( ; a1 != a2; a1 = (const __m128i *)((char *)a1 + 1) )
  {
    if ( a1->m128i_i8[0] != a3 )
    {
      *(_BYTE *)v5 = a1->m128i_i8[0];
      v5 = (__int64 *)((char *)v5 + 1);
    }
  }
  return v5;
}

