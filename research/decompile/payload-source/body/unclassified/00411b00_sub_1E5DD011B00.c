// RVA 0x411b00  size 654 B  kind function
// class -
// symbol sub_1E5DD011B00  category unclassified
// body is Hex-Rays output, unmodified: 00411b00.c
// RVA 0x411B00  EA 0x1E5DD011B00  size 654
// name sub_1E5DD011B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011B00(unsigned __int8 *a1, _QWORD *a2, unsigned __int64 *a3)
{
  int v3; // edi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int8 *i; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  void *v13; // r11
  __m128i si128; // xmm0
  _BYTE *v16; // r9
  unsigned __int64 v17; // r10
  int v18; // eax
  int j; // r8d
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  int k; // edx
  __int64 v24; // rax
  int v25; // r8d
  _OWORD v26[2]; // [rsp+20h] [rbp-118h]
  __int64 v27; // [rsp+40h] [rbp-F8h]
  __int16 v28; // [rsp+48h] [rbp-F0h]
  __int8 v29; // [rsp+4Ah] [rbp-EEh]
  __int128 v30; // [rsp+4Bh] [rbp-EDh]
  __int128 v31; // [rsp+5Bh] [rbp-DDh]
  __int128 v32; // [rsp+6Bh] [rbp-CDh]
  __int128 v33; // [rsp+7Bh] [rbp-BDh]
  __int128 v34; // [rsp+8Bh] [rbp-ADh]
  __m128i v35; // [rsp+9Bh] [rbp-9Dh]
  __m128i v36; // [rsp+ABh] [rbp-8Dh]
  __m128i v37; // [rsp+BBh] [rbp-7Dh]
  __m128i v38; // [rsp+CBh] [rbp-6Dh]
  __m128i v39; // [rsp+DBh] [rbp-5Dh]
  __m128i v40; // [rsp+EBh] [rbp-4Dh]
  __m128i v41; // [rsp+FBh] [rbp-3Dh]
  __m128i v42; // [rsp+10Bh] [rbp-2Dh]
  __int32 v43; // [rsp+11Bh] [rbp-1Dh]
  __int8 v44; // [rsp+11Fh] [rbp-19h]

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  v7 = 0;
  v8 = -1;
  do
    ++v8;
  while ( a1[v8] );
  if ( !v8 || (v8 & 3) != 0 )
    return 61;
  for ( i = &a1[v8 - 1]; *i == 61; --i )
  {
    if ( ++v7 > 2 )
      return 61;
  }
  v10 = (v8 >> 2) - (v7 != 0);
  v11 = 3 * (v8 >> 2) - v7;
  v12 = off_1E5DD2F6D98(v11 + 1);
  v13 = (void *)v12;
  if ( !v12 )
    return 27;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0);
  v16 = (_BYTE *)v12;
  v27 = si128.m128i_i64[0];
  v17 = 0;
  v28 = si128.m128i_i16[0];
  v29 = si128.m128i_i8[0];
  v43 = si128.m128i_i32[0];
  v44 = si128.m128i_i8[0];
  v26[0] = si128;
  v26[1] = si128;
  v35 = si128;
  v36 = si128;
  v37 = si128;
  v38 = si128;
  v39 = si128;
  v40 = si128;
  v41 = si128;
  v42 = si128;
  v30 = xmmword_1E5DD1B4B60;
  v32 = xmmword_1E5DD1B4B80;
  v31 = xmmword_1E5DD1B4B70;
  v34 = xmmword_1E5DD1B4BA0;
  v33 = xmmword_1E5DD1B4B90;
  if ( v10 )
  {
    while ( 2 )
    {
      v18 = 0;
      for ( j = 0; j < 4; ++j )
      {
        v20 = *a1++;
        v21 = *((unsigned __int8 *)v26 + v20);
        if ( (_BYTE)v21 == 0xFF )
        {
LABEL_20:
          off_1E5DD2F6DA0(v13);
          return 61;
        }
        v18 = v21 | (v18 << 6);
      }
      v16[2] = v18;
      ++v17;
      v16[1] = BYTE1(v18);
      *v16 = BYTE2(v18);
      v16 += 3;
      if ( v17 < v10 )
        continue;
      break;
    }
  }
  if ( v7 )
  {
    v22 = 0;
    for ( k = 0; k < 4; ++k )
    {
      v24 = *a1++;
      if ( (_BYTE)v24 == 61 )
      {
        v3 <<= 6;
        if ( ++v22 > v7 )
          goto LABEL_20;
      }
      else
      {
        v25 = *((unsigned __int8 *)v26 + v24);
        if ( (_BYTE)v25 == 0xFF )
          goto LABEL_20;
        v3 = v25 | (v3 << 6);
      }
    }
    if ( v7 == 1 )
      v16[1] = BYTE1(v3);
    *v16 = BYTE2(v3);
    v16 += 3 - v7;
  }
  *v16 = 0;
  *a2 = v13;
  *a3 = v11;
  return 0;
}

