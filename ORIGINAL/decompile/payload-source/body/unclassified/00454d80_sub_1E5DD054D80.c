// RVA 0x454d80  size 60 B  kind function
// class -
// symbol sub_1E5DD054D80  category unclassified
// body is Hex-Rays output, unmodified: 00454d80.c
// RVA 0x454D80  EA 0x1E5DD054D80  size 60
// name sub_1E5DD054D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD054D80(__int64 a1, unsigned int *a2)
{
  __m128i v2; // xmm1
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __m128i v5; // xmm0
  __m128i v6; // xmm0

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8) + 4LL;
  if ( v3 > 4 )
  {
    v4 = ((v3 - 5) >> 2) + 1;
    do
    {
      v5 = _mm_cvtsi32_si128(*a2++);
      v6 = _mm_add_epi8(v5, v2);
      *(a2 - 1) = _mm_cvtsi128_si32(v6);
      v2 = v6;
      --v4;
    }
    while ( v4 );
  }
}

