// RVA 0x530f60  size 329 B  kind function
// class -
// symbol sub_1E5DD130F60  category unclassified
// body is Hex-Rays output, unmodified: 00530f60.c
// RVA 0x530F60  EA 0x1E5DD130F60  size 329
// name sub_1E5DD130F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130F60(const __m128i *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // rdi
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __int64 v8; // rax
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  __m128i v13; // [rsp+20h] [rbp-50h] BYREF
  __m128i v14; // [rsp+30h] [rbp-40h]
  __m128i v15; // [rsp+40h] [rbp-30h]
  __m128i v16; // [rsp+50h] [rbp-20h] BYREF

  v4 = a1[1];
  v5 = 10;
  v13 = *a1;
  v6 = a1[2];
  v14 = v4;
  v7 = a1[3];
  v15 = v6;
  v16 = v7;
  do
  {
    sub_1E5DD1310B0(&v13);
    --v5;
  }
  while ( v5 );
  if ( &v13 > (__m128i *)((char *)&a1[3].m128i_u64[1] + 4)
    || (v8 = 0, (const __m128i *)((char *)&v16.m128i_u64[1] + 4) < a1) )
  {
    v9 = _mm_add_epi32(_mm_loadu_si128(a1 + 1), v14);
    v13 = _mm_add_epi32(_mm_loadu_si128(a1), v13);
    v10 = _mm_loadu_si128(a1 + 2);
    v14 = v9;
    v11 = _mm_add_epi32(_mm_loadu_si128(a1 + 3), v16);
    v15 = _mm_add_epi32(v10, v15);
    v16 = v11;
  }
  else
  {
    do
    {
      v13.m128i_i32[v8] += a1->m128i_i32[v8];
      ++v8;
    }
    while ( v8 < 16 );
  }
  *a2 = v13;
  a2[1] = v14;
  a2[2] = v15;
  a2[3] = v16;
  return sub_1E5DD1016B0(&v13, 0x40u);
}

