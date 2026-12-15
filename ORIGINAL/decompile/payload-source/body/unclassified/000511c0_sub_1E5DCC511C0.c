// RVA 0x511c0  size 640 B  kind function
// class -
// symbol sub_1E5DCC511C0  category unclassified
// body is Hex-Rays output, unmodified: 000511c0.c
// RVA 0x511C0  EA 0x1E5DCC511C0  size 640
// name sub_1E5DCC511C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC511C0(__m128i *a1, __m128i *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v4; // r15
  __int64 v6; // r12
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __int64 result; // rax
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // rax
  __m128i v20; // xmm0
  __int64 v21; // r14
  unsigned __int64 v22; // rsi
  __int64 v23; // r13
  unsigned __int64 v24; // rdi
  __int64 v25; // r15
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 *v28; // r9
  int v29; // [rsp+20h] [rbp-50h]
  __m128i v30; // [rsp+30h] [rbp-40h] BYREF
  __m128i v31; // [rsp+40h] [rbp-30h] BYREF
  __m128i v32; // [rsp+50h] [rbp-20h] BYREF
  __m128i v33; // [rsp+60h] [rbp-10h]
  __int64 v34; // [rsp+A0h] [rbp+30h] BYREF

  v4 = a2->m128i_i64[1];
  v6 = a1->m128i_i64[1];
  if ( v4 - v6 <= 32 )
  {
LABEL_7:
    v12 = *a1;
    v31 = *a2;
    v30 = v12;
    return sub_1E5DCC51440(&v32, &v30, &v31);
  }
  else
  {
    while ( a3 > 0 )
    {
      v10 = *a1;
      v30 = *a2;
      v31 = v10;
      sub_1E5DCC51770(&v32, &v31, &v30, a4);
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( v32.m128i_i64[1] - v6 >= v4 - v33.m128i_i64[1] )
      {
        v31 = *a2;
        v30 = v33;
        sub_1E5DCC511C0(&v30, &v31, a3, a4);
        *a2 = v32;
      }
      else
      {
        v11 = *a1;
        v31 = v32;
        v30 = v11;
        sub_1E5DCC511C0(&v30, &v31, a3, a4);
        *a1 = v33;
      }
      v4 = a2->m128i_i64[1];
      v6 = a1->m128i_i64[1];
      if ( v4 - v6 <= 32 )
        goto LABEL_7;
    }
    v14 = a2->m128i_i64[1] - a1->m128i_i64[1];
    v15 = a1->m128i_i64[0];
    v16 = v14 >> 1;
    v31.m128i_i64[0] = a1->m128i_i64[0];
    if ( v14 >> 1 > 0 )
    {
      v17 = a1->m128i_i64[1];
      v18 = v15;
      do
      {
        v19 = *(_QWORD *)(v18 + 16) - 1LL;
        LOBYTE(v29) = a4;
        --v16;
        v31 = *a1;
        v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8 * (v19 & ((unsigned __int64)(v17 + v16) >> 1)))
                        + 8LL * (((_DWORD)v17 + (_DWORD)v16) & 1));
        sub_1E5DCC520E0(&v31, v16, v14, &v34, v29);
      }
      while ( v16 > 0 );
    }
    v20 = *a2;
    v21 = a1->m128i_i64[1];
    v30.m128i_i64[0] = a1->m128i_i64[0];
    v31 = v20;
    v22 = _mm_srli_si128(v20, 8).m128i_u64[0];
    result = v22 - v21;
    if ( (__int64)(v22 - v21) >= 2 )
    {
      v23 = v31.m128i_i64[0];
      v30 = *a1;
      v24 = v30.m128i_u64[1];
      v25 = v30.m128i_i64[0];
      do
      {
        if ( (__int64)(v22 - v24) >= 2 )
        {
          v26 = *(_QWORD *)(v23 + 16) - 1LL;
          v30.m128i_i64[0] = v25;
          v30.m128i_i64[1] = v24;
          LOBYTE(v29) = a4;
          v27 = *(_QWORD *)(v25 + 16) - 1LL;
          v28 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 8 * (v26 & ((v22 - 1) >> 1)))
                          + 8LL * (((_BYTE)v22 - 1) & 1));
          v34 = *v28;
          *v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8 * ((v24 >> 1) & v27)) + 8 * (v24 & 1));
          sub_1E5DCC520E0(&v30, 0, v22 - 1 - v24, &v34, v29);
        }
        result = --v22 - v21;
      }
      while ( (__int64)(v22 - v21) >= 2 );
    }
  }
  return result;
}

