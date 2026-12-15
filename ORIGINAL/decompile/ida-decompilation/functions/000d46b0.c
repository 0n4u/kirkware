// RVA 0xD46B0  EA 0x1E5DCCD46B0  size 917
// name sub_1E5DCCD46B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCCD46B0(unsigned __int64 *a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 *result; // rax
  __m128i *v6; // r12
  __m128i v7; // xmm0
  __m128i *v8; // rbx
  __m128i *v9; // rdi
  __m128i v10; // xmm1
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rsi
  _BYTE *v13; // r13
  LPVOID *v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // r15
  int v17; // eax
  __m128i *i; // rbx
  unsigned __int64 v19; // rsi
  __m128i *v20; // rdx
  LPVOID *v21; // rcx
  unsigned __int64 v22; // r8
  int v23; // eax
  unsigned __int64 v24; // rdx
  _QWORD *v25; // rcx
  unsigned __int64 v26; // rdx
  __m128i *v27; // rdi
  __int64 *v28; // r15
  unsigned __int64 *v29; // rsi
  unsigned __int64 v30; // rdx
  _QWORD *v31; // rcx
  unsigned __int64 v32; // rdx
  _QWORD *v33; // rcx
  unsigned __int64 v34; // rdx
  _QWORD *v35; // rcx
  _BYTE *v36; // rax
  __m128i v37; // [rsp+30h] [rbp-78h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v39; // [rsp+60h] [rbp-48h]
  unsigned __int64 v40; // [rsp+B0h] [rbp+8h]

  result = a2;
  if ( a1 == a2 )
    return result;
  v6 = (__m128i *)(a1 + 4);
  if ( a1 + 4 == a2 )
    return result;
  do
  {
    v7 = *v6;
    v8 = v6 + 1;
    v9 = v6;
    v10 = v6[1];
    v11 = a1;
    v37 = *v6;
    *(__m128i *)lpMem = *v6;
    v39 = v10;
    v6->m128i_i8[0] = 0;
    v6[1].m128i_i64[0] = 0;
    v6[1].m128i_i64[1] = 15;
    v12 = a1[2];
    if ( a1[3] > 0xF )
      v11 = (_QWORD *)*a1;
    v13 = (_BYTE *)v7.m128i_i64[0];
    v14 = lpMem;
    v15 = v10.m128i_i64[0];
    v16 = _mm_srli_si128(v10, 8).m128i_u64[0];
    v40 = v16;
    if ( v16 > 0xF )
      v14 = (LPVOID *)v7.m128i_i64[0];
    if ( v12 < v10.m128i_i64[0] )
      v15 = a1[2];
    v17 = sub_1E5DD16BBF0(v14, v11, v15, a4);
    if ( v17 )
    {
      if ( v17 < 0 )
      {
LABEL_28:
        v27 = v6 + 2;
        if ( a1 != (unsigned __int64 *)v6 )
        {
          do
          {
            v28 = (__int64 *)v8;
            v27 -= 2;
            v8 -= 2;
            v29 = (unsigned __int64 *)&v8[-1];
            if ( v27 != &v8[-1] )
            {
              v30 = v8[2].m128i_u64[1];
              if ( v30 > 0xF )
              {
                v31 = (_QWORD *)v27->m128i_i64[0];
                if ( v30 + 1 >= 0x1000 )
                {
                  if ( (unsigned __int64)v31 - *(v31 - 1) - 8 > 0x1F )
                    goto LABEL_60;
                  v31 = (_QWORD *)*(v31 - 1);
                }
                sub_1E5DD09C290(v31);
              }
              v8[2].m128i_i64[1] = 15;
              *v28 = 0;
              v27->m128i_i8[0] = 0;
              *v27 = *(__m128i *)v29;
              v27[1] = *v8;
              v8->m128i_i64[0] = 0;
              v8->m128i_i64[1] = 15;
              *(_BYTE *)v29 = 0;
            }
          }
          while ( a1 != v29 );
        }
        if ( a1 != (unsigned __int64 *)lpMem )
        {
          v32 = a1[3];
          if ( v32 > 0xF )
          {
            v33 = (_QWORD *)*a1;
            if ( v32 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
                goto LABEL_60;
              v33 = (_QWORD *)*(v33 - 1);
            }
            sub_1E5DD09C290(v33);
          }
          *(__m128i *)a1 = v37;
          *((__m128i *)a1 + 1) = v10;
          LOBYTE(lpMem[0]) = 0;
          v26 = 15;
          v13 = lpMem[0];
          goto LABEL_54;
        }
LABEL_53:
        v26 = v40;
        goto LABEL_54;
      }
    }
    else if ( v10.m128i_i64[0] < v12 )
    {
      goto LABEL_28;
    }
    for ( i = v6; ; v9 = i )
    {
      v19 = i[-1].m128i_u64[0];
      i -= 2;
      v20 = i;
      if ( i[1].m128i_i64[1] > 0xFuLL )
        v20 = (__m128i *)i->m128i_i64[0];
      v21 = lpMem;
      v22 = v10.m128i_i64[0];
      if ( v16 > 0xF )
        v21 = (LPVOID *)v7.m128i_i64[0];
      if ( v19 < v10.m128i_i64[0] )
        v22 = v19;
      v23 = sub_1E5DD16BBF0(v21, v20, v22, a4);
      if ( v23 )
        break;
      if ( v10.m128i_i64[0] >= v19 )
        goto LABEL_20;
LABEL_45:
      if ( v9 != i )
      {
        v34 = v9[1].m128i_u64[1];
        if ( v34 > 0xF )
        {
          v35 = (_QWORD *)v9->m128i_i64[0];
          if ( v34 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v35 - *(v35 - 1) - 8 > 0x1F )
              goto LABEL_60;
            v35 = (_QWORD *)*(v35 - 1);
          }
          sub_1E5DD09C290(v35);
        }
        v9[1].m128i_i64[1] = 15;
        v9[1].m128i_i64[0] = 0;
        v9->m128i_i8[0] = 0;
        *v9 = *i;
        v9[1] = i[1];
        i[1].m128i_i64[0] = 0;
        i[1].m128i_i64[1] = 15;
        i->m128i_i8[0] = 0;
      }
    }
    if ( v23 < 0 )
      goto LABEL_45;
LABEL_20:
    if ( v9 == (__m128i *)lpMem )
      goto LABEL_53;
    v24 = v9[1].m128i_u64[1];
    if ( v24 <= 0xF )
      goto LABEL_26;
    v25 = (_QWORD *)v9->m128i_i64[0];
    if ( v24 + 1 < 0x1000 )
      goto LABEL_25;
    if ( (unsigned __int64)v25 - *(v25 - 1) - 8 > 0x1F )
      goto LABEL_60;
    v25 = (_QWORD *)*(v25 - 1);
LABEL_25:
    sub_1E5DD09C290(v25);
LABEL_26:
    *v9 = v37;
    v9[1] = v10;
    LOBYTE(lpMem[0]) = 0;
    v26 = 15;
    v13 = lpMem[0];
LABEL_54:
    if ( v26 > 0xF )
    {
      v36 = v13;
      if ( v26 + 1 < 0x1000 || (v13 = *((_BYTE **)v13 - 1), (unsigned __int64)(v36 - v13 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v13);
        goto LABEL_58;
      }
LABEL_60:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCCD4A44LL);
    }
LABEL_58:
    result = a2;
    v6 += 2;
  }
  while ( v6 != (__m128i *)a2 );
  return result;
}

