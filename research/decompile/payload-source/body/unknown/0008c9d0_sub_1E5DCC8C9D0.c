// RVA 0x8c9d0  size 482 B  kind function
// class -
// symbol sub_1E5DCC8C9D0  category unknown
// body is Hex-Rays output, unmodified: 0008c9d0.c
// RVA 0x8C9D0  EA 0x1E5DCC8C9D0  size 482
// name sub_1E5DCC8C9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC8C9D0(__int64 *a1, __int64 *a2, __m128i *a3, __m128i *a4)
{
  __m128i v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // r10
  signed __int64 v10; // r9
  __int64 v11; // r11
  signed __int64 v12; // r9
  signed __int64 v13; // rdx
  __int64 v14; // rcx
  signed __int64 v15; // rdx
  __int64 v16; // rdi
  unsigned __int64 v17; // r8
  __m128i v19; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  __int128 v21; // [rsp+40h] [rbp-28h] BYREF
  __m128i v22; // [rsp+50h] [rbp-18h] BYREF

  v7 = *a3;
  v8 = *a1;
  v9 = a1[3];
  if ( v9 )
  {
    v10 = _mm_srli_si128(v7, 8).m128i_u64[0] + 32 * ((v7.m128i_i64[0] - v8) >> 2);
    if ( v10 >= 0 )
      v11 = v8 + 4 * ((unsigned __int64)v10 >> 5);
    else
      v11 = v8 - (4 * ((unsigned __int64)~v10 >> 5) + 4);
    v19 = (__m128i)(unsigned __int64)v8;
    v12 = v10 & 0x1F;
    v13 = _mm_srli_si128(*a4, 8).m128i_u64[0] + 32 * ((a4->m128i_i64[0] - v8) >> 2);
    if ( v13 >= 0 )
      v14 = v8 + 4 * ((unsigned __int64)v13 >> 5);
    else
      v14 = v8 - (4 * ((unsigned __int64)~v13 >> 5) + 4);
    v15 = v13 & 0x1F;
  }
  else
  {
    v22 = *a4;
    v14 = v8;
    v15 = 0;
    v12 = 0;
    v11 = v8;
  }
  v19.m128i_i64[0] = v14;
  v19.m128i_i64[1] = v15;
  v16 = v12 + 32 * ((v11 - v8) >> 2);
  if ( v11 != v14 || v12 != v15 )
  {
    if ( v9 >= 0 )
      v17 = v8 + 4 * ((unsigned __int64)v9 >> 5);
    else
      v17 = v8 - (4 * ((unsigned __int64)~v9 >> 5) + 4);
    *(_QWORD *)&v20 = v11;
    *((_QWORD *)&v20 + 1) = v12;
    v21 = v20;
    *(_QWORD *)&v20 = v17;
    *((_QWORD *)&v20 + 1) = v9 & 0x1F;
    v22 = v19;
    sub_1E5DCC50450((__int64)&v19, (__int64)&v22, (__int64)&v20, (__int64)&v21);
    sub_1E5DCC4F000(a1, v19.m128i_i64[1] + 32 * ((v19.m128i_i64[0] - *a1) >> 2));
  }
  *a2 = *a1;
  a2[1] = 0;
  sub_1E5DCC50D10(a2, v16);
  return a2;
}

