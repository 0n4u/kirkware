// RVA 0x51ce00  size 532 B  kind function
// class -
// symbol sub_1E5DD11CE00  category unclassified
// body is Hex-Rays output, unmodified: 0051ce00.c
// RVA 0x51CE00  EA 0x1E5DD11CE00  size 532
// name sub_1E5DD11CE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11CE00(__m128i *a1, unsigned __int64 a2, __int64 a3, __int64 a4, int a5)
{
  _DWORD *v7; // rdi
  unsigned int v9; // esi
  unsigned __int8 v10; // al
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  __m128 v14; // xmm1
  char v15; // al
  char v16; // [rsp+23h] [rbp-5Eh]
  LPVOID v17[5]; // [rsp+28h] [rbp-59h] BYREF
  __int128 v18; // [rsp+50h] [rbp-31h] BYREF
  __int128 v19; // [rsp+60h] [rbp-21h] BYREF
  __int128 v20; // [rsp+70h] [rbp-11h] BYREF
  __int128 v21; // [rsp+80h] [rbp-1h] BYREF

  sub_1E5DD101F30((__int64)v17);
  v7 = sub_1E5DD101E70(a5);
  if ( !v7 )
    return 4294950784LL;
  sub_1E5DD101F30((__int64)v17);
  v9 = sub_1E5DD101F40(v17, v7, 0);
  if ( !v9 )
  {
    v10 = sub_1E5DD101B90((__int64)v7);
    v16 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    if ( a2 )
    {
      v11 = v10;
      do
      {
        v12 = a2;
        if ( a2 >= v11 )
          v12 = v11;
        v9 = sub_1E5DD1021D0(v17);
        if ( v9 )
          break;
        v9 = sub_1E5DD1022E0(v17);
        if ( v9 )
          break;
        v9 = sub_1E5DD1022E0(v17);
        if ( v9 )
          break;
        v9 = sub_1E5DD1019E0((__int64 *)v17, (__int64)&v18);
        if ( v9 )
          break;
        v13 = 0;
        if ( v12 )
        {
          if ( v12 < 0x40 || a1 <= (__m128i *)((char *)&v17[4] + v12 + 7) && &a1->m128i_i8[v12 - 1] >= (__int8 *)&v18 )
            goto LABEL_23;
          do
          {
            *(__m128 *)a1 = _mm_xor_ps(
                              (__m128)_mm_loadu_si128((const __m128i *)((char *)&v18 + v13)),
                              (__m128)_mm_loadu_si128(a1));
            a1[1] = (__m128i)_mm_xor_ps(
                               (__m128)_mm_loadu_si128((const __m128i *)((char *)&v19 + v13)),
                               (__m128)_mm_loadu_si128(a1 + 1));
            a1[2] = (__m128i)_mm_xor_ps(
                               (__m128)_mm_loadu_si128((const __m128i *)((char *)&v20 + v13)),
                               (__m128)_mm_loadu_si128(a1 + 2));
            v14 = (__m128)_mm_loadu_si128((const __m128i *)((char *)&v21 + v13));
            v13 += 64LL;
            a1[3] = (__m128i)_mm_xor_ps(v14, (__m128)_mm_loadu_si128(a1 + 3));
            a1 += 4;
          }
          while ( v13 < (v12 & 0xFFFFFFFFFFFFFFC0uLL) );
          if ( v13 < v12 )
          {
LABEL_23:
            do
            {
              v15 = *((_BYTE *)&v18 + v13++);
              a1->m128i_i8[0] ^= v15;
              a1 = (__m128i *)((char *)a1 + 1);
            }
            while ( v13 < v12 );
          }
        }
        ++v16;
        a2 -= v12;
      }
      while ( a2 );
    }
  }
  sub_1E5DD1016B0(&v18, 0x40u);
  sub_1E5DD101AA0(v17);
  return v9;
}

