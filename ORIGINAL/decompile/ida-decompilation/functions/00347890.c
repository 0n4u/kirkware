// RVA 0x347890  EA 0x1E5DCF47890  size 609
// name sub_1E5DCF47890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCF47890(__m128i *a1, __m128i *a2, __int64 a3, __int64 a4)
{
  __m128i *v4; // r8
  __m128i *v6; // r15
  __m128i *v7; // rax
  __m128i v8; // xmm3
  __int64 m128i_i64; // rsi
  __int64 v10; // rbp
  __m128i v11; // xmm2
  __int64 *v12; // rdx
  __m128i v13; // xmm1
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  __m128i *v16; // rcx
  __m128i *v17; // r12
  __int64 v18; // r8
  unsigned __int64 v19; // r13
  int v20; // eax
  __int64 v21; // r9
  __int64 *v22; // rbx
  unsigned __int64 v23; // rsi
  _QWORD *v24; // rdx
  __m128i *v25; // rcx
  unsigned __int64 v26; // r8
  int v27; // eax
  __int64 v29; // rbx
  __m128i v30; // [rsp+20h] [rbp-78h] BYREF
  __m128i v31; // [rsp+30h] [rbp-68h]
  _OWORD v32[2]; // [rsp+40h] [rbp-58h] BYREF
  __m128i *v33; // [rsp+A0h] [rbp+8h]

  v4 = a2;
  if ( a1 == a2 )
    return a2;
  v6 = a1 + 4;
  if ( &a1[4] != a2 )
  {
    v7 = a1 + 7;
    v33 = a1 + 7;
    do
    {
      v8 = *v6;
      m128i_i64 = (__int64)v7[-1].m128i_i64;
      v10 = (__int64)v6;
      v11 = v6[1];
      v12 = (__int64 *)a1;
      v30 = *v6;
      v31 = v11;
      v7[-2].m128i_i64[1] = 15;
      v6->m128i_i8[0] = 0;
      v7[-2].m128i_i64[0] = 0;
      v13 = *v7;
      v32[0] = v7[-1];
      v32[1] = v13;
      v7[-1].m128i_i8[0] = 0;
      v7->m128i_i64[0] = 0;
      v7->m128i_i64[1] = 15;
      v14 = a1[1].m128i_u64[0];
      if ( a1[1].m128i_i64[1] > 0xFuLL )
        v12 = (__int64 *)a1->m128i_i64[0];
      v15 = v11.m128i_i64[0];
      v16 = &v30;
      v17 = (__m128i *)v8.m128i_i64[0];
      v18 = v11.m128i_i64[0];
      v19 = _mm_srli_si128(v11, 8).m128i_u64[0];
      if ( v19 > 0xF )
        v16 = (__m128i *)v8.m128i_i64[0];
      if ( v14 < v11.m128i_i64[0] )
        v18 = a1[1].m128i_i64[0];
      v20 = sub_1E5DD16BBF0(v16, v12, v18, a4);
      if ( v20 )
      {
        if ( v20 >= 0 )
        {
LABEL_12:
          v22 = (__int64 *)v6;
          while ( 1 )
          {
            v23 = *(v22 - 6);
            v22 -= 8;
            v24 = v22;
            if ( (unsigned __int64)v22[3] > 0xF )
              v24 = (_QWORD *)*v22;
            v25 = &v30;
            v26 = v15;
            if ( v19 > 0xF )
              v25 = v17;
            if ( v23 < v15 )
              v26 = v23;
            v27 = sub_1E5DD16BBF0(v25, v24, v26, v21);
            if ( v27 )
            {
              if ( v27 >= 0 )
                goto LABEL_21;
            }
            else if ( v15 >= v23 )
            {
              goto LABEL_21;
            }
            sub_1E5DCC1EB30(v10, (__int64)v22);
            sub_1E5DCC1EB30(v10 + 32, (__int64)(v22 + 4));
            v19 = v31.m128i_u64[1];
            v10 = (__int64)v22;
            v15 = v31.m128i_i64[0];
            v17 = (__m128i *)v30.m128i_i64[0];
          }
        }
      }
      else if ( v11.m128i_i64[0] >= v14 )
      {
        goto LABEL_12;
      }
      if ( v6 != a1 )
      {
        do
        {
          v29 = m128i_i64;
          m128i_i64 -= 64;
          sub_1E5DCC1EB30(m128i_i64 + 32, m128i_i64 - 32);
          sub_1E5DCC1EB30(v29, m128i_i64);
        }
        while ( (__m128i *)(m128i_i64 - 32) != a1 );
      }
      v10 = (__int64)a1;
LABEL_21:
      sub_1E5DCC1EB30(v10, (__int64)&v30);
      sub_1E5DCC1EB30(v10 + 32, (__int64)v32);
      sub_1E5DCCEA930((__int64)&v30);
      v6 += 4;
      v4 = a2;
      v7 = v33 + 4;
      v33 += 4;
    }
    while ( v6 != a2 );
  }
  return v4;
}

