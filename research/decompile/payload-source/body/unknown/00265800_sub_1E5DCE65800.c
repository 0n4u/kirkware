// RVA 0x265800  size 85 B  kind function
// class -
// symbol sub_1E5DCE65800  category unknown
// body is Hex-Rays output, unmodified: 00265800.c
// RVA 0x265800  EA 0x1E5DCE65800  size 85
// name sub_1E5DCE65800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE65800(__int64 a1, __m128i *a2)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  sub_1E5DCE67420(a1, &v5);
  sub_1E5DCE67FB0(a1, a2->m128i_i64[0], _mm_srli_si128(*a2, 8).m128i_u64[0]);
  return a1;
}

