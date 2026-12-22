// RVA 0x4540d0  size 194 B  kind function
// class -
// symbol sub_1E5DD0540D0  category unclassified
// body is Hex-Rays output, unmodified: 004540d0.c
// RVA 0x4540D0  EA 0x1E5DD0540D0  size 194
// name sub_1E5DD0540D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0540D0(__int64 a1, __m128i *a2, const __m128i *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  signed __int64 v10; // r8
  unsigned __int64 v11; // r9

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  if ( v3 )
  {
    if ( v3 < 0x40
      || a2 <= (__m128i *)((char *)&a3[-1].m128i_u64[1] + v3 + 7)
      && (const __m128i *)((char *)&a2[-1].m128i_u64[1] + v3 + 7) >= a3 )
    {
      goto LABEL_7;
    }
    do
    {
      v4 += 64LL;
      v5 = _mm_loadu_si128(a3 + 1);
      *a2 = _mm_add_epi8(_mm_loadu_si128(a3), _mm_loadu_si128(a2));
      v6 = _mm_add_epi8(_mm_loadu_si128(a2 + 1), v5);
      v7 = _mm_loadu_si128(a3 + 2);
      a2[1] = v6;
      v8 = _mm_add_epi8(_mm_loadu_si128(a2 + 2), v7);
      v9 = _mm_loadu_si128(a3 + 3);
      a3 += 4;
      a2[2] = v8;
      a2[3] = _mm_add_epi8(_mm_loadu_si128(a2 + 3), v9);
      a2 += 4;
    }
    while ( v4 < (v3 & 0xFFFFFFFFFFFFFFC0uLL) );
    if ( v4 < v3 )
    {
LABEL_7:
      v10 = (char *)a3 - (char *)a2;
      v11 = v3 - v4;
      do
      {
        a2->m128i_i8[0] += a2->m128i_i8[v10];
        a2 = (__m128i *)((char *)a2 + 1);
        --v11;
      }
      while ( v11 );
    }
  }
}

