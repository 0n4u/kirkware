// RVA 0x4f91f0  size 1003 B  kind function
// class -
// symbol sub_1E5DD0F91F0  category unclassified
// body is Hex-Rays output, unmodified: 004f91f0.c
// RVA 0x4F91F0  EA 0x1E5DD0F91F0  size 1003
// name sub_1E5DD0F91F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F91F0(_OWORD *a1, const void *a2, size_t a3)
{
  _OWORD *v5; // rsi
  _BYTE *v7; // rcx
  unsigned __int64 v8; // rbx
  int v9; // r12d
  int i; // eax
  unsigned int v11; // edi
  __int64 v12; // r13
  _DWORD *v13; // r15
  __int128 v14; // xmm0
  unsigned __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r14
  unsigned __int64 v18; // rax
  _OWORD *v19; // r8
  unsigned __int64 v20; // r9
  char *v21; // r11
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  _BYTE *v26; // rdx
  __int64 v27; // rax
  _OWORD *v28; // rbx
  unsigned __int64 v30; // [rsp+28h] [rbp-D8h]
  _BYTE v31[288]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v32; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v33[2]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v34; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v35[32]; // [rsp+190h] [rbp+90h] BYREF
  _DWORD v36[104]; // [rsp+1B0h] [rbp+B0h] BYREF

  v5 = a1;
  if ( a3 > 0x180 )
    return 4294967240LL;
  memset(v36, 0, sizeof(v36));
  HIBYTE(v36[5]) = 48;
  v36[4] = _byteswap_ulong(a3);
  memmove(&v36[6], a2, a3);
  *((_BYTE *)&v36[6] + a3) = 0x80;
  v7 = v35;
  v8 = a3 + 25;
  v9 = 0;
  v30 = v8;
  for ( i = 0; i < 32; ++i )
    *v7++ = i;
  sub_1E5DD1033D0(v31);
  v11 = sub_1E5DD1036B0(v31, v35, 256);
  if ( !v11 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = v36;
      v14 = 0;
      v15 = v8;
      v32 = 0;
      if ( v8 )
        break;
LABEL_27:
      ++HIBYTE(v36[0]);
      v33[v12++] = v14;
      if ( v12 >= 3 )
      {
        v5 = a1;
        v11 = sub_1E5DD1036B0(v31, v33, 256);
        if ( !v11 )
        {
          v28 = a1;
          do
          {
            v11 = sub_1E5DD102DA0(v31, 1, &v34, &v34);
            if ( v11 )
              break;
            v9 += 16;
            *v28++ = v34;
          }
          while ( v9 < 48 );
        }
        goto LABEL_34;
      }
    }
    v16 = 6;
    v17 = -96;
    while ( 1 )
    {
      v18 = 0;
      v19 = &v33[v16 - 1];
      do
      {
        *(_QWORD *)((char *)&v33[-1] + v18) ^= *(_QWORD *)((char *)v19 + v18);
        v18 += 8LL;
      }
      while ( v18 + 8 <= 0x10 );
      v20 = 16 - v18;
      if ( v18 < 0x10 )
      {
        if ( v20 < 8 )
          goto LABEL_39;
        v21 = (char *)v13 + v18;
        if ( (char *)&v33[-1] + v18 <= (char *)v19 + 15 && (char *)&v32 + 15 >= v21 )
          goto LABEL_39;
        if ( v20 < 0x40 )
          goto LABEL_40;
        v22 = v20 & 0x3F;
        v23 = v21 + 32;
        do
        {
          v24 = (__m128)_mm_loadu_si128((const __m128i *)&v23[v17 - 32]);
          v18 += 64LL;
          v25 = (__m128)_mm_loadu_si128((const __m128i *)v23 - 2);
          v23 += 64;
          *(__m128 *)&v23[v17 - 96] = _mm_xor_ps(v25, v24);
          *(__m128 *)&v23[v17 - 80] = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)v23 - 5),
                                        (__m128)_mm_loadu_si128((const __m128i *)&v23[v17 - 80]));
          *(__m128 *)&v23[v17 - 64] = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)v23 - 4),
                                        (__m128)_mm_loadu_si128((const __m128i *)&v23[v17 - 64]));
          *(__m128 *)&v23[v17 - 48] = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)v23 - 3),
                                        (__m128)_mm_loadu_si128((const __m128i *)&v23[v17 - 48]));
        }
        while ( v18 < 16 - v22 );
        if ( v22 >= 8 )
        {
LABEL_40:
          do
          {
            *(_QWORD *)((char *)&v33[-1] + v18) ^= *(_QWORD *)((char *)v19 + v18);
            v18 += 8LL;
          }
          while ( v18 < 16 - (v20 & 7) );
        }
        if ( v18 < 0x10 )
        {
LABEL_39:
          do
          {
            v26 = (char *)&v33[-1] + v18++;
            *v26 ^= v26[v16 * 16];
          }
          while ( v18 < 0x10 );
        }
      }
      v27 = v15;
      v13 += 4;
      v17 -= 16;
      ++v16;
      if ( v15 >= 0x10 )
        v27 = 16;
      v15 -= v27;
      v11 = sub_1E5DD102DA0(v31, 1, &v32, &v32);
      if ( v11 )
        break;
      if ( !v15 )
      {
        v14 = v32;
        v8 = v30;
        goto LABEL_27;
      }
    }
    v5 = a1;
  }
LABEL_34:
  sub_1E5DD1033C0(v31);
  sub_1E5DD1016B0(v36, 416);
  sub_1E5DD1016B0(v33, 48);
  sub_1E5DD1016B0(v35, 32);
  sub_1E5DD1016B0(&v32, 16);
  if ( v11 )
    sub_1E5DD1016B0(v5, 48);
  return v11;
}

