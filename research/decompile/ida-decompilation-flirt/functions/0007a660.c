// RVA 0x7A660  EA 0x1E5DCC7A660  size 471
// name sub_1E5DCC7A660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC7A660(__m128i *a1, __m128i *a2)
{
  unsigned __int64 v2; // rbp
  __m128i *v3; // rdi
  int *v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int16 v8; // ax
  __m128i *v9; // r14
  __int64 v10; // rax
  __m128i *v11; // r12
  int *v12; // r13
  char *v13; // rbp
  int *v14; // rsi
  int *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // r15
  unsigned __int64 v20; // rsi
  __m128i *v21; // rax
  __int16 v22; // ax

  v2 = a2[1].m128i_u64[1];
  v3 = a2;
  v5 = (int *)a2;
  if ( v2 > 7 )
    v5 = (int *)a2->m128i_i64[0];
  v6 = a2[1].m128i_i64[0];
  v7 = (2 * v6) >> 1;
  if ( v7 < 2 || (*v5 & 0xFFFFFFDF) - 3801153 >= 0x1A )
  {
    if ( v5 == sub_1E5DCC7A4E0(v5, (char *)v5 + 2 * v6) )
      goto LABEL_8;
LABEL_19:
    if ( a1 == v3 )
      return a1;
    if ( v2 > 7 )
      v3 = (__m128i *)v3->m128i_i64[0];
    goto LABEL_17;
  }
  if ( v7 >= 3 )
  {
    v8 = *((_WORD *)v5 + 2);
    if ( v8 == 92 || v8 == 47 )
      goto LABEL_19;
  }
LABEL_8:
  v9 = a1;
  if ( a1[1].m128i_i64[1] > 7uLL )
    v9 = (__m128i *)a1->m128i_i64[0];
  v10 = a1[1].m128i_i64[0];
  v11 = v3;
  v12 = (__int32 *)((char *)v9->m128i_i32 + 2 * v10);
  if ( v2 > 7 )
    v11 = (__m128i *)v3->m128i_i64[0];
  v13 = &v11->m128i_i8[2 * v6];
  v14 = sub_1E5DCC7A4E0(v9->m128i_i32, &v9->m128i_i8[2 * v10]);
  v15 = sub_1E5DCC7A4E0(v11->m128i_i32, v13);
  v19 = (char *)v15;
  if ( v11 == (__m128i *)v15 || !(unsigned int)sub_1E5DCC7A5F0(v9, (__int64)v14, v11, (__int64)v15) )
  {
    if ( v19 != v13 && (*(_WORD *)v19 == 92 || *(_WORD *)v19 == 47) )
    {
      v20 = ((char *)v14 - (char *)v9) >> 1;
      if ( a1[1].m128i_i64[0] < v20 )
        unknown_libname_68(v17, v16, v18);
      a1[1].m128i_i64[0] = v20;
      v21 = a1;
      if ( a1[1].m128i_i64[1] > 7uLL )
        v21 = (__m128i *)a1->m128i_i64[0];
      v21->m128i_i16[v20] = 0;
      goto LABEL_36;
    }
    if ( v14 == v12 )
    {
      if ( (__int64)(((char *)v14 - (char *)v9) & 0xFFFFFFFFFFFFFFFEuLL) < 6 )
        goto LABEL_36;
    }
    else
    {
      v22 = *((_WORD *)v12 - 1);
      if ( v22 == 92 || v22 == 47 )
        goto LABEL_36;
    }
    sub_1E5DCC85370(a1);
LABEL_36:
    sub_1E5DCC855F0(a1, v19, (v13 - v19) >> 1);
    return a1;
  }
  if ( a1 != v3 )
  {
    if ( v3[1].m128i_i64[1] > 7uLL )
      v3 = (__m128i *)v3->m128i_i64[0];
LABEL_17:
    sub_1E5DCC854D0(a1, v3);
  }
  return a1;
}

