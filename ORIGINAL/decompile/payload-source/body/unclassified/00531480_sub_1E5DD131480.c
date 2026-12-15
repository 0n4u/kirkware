// RVA 0x531480  size 735 B  kind function
// class -
// symbol sub_1E5DD131480  category unclassified
// body is Hex-Rays output, unmodified: 00531480.c
// RVA 0x531480  EA 0x1E5DD131480  size 735
// name sub_1E5DD131480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD131480(const __m128i *a1, unsigned __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // r14
  _BYTE *v5; // rbp
  __int64 v6; // r15
  unsigned __int64 v7; // r12
  _BYTE *v9; // rcx
  unsigned __int64 v10; // rdx
  const __m128i *v11; // rdi
  unsigned __int64 v12; // rbp
  _BYTE *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r12
  _BYTE *v16; // r11
  unsigned __int64 v17; // rax
  signed __int64 v18; // r8
  __int64 v19; // r9
  const __m128i *v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r10
  const __m128i *v23; // r14
  unsigned __int64 v24; // r10
  const __m128i *v25; // rcx
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  __m128 v31; // xmm2
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __m128 v34; // xmm1
  __m128 v35; // xmm0
  __m128 v36; // xmm2
  __int64 *v37; // rcx
  __int64 v38; // xmm1_8
  __int64 v39; // xmm0_8
  __int8 *v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v43; // [rsp+20h] [rbp-58h]
  __int64 v44; // [rsp+30h] [rbp-48h]
  unsigned __int64 v45; // [rsp+88h] [rbp+10h]

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  if ( a2 )
  {
    v9 = a4;
    do
    {
      v10 = a1[8].m128i_u64[0];
      if ( v10 >= 0x40 )
        break;
      ++v4;
      *v9 = a1[4].m128i_i8[v10] ^ v9[a3 - (_QWORD)a4];
      ++v9;
      ++a1[8].m128i_i64[0];
      --v7;
    }
    while ( v7 );
  }
  v11 = a1 + 4;
  if ( v7 >= 0x40 )
  {
    v12 = v7 >> 6;
    v13 = &a4[v4];
    v43 = v7 >> 6;
    v14 = (v7 >> 6 << 6) + v4;
    v45 = -64LL * (v7 >> 6) + v7;
    v15 = a3 - (_QWORD)a4;
    v44 = v14;
    while ( 1 )
    {
      sub_1E5DD130F60(a1, (__m128i *)&a1[4]);
      ++a1[3].m128i_i32[0];
      v16 = &v13[v15];
      v17 = 0;
      v18 = &v13[v15] - (_BYTE *)v11;
      v19 = v13 - (_BYTE *)v11;
      v20 = a1 + 4;
      do
      {
        v17 += 8LL;
        *(__int64 *)((char *)v20->m128i_i64 + v19) = v20->m128i_i64[0] ^ *(__int64 *)((char *)v20->m128i_i64 + v18);
        v20 = (const __m128i *)((char *)v20 + 8);
      }
      while ( (unsigned __int64)v20->m128i_u64 + 8LL - (_QWORD)v11 <= 0x40 );
      v21 = 64 - v17;
      if ( v17 < 0x40 )
      {
        if ( v21 >= 8 )
        {
          v22 = (unsigned __int64)(v13 + 63);
          v23 = (const __m128i *)((char *)v11 + v17);
          if ( &v13[v17] <= &a1[7].m128i_i8[15] && v22 >= (unsigned __int64)v23
            || &v13[v17] <= v16 + 63 && v22 >= (unsigned __int64)&v16[v17] )
          {
            v12 = v43;
          }
          else
          {
            if ( v21 < 0x40 )
              goto LABEL_19;
            v24 = v21 & 0x3F;
            v25 = v23 + 1;
            do
            {
              v26 = (__m128)_mm_loadu_si128(v25 - 1);
              v17 += 64LL;
              v27 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v25 + v18 - 16));
              v28 = (__m128)_mm_loadu_si128(v25);
              v25 += 4;
              v29 = _mm_xor_ps(v27, v26);
              v30 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v25 + v18 - 64));
              *(__m128 *)((char *)v25 + v19 - 80) = v29;
              v31 = _mm_xor_ps(v28, v30);
              v32 = (__m128)_mm_loadu_si128(v25 - 3);
              v33 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v25 + v18 - 48));
              *(__m128 *)((char *)v25 + v19 - 64) = v31;
              v34 = _mm_xor_ps(v33, v32);
              v35 = (__m128)_mm_loadu_si128(v25 - 2);
              v36 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v25 + v18 - 32));
              *(__m128 *)((char *)v25 + v19 - 48) = v34;
              *(__m128 *)((char *)&v25[-2] + v19) = _mm_xor_ps(v36, v35);
            }
            while ( v17 < 64 - v24 );
            if ( v24 >= 8 )
            {
LABEL_19:
              v37 = &v11->m128i_i64[v17 / 8];
              do
              {
                v38 = *(__int64 *)((char *)v37 + v18);
                v17 += 8LL;
                v39 = *v37++;
                *(__int64 *)((char *)v37 + v19 - 8) = v38 ^ v39;
              }
              while ( v17 < 64 - (v21 & 7) );
            }
            v12 = v43;
            if ( v17 >= 0x40 )
              goto LABEL_26;
          }
        }
        v40 = &v11->m128i_i8[v17];
        v41 = 64 - v17;
        do
        {
          v40[v19] = *v40 ^ v40[v18];
          ++v40;
          --v41;
        }
        while ( v41 );
      }
LABEL_26:
      v13 += 64;
      v43 = --v12;
      if ( !v12 )
      {
        v7 = v45;
        v4 = v44;
        v5 = a4;
        v6 = a3;
        break;
      }
    }
  }
  if ( v7 )
  {
    sub_1E5DD130F60(a1, (__m128i *)&a1[4]);
    ++a1[3].m128i_i32[0];
    sub_1E5DD0F9B40((__int64)&v5[v4], v4 + v6, (const __m128i *)a1[4].m128i_i64, v7);
    a1[8].m128i_i64[0] = v7;
  }
  return 0;
}

