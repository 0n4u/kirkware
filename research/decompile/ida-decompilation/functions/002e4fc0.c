// RVA 0x2E4FC0  EA 0x1E5DCEE4FC0  size 964
// name sub_1E5DCEE4FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEE4FC0(__int64 a1, _QWORD **a2, _QWORD *a3, __int64 a4)
{
  unsigned __int8 v4; // bl
  __int64 v5; // rdi
  signed __int64 v6; // rax
  _QWORD **v7; // r13
  __int64 v8; // rsi
  _QWORD **v9; // r14
  __int64 v10; // rbp
  _QWORD **i; // r14
  _QWORD *v12; // rdx
  _QWORD *v13; // rdi
  _QWORD *v14; // r15
  __m128i v15; // xmm0
  __int64 v16; // r15
  __int64 v17; // rbp
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // r13
  __m128i v21; // xmm0
  __int64 v22; // r14
  __int64 v23; // rdx
  __int64 v24; // r14
  __int64 v25; // r14
  __int64 v26; // rbx
  __int64 v27; // rdi
  _QWORD *v28; // r12
  __int64 v29; // r14
  __int64 v30; // r14
  __m128i *v31; // rdi
  __int64 v32; // r14
  __m128i v33; // xmm0
  _QWORD *v34; // rbp
  _QWORD **v35; // rbx
  __m128i v36; // xmm0
  int v38; // [rsp+20h] [rbp-68h]
  __int64 v39; // [rsp+30h] [rbp-58h] BYREF
  __int64 v40; // [rsp+38h] [rbp-50h]
  __m128i v41[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v42; // [rsp+90h] [rbp+8h]
  _QWORD **v43; // [rsp+98h] [rbp+10h]
  unsigned __int8 v44; // [rsp+A8h] [rbp+20h]

  v44 = a4;
  v43 = a2;
  v4 = a4;
  v5 = (__int64)a3;
  v6 = ((unsigned __int64)a2 - a1) & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = a2;
  v8 = a1;
  if ( v6 <= 512 )
  {
LABEL_7:
    if ( (_QWORD **)v8 != v7 )
    {
      for ( i = (_QWORD **)(v8 + 16); i != v7; i += 2 )
      {
        v12 = *(_QWORD **)v8;
        v13 = i;
        v14 = *i;
        v41[0] = *(__m128i *)i;
        LOBYTE(v6) = sub_1E5DCC2E140(v41[0].m128i_i64[0], v12, (__int64)a3, a4);
        if ( (v6 & 0x80u) == 0LL )
        {
          v34 = *(i - 2);
          v35 = i - 2;
          for ( LOBYTE(v6) = sub_1E5DCC2E140(v14, v34, (__int64)a3, a4);
                (v6 & 0x80u) != 0LL;
                LOBYTE(v6) = sub_1E5DCC2E140(v14, v34, (__int64)a3, a4) )
          {
            *v13 = v34;
            v13[1] = v35[1];
            v13 = v35;
            v34 = *(v35 - 2);
            v35 -= 2;
          }
          v36 = v41[0];
          *v13 = v14;
          v13[1] = _mm_srli_si128(v36, 8).m128i_u64[0];
        }
        else
        {
          if ( i != (_QWORD **)v8 )
          {
            v6 = (signed __int64)(i + 1);
            do
            {
              a3 = (_QWORD *)v6;
              v6 -= 16LL;
              *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 - 8);
              *a3 = *(_QWORD *)v6;
            }
            while ( v6 - 8 != v8 );
          }
          v15 = v41[0];
          *(_QWORD *)v8 = v14;
          *(_QWORD *)(v8 + 8) = _mm_srli_si128(v15, 8).m128i_u64[0];
        }
      }
    }
  }
  else
  {
    while ( v5 > 0 )
    {
      sub_1E5DCEE9DF0(&v39, v8, v7, v4);
      v9 = (_QWORD **)v39;
      v10 = v40;
      v5 = (v5 >> 2) + (v5 >> 1);
      if ( (__int64)((v39 - v8) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)(((unsigned __int64)v7 - v40)
                                                                    & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        sub_1E5DCEE4FC0(v40, v7, v5, v4);
        v7 = v9;
        v43 = v9;
      }
      else
      {
        sub_1E5DCEE4FC0(v8, v39, v5, v4);
        v8 = v10;
      }
      v6 = ((unsigned __int64)v7 - v8) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v6 <= 512 )
        goto LABEL_7;
    }
    v16 = ((__int64)v7 - v8) >> 4;
    v42 = v16;
    v17 = ((__int64)v7 - v8) >> 5;
    if ( v17 > 0 )
    {
      v18 = v16 - 1;
      v19 = (v16 - 1) >> 1;
      v39 = v19;
      v20 = v8 + 16 * v17;
      do
      {
        v21 = *(__m128i *)(v20 - 16);
        --v17;
        v20 -= 16;
        v22 = v17;
        v23 = v17;
        v41[0] = v21;
        if ( v17 < v19 )
        {
          do
          {
            v24 = 2 * v22;
            v23 = 2 * v23
                + ((__int64)sub_1E5DCC2E140(
                              *(_QWORD **)(v8 + 16 * (2 * v23 + 2)),
                              *(_QWORD **)(v8 + 16 * (2 * v23 + 1)),
                              v18,
                              a4) >> 63)
                + 2;
            *(_QWORD *)(v8 + 8 * v24) = *(_QWORD *)(v8 + 16 * v23);
            v6 = *(_QWORD *)(v8 + 16 * v23 + 8);
            *(_QWORD *)(v8 + 8 * v24 + 8) = v6;
            v22 = v23;
          }
          while ( v23 < v19 );
          v21 = v41[0];
          v18 = v16 - 1;
        }
        if ( v22 == v19 && (v16 & 1) == 0 )
        {
          v25 = 2 * v22;
          *(_QWORD *)(v8 + 8 * v25) = *(_QWORD *)(v8 + 16 * v16 - 16);
          v6 = *(_QWORD *)(v8 + 16 * v16 - 8);
          *(_QWORD *)(v8 + 8 * v25 + 8) = v6;
          v22 = v18;
        }
        v26 = v21.m128i_i64[0];
        if ( v17 < v22 )
        {
          do
          {
            v27 = (v22 - 1) >> 1;
            v28 = *(_QWORD **)(v8 + 16 * v27);
            LOBYTE(v6) = sub_1E5DCC2E140(v28, v21.m128i_i64[0], v18, a4);
            if ( (v6 & 0x80u) == 0LL )
              break;
            v29 = 2 * v22;
            *(_QWORD *)(v8 + 8 * v29) = v28;
            v6 = *(_QWORD *)(v8 + 16 * v27 + 8);
            *(_QWORD *)(v8 + 8 * v29 + 8) = v6;
            v22 = v27;
          }
          while ( v17 < v27 );
          v21 = v41[0];
          v16 = v42;
        }
        v30 = 2 * v22;
        v18 = v16 - 1;
        *(_QWORD *)(v8 + 8 * v30) = v26;
        v19 = v39;
        *(_QWORD *)(v8 + 8 * v30 + 8) = _mm_srli_si128(v21, 8).m128i_u64[0];
      }
      while ( v17 > 0 );
      v4 = v44;
      v7 = v43;
    }
    if ( v16 >= 2 )
    {
      v31 = (__m128i *)(v7 - 2);
      v32 = 16 - v8;
      do
      {
        if ( (__int64)(((unsigned __int64)v31->m128i_u64 + v32) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 )
        {
          v33 = *v31;
          v31->m128i_i64[0] = *(_QWORD *)v8;
          v31->m128i_i64[1] = *(_QWORD *)(v8 + 8);
          v41[0] = v33;
          LOBYTE(v38) = v4;
          sub_1E5DCEF0370(v8, 0, ((__int64)v31->m128i_i64 - v8) >> 4, v41, v38);
        }
        --v31;
        v6 = ((unsigned __int64)v31->m128i_u64 + v32) & 0xFFFFFFFFFFFFFFF0uLL;
      }
      while ( v6 >= 32 );
    }
  }
  return v6;
}

