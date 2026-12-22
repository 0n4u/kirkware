// RVA 0xd46b0  size 917 B  kind function
// class -
// symbol sub_1E5DCCD46B0  category crt-stl
// body is Hex-Rays output, unmodified: 000d46b0.c
// RVA 0xD46B0  EA 0x1E5DCCD46B0  size 917
// name sub_1E5DCCD46B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCCD46B0(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 *result; // rax
  __m128i *v4; // r12
  __m128i v5; // xmm0
  __m128i *v6; // rbx
  const void **v7; // rdi
  __m128i v8; // xmm1
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rsi
  _BYTE *v11; // r13
  LPVOID *v12; // rcx
  size_t v13; // r8
  unsigned __int64 v14; // r15
  int v15; // eax
  const void **i; // rbx
  unsigned __int64 v17; // rsi
  const void *v18; // rdx
  LPVOID *v19; // rcx
  size_t v20; // r8
  int v21; // eax
  unsigned __int64 v22; // rdx
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rdx
  __m128i *v25; // rdi
  __int64 *v26; // r15
  unsigned __int64 *v27; // rsi
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  unsigned __int64 v30; // rdx
  _QWORD *v31; // rcx
  unsigned __int64 v32; // rdx
  _QWORD *v33; // rcx
  _BYTE *v34; // rax
  __m128i v35; // [rsp+30h] [rbp-78h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v37; // [rsp+60h] [rbp-48h]
  unsigned __int64 v38; // [rsp+B0h] [rbp+8h]

  result = a2;
  if ( a1 == a2 )
    return result;
  v4 = (__m128i *)(a1 + 4);
  if ( a1 + 4 == a2 )
    return result;
  do
  {
    v5 = *v4;
    v6 = v4 + 1;
    v7 = (const void **)v4;
    v8 = v4[1];
    v9 = a1;
    v35 = *v4;
    *(__m128i *)lpMem = *v4;
    v37 = v8;
    v4->m128i_i8[0] = 0;
    v4[1].m128i_i64[0] = 0;
    v4[1].m128i_i64[1] = 15;
    v10 = a1[2];
    if ( a1[3] > 0xF )
      v9 = (_QWORD *)*a1;
    v11 = (_BYTE *)v5.m128i_i64[0];
    v12 = lpMem;
    v13 = v8.m128i_i64[0];
    v14 = _mm_srli_si128(v8, 8).m128i_u64[0];
    v38 = v14;
    if ( v14 > 0xF )
      v12 = (LPVOID *)v5.m128i_i64[0];
    if ( v10 < v8.m128i_i64[0] )
      v13 = a1[2];
    v15 = memcmp(v12, v9, v13);
    if ( v15 )
    {
      if ( v15 < 0 )
      {
LABEL_28:
        v25 = v4 + 2;
        if ( a1 != (unsigned __int64 *)v4 )
        {
          do
          {
            v26 = (__int64 *)v6;
            v25 -= 2;
            v6 -= 2;
            v27 = (unsigned __int64 *)&v6[-1];
            if ( v25 != &v6[-1] )
            {
              v28 = v6[2].m128i_u64[1];
              if ( v28 > 0xF )
              {
                v29 = (_QWORD *)v25->m128i_i64[0];
                if ( v28 + 1 >= 0x1000 )
                {
                  if ( (unsigned __int64)v29 - *(v29 - 1) - 8 > 0x1F )
                    goto LABEL_60;
                  v29 = (_QWORD *)*(v29 - 1);
                }
                operator_delete(v29);
              }
              v6[2].m128i_i64[1] = 15;
              *v26 = 0;
              v25->m128i_i8[0] = 0;
              *v25 = *(__m128i *)v27;
              v25[1] = *v6;
              v6->m128i_i64[0] = 0;
              v6->m128i_i64[1] = 15;
              *(_BYTE *)v27 = 0;
            }
          }
          while ( a1 != v27 );
        }
        if ( a1 != (unsigned __int64 *)lpMem )
        {
          v30 = a1[3];
          if ( v30 > 0xF )
          {
            v31 = (_QWORD *)*a1;
            if ( v30 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v31 - *(v31 - 1) - 8 > 0x1F )
                goto LABEL_60;
              v31 = (_QWORD *)*(v31 - 1);
            }
            operator_delete(v31);
          }
          *(__m128i *)a1 = v35;
          *((__m128i *)a1 + 1) = v8;
          LOBYTE(lpMem[0]) = 0;
          v24 = 15;
          v11 = lpMem[0];
          goto LABEL_54;
        }
LABEL_53:
        v24 = v38;
        goto LABEL_54;
      }
    }
    else if ( v8.m128i_i64[0] < v10 )
    {
      goto LABEL_28;
    }
    for ( i = (const void **)v4; ; v7 = i )
    {
      v17 = (unsigned __int64)*(i - 2);
      i -= 4;
      v18 = i;
      if ( (unsigned __int64)i[3] > 0xF )
        v18 = *i;
      v19 = lpMem;
      v20 = v8.m128i_i64[0];
      if ( v14 > 0xF )
        v19 = (LPVOID *)v5.m128i_i64[0];
      if ( v17 < v8.m128i_i64[0] )
        v20 = v17;
      v21 = memcmp(v19, v18, v20);
      if ( v21 )
        break;
      if ( v8.m128i_i64[0] >= v17 )
        goto LABEL_20;
LABEL_45:
      if ( v7 != i )
      {
        v32 = (unsigned __int64)v7[3];
        if ( v32 > 0xF )
        {
          v33 = *v7;
          if ( v32 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
              goto LABEL_60;
            v33 = (_QWORD *)*(v33 - 1);
          }
          operator_delete(v33);
        }
        v7[3] = (const void *)15;
        v7[2] = nullptr;
        *(_BYTE *)v7 = 0;
        *(_OWORD *)v7 = *(_OWORD *)i;
        *((_OWORD *)v7 + 1) = *((_OWORD *)i + 1);
        i[2] = nullptr;
        i[3] = (const void *)15;
        *(_BYTE *)i = 0;
      }
    }
    if ( v21 < 0 )
      goto LABEL_45;
LABEL_20:
    if ( v7 == (const void **)lpMem )
      goto LABEL_53;
    v22 = (unsigned __int64)v7[3];
    if ( v22 <= 0xF )
      goto LABEL_26;
    v23 = *v7;
    if ( v22 + 1 < 0x1000 )
      goto LABEL_25;
    if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
      goto LABEL_60;
    v23 = (_QWORD *)*(v23 - 1);
LABEL_25:
    operator_delete(v23);
LABEL_26:
    *(__m128i *)v7 = v35;
    *((__m128i *)v7 + 1) = v8;
    LOBYTE(lpMem[0]) = 0;
    v24 = 15;
    v11 = lpMem[0];
LABEL_54:
    if ( v24 > 0xF )
    {
      v34 = v11;
      if ( v24 + 1 < 0x1000 || (v11 = *((_BYTE **)v11 - 1), (unsigned __int64)(v34 - v11 - 8) <= 0x1F) )
      {
        operator_delete(v11);
        goto LABEL_58;
      }
LABEL_60:
      invalid_parameter_noinfo_noreturn();
    }
LABEL_58:
    result = a2;
    v4 += 2;
  }
  while ( v4 != (__m128i *)a2 );
  return result;
}

