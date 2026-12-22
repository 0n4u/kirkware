// RVA 0x372f10  size 250 B  kind function
// class -
// symbol sub_1E5DCF72F10  category unclassified
// body is Hex-Rays output, unmodified: 00372f10.c
// RVA 0x372F10  EA 0x1E5DCF72F10  size 250
// name sub_1E5DCF72F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCF72F10(__m128i *a1, int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  int v6; // r8d
  __m128i v7; // xmm1
  int v8; // ecx
  unsigned __int64 v10; // xmm0_8
  int v11; // r11d
  unsigned __int128 v12; // rax
  unsigned __int128 v13; // kr20_16

  v4 = (int)((unsigned __int64)(1272582903LL * (a2 + 292)) >> 32) >> 3;
  v5 = (v4 >> 31) + v4;
  v6 = 27 * v5 - 292;
  v7 = (__m128i)xmmword_1E5DD191BC0[v5];
  v8 = a2 - v6;
  if ( a2 == v6 )
  {
    *a1 = v7;
  }
  else
  {
    v10 = _mm_srli_si128(v7, 8).m128i_u64[0];
    v11 = ((1741647 * a2) >> 19) - ((1741647 * v6) >> 19) - v8;
    v12 = __PAIR128__(v10, v7.m128i_u64[0]) * (unsigned __int64)qword_1E5DD191D40[v8];
    v13 = v10 * (unsigned __int128)(unsigned __int64)qword_1E5DD191D40[v8]
        + ((v7.m128i_u64[0] * (unsigned __int128)(unsigned __int64)qword_1E5DD191D40[v8]) >> 64);
    a1->m128i_i64[1] = (*((_QWORD *)&v12 + 1) >> v11) | (*((_QWORD *)&v13 + 1) << (64 - (unsigned __int8)v11));
    a1->m128i_i64[0] = (((unsigned __int64)v12 >> v11) | ((_QWORD)v13 << (64 - (unsigned __int8)v11))) + 1;
  }
  return a1;
}

