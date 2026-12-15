// RVA 0x2e4fc0  size 964 B  kind function
// class -
// symbol sub_1E5DCEE4FC0  category unknown
// body is Hex-Rays output, unmodified: 002e4fc0.c
// RVA 0x2E4FC0  EA 0x1E5DCEE4FC0  size 964
// name sub_1E5DCEE4FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEE4FC0(__int64 a1, _QWORD **a2, __int64 a3, unsigned __int8 a4)
{
  unsigned __int8 v4; // bl
  signed __int64 v6; // rax
  _QWORD **v7; // r13
  __int64 v8; // rsi
  _QWORD **v9; // r14
  __int64 v10; // rbp
  _QWORD **i; // r14
  _QWORD *v12; // rdx
  _QWORD *v13; // rdi
  _QWORD *v14; // r15
  _QWORD *v15; // r8
  __m128i v16; // xmm0
  __int64 v17; // r15
  __int64 v18; // rbp
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // r13
  __m128i v22; // xmm0
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // r14
  __int64 v26; // r14
  __int64 v27; // rbx
  __int64 v28; // rdi
  _QWORD *v29; // r12
  __int64 v30; // r14
  __int64 v31; // r14
  __m128i *v32; // rdi
  __int64 v33; // r14
  __m128i v34; // xmm0
  _QWORD *v35; // rbp
  _QWORD **v36; // rbx
  __m128i v37; // xmm0
  int v39; // [rsp+20h] [rbp-68h]
  __int64 v40; // [rsp+30h] [rbp-58h] BYREF
  __int64 v41; // [rsp+38h] [rbp-50h]
  __m128i v42[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v43; // [rsp+90h] [rbp+8h]
  _QWORD **v44; // [rsp+98h] [rbp+10h]

  v44 = a2;
  v4 = a4;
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
        v42[0] = *(__m128i *)i;
        LOBYTE(v6) = sub_1E5DCC2E140(v42[0].m128i_i64[0], v12);
        if ( (v6 & 0x80u) == 0LL )
        {
          v35 = *(i - 2);
          v36 = i - 2;
          for ( LOBYTE(v6) = sub_1E5DCC2E140(v14, v35); (v6 & 0x80u) != 0LL; LOBYTE(v6) = sub_1E5DCC2E140(v14, v35) )
          {
            *v13 = v35;
            v13[1] = v36[1];
            v13 = v36;
            v35 = *(v36 - 2);
            v36 -= 2;
          }
          v37 = v42[0];
          *v13 = v14;
          v13[1] = _mm_srli_si128(v37, 8).m128i_u64[0];
        }
        else
        {
          if ( i != (_QWORD **)v8 )
          {
            v6 = (signed __int64)(i + 1);
            do
            {
              v15 = (_QWORD *)v6;
              v6 -= 16LL;
              *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 - 8);
              *v15 = *(_QWORD *)v6;
            }
            while ( v6 - 8 != v8 );
          }
          v16 = v42[0];
          *(_QWORD *)v8 = v14;
          *(_QWORD *)(v8 + 8) = _mm_srli_si128(v16, 8).m128i_u64[0];
        }
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      sub_1E5DCEE9DF0(&v40, v8, v7, v4);
      v9 = (_QWORD **)v40;
      v10 = v41;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v40 - v8) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)(((unsigned __int64)v7 - v41)
                                                                    & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        sub_1E5DCEE4FC0(v41, v7, a3, v4);
        v7 = v9;
        v44 = v9;
      }
      else
      {
        sub_1E5DCEE4FC0(v8, v40, a3, v4);
        v8 = v10;
      }
      v6 = ((unsigned __int64)v7 - v8) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v6 <= 512 )
        goto LABEL_7;
    }
    v17 = ((__int64)v7 - v8) >> 4;
    v43 = v17;
    v18 = ((__int64)v7 - v8) >> 5;
    if ( v18 > 0 )
    {
      v19 = v17 - 1;
      v20 = (v17 - 1) >> 1;
      v40 = v20;
      v21 = v8 + 16 * v18;
      do
      {
        v22 = *(__m128i *)(v21 - 16);
        --v18;
        v21 -= 16;
        v23 = v18;
        v24 = v18;
        v42[0] = v22;
        if ( v18 < v20 )
        {
          do
          {
            v25 = 2 * v23;
            v24 = 2 * v24
                + ((__int64)sub_1E5DCC2E140(
                              *(_QWORD **)(v8 + 16 * (2 * v24 + 2)),
                              *(_QWORD **)(v8 + 16 * (2 * v24 + 1))) >> 63)
                + 2;
            *(_QWORD *)(v8 + 8 * v25) = *(_QWORD *)(v8 + 16 * v24);
            v6 = *(_QWORD *)(v8 + 16 * v24 + 8);
            *(_QWORD *)(v8 + 8 * v25 + 8) = v6;
            v23 = v24;
          }
          while ( v24 < v20 );
          v22 = v42[0];
          v19 = v17 - 1;
        }
        if ( v23 == v20 && (v17 & 1) == 0 )
        {
          v26 = 2 * v23;
          *(_QWORD *)(v8 + 8 * v26) = *(_QWORD *)(v8 + 16 * v17 - 16);
          v6 = *(_QWORD *)(v8 + 16 * v17 - 8);
          *(_QWORD *)(v8 + 8 * v26 + 8) = v6;
          v23 = v19;
        }
        v27 = v22.m128i_i64[0];
        if ( v18 < v23 )
        {
          do
          {
            v28 = (v23 - 1) >> 1;
            v29 = *(_QWORD **)(v8 + 16 * v28);
            LOBYTE(v6) = sub_1E5DCC2E140(v29, v22.m128i_i64[0]);
            if ( (v6 & 0x80u) == 0LL )
              break;
            v30 = 2 * v23;
            *(_QWORD *)(v8 + 8 * v30) = v29;
            v6 = *(_QWORD *)(v8 + 16 * v28 + 8);
            *(_QWORD *)(v8 + 8 * v30 + 8) = v6;
            v23 = v28;
          }
          while ( v18 < v28 );
          v22 = v42[0];
          v17 = v43;
        }
        v31 = 2 * v23;
        v19 = v17 - 1;
        *(_QWORD *)(v8 + 8 * v31) = v27;
        v20 = v40;
        *(_QWORD *)(v8 + 8 * v31 + 8) = _mm_srli_si128(v22, 8).m128i_u64[0];
      }
      while ( v18 > 0 );
      v4 = a4;
      v7 = v44;
    }
    if ( v17 >= 2 )
    {
      v32 = (__m128i *)(v7 - 2);
      v33 = 16 - v8;
      do
      {
        if ( (__int64)(((unsigned __int64)v32->m128i_u64 + v33) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 )
        {
          v34 = *v32;
          v32->m128i_i64[0] = *(_QWORD *)v8;
          v32->m128i_i64[1] = *(_QWORD *)(v8 + 8);
          v42[0] = v34;
          LOBYTE(v39) = v4;
          sub_1E5DCEF0370(v8, 0, ((__int64)v32->m128i_i64 - v8) >> 4, v42, v39);
        }
        --v32;
        v6 = ((unsigned __int64)v32->m128i_u64 + v33) & 0xFFFFFFFFFFFFFFF0uLL;
      }
      while ( v6 >= 32 );
    }
  }
  return v6;
}

