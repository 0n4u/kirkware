// RVA 0x4ea90  size 380 B  kind function
// class -
// symbol sub_1E5DCC4EA90  category unknown
// body is Hex-Rays output, unmodified: 0004ea90.c
// RVA 0x4EA90  EA 0x1E5DCC4EA90  size 380
// name sub_1E5DCC4EA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC4EA90(unsigned __int64 *a1, _QWORD *a2, __m128i *a3)
{
  __m128i v5; // xmm0
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  signed __int64 v10; // r8
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r10
  __int64 v13; // r9
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-18h] BYREF

  v5 = *a3;
  v6 = *a1;
  v7 = *a1;
  v15 = *a1;
  v8 = 0;
  v9 = a1[3];
  if ( v9 )
  {
    v10 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((__int64)(v5.m128i_i64[0] - v6) >> 2);
    if ( v10 >= 0 )
      v7 = v6 + 4 * ((unsigned __int64)v10 >> 5);
    else
      v7 -= 4 * ((unsigned __int64)~v10 >> 5) + 4;
    v8 = v10 & 0x1F;
    *((_QWORD *)&v15 + 1) = (unsigned int)v8;
    *(_QWORD *)&v15 = v7;
  }
  v11 = v8 + 32 * ((__int64)(v7 - v6) >> 2);
  if ( v9 >= 0 )
    v12 = v6 + 4 * ((unsigned __int64)v9 >> 5);
  else
    v12 = v6 - (4 * ((unsigned __int64)~v9 >> 5) + 4);
  v13 = v9 & 0x1F;
  if ( v8 >= 0x1F )
    v15 = (unsigned __int64)(v15 + 4);
  else
    *((_QWORD *)&v15 + 1) = v8 + 1;
  *(_QWORD *)&v16 = v7;
  *((_QWORD *)&v16 + 1) = v8;
  v17 = v16;
  *(_QWORD *)&v16 = v12;
  *((_QWORD *)&v16 + 1) = v13;
  sub_1E5DCC50450(v18, &v15, &v16, &v17);
  sub_1E5DCC4F000(a1, a1[3] - 1);
  *a2 = *a1;
  a2[1] = 0;
  sub_1E5DCC50D10(a2, v11);
  return a2;
}

