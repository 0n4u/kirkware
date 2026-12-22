// RVA 0x280780  size 1434 B  kind function
// class -
// symbol sub_1E5DCE80780  category unclassified
// body is Hex-Rays output, unmodified: 00280780.c
// RVA 0x280780  EA 0x1E5DCE80780  size 1434
// name sub_1E5DCE80780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCE80780(const void **a1)
{
  const void **v1; // rdi
  size_t *v2; // rbx
  size_t *v3; // rsi
  unsigned __int64 v4; // r14
  const void *v5; // r15
  const void **v6; // rdx
  size_t v7; // r8
  const void *v8; // rcx
  __int64 v9; // rdx
  size_t v10; // r13
  __int64 v11; // rbx
  size_t v12; // r15
  unsigned __int64 v13; // rsi
  __int128 *v14; // r14
  void **v15; // rax
  __int128 v16; // xmm2
  __m128i v17; // xmm1
  __int64 v18; // rdi
  __int128 *result; // rax
  char *v20; // rsi
  unsigned __int64 v21; // r13
  void *v22; // rax
  char *v23; // rax
  void *v24; // rcx
  size_t v25; // r15
  __int64 v26; // rbx
  size_t v27; // r13
  unsigned __int64 v28; // rsi
  __int128 *v29; // r14
  void **v30; // rax
  __int128 v31; // xmm2
  __m128i v32; // xmm1
  __int64 v33; // rdi
  char *v34; // rsi
  unsigned __int64 v35; // r13
  void *v36; // rax
  char *v37; // rax
  __int128 v38; // [rsp+30h] [rbp-29h] BYREF
  __int128 v39; // [rsp+40h] [rbp-19h]
  __int128 v40; // [rsp+50h] [rbp-9h] BYREF
  __int128 v41; // [rsp+60h] [rbp+7h]
  __int128 v42; // [rsp+70h] [rbp+17h] BYREF
  __m128i v43; // [rsp+80h] [rbp+27h]
  __int128 *v44; // [rsp+C0h] [rbp+67h] BYREF

  v1 = a1;
  v2 = *((size_t **)&xmmword_1E5DD76E4A0 + 1);
  v3 = (size_t *)xmmword_1E5DD76E4B0;
  if ( *((_QWORD *)&xmmword_1E5DD76E4A0 + 1) != (_QWORD)xmmword_1E5DD76E4B0 )
  {
    v4 = (unsigned __int64)a1[3];
    v5 = a1[2];
    do
    {
      v6 = v1;
      if ( v4 > 0xF )
        v6 = (const void **)*v1;
      v7 = v2[2];
      v8 = v2;
      if ( v2[3] > 0xF )
        v8 = (const void *)*v2;
      if ( (const void *)v7 == v5 && (!v7 || !memcmp(v8, v6, v7)) )
        break;
      v2 += 17;
    }
    while ( v2 != v3 );
    if ( v2 != v3 )
    {
      sub_1E5DCE81B10(v2 + 17, v3, v2);
      sub_1E5DCCCA020(xmmword_1E5DD76E4B0 - 136, v9);
      *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 - 136;
      v10 = (size_t)v1[2];
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < 9 )
        std::_Xlength_error();
      if ( (unsigned __int64)v1[3] > 0xF )
        v1 = (const void **)*v1;
      v38 = 0;
      v39 = 0;
      v12 = v10 + 9;
      v13 = 15;
      v14 = &v38;
      if ( v10 + 9 > 0xF )
      {
        v13 = v12 | 0xF;
        if ( (v12 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v13 < 0x16 )
            v13 = 22;
        }
        else
        {
          v13 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v14 = (__int128 *)operator_new(v13 + 1);
        *(_QWORD *)&v38 = v14;
      }
      *(_QWORD *)&v39 = v10 + 9;
      *((_QWORD *)&v39 + 1) = v13;
      qmemcpy(v14, "command '", 9);
      memmove((char *)v14 + 9, v1, v10);
      *((_BYTE *)v14 + v12) = 0;
      v15 = sub_1E5DCC2A7F0((void **)&v38, "' removed.", 0xAu);
      v16 = *(_OWORD *)v15;
      v42 = *(_OWORD *)v15;
      v17 = *((__m128i *)v15 + 1);
      v43 = v17;
      *(_BYTE *)v15 = 0;
      v15[2] = nullptr;
      v15[3] = (void *)15;
      LODWORD(v44) = 0;
      v18 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
      {
        result = (__int128 *)sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v42, &v44);
        v21 = v43.m128i_u64[1];
        v20 = (char *)v42;
      }
      else
      {
        **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
        *(_QWORD *)(v18 + 16) = 0;
        *(_QWORD *)(v18 + 24) = 0;
        result = &v42;
        v20 = (char *)v16;
        v21 = _mm_srli_si128(v17, 8).m128i_u64[0];
        if ( v21 > 0xF )
          result = (__int128 *)v16;
        v44 = result;
        if ( v17.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
          std::_Xlength_error();
        if ( v17.m128i_i64[0] > 0xFuLL )
        {
          if ( (v17.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v11 = v17.m128i_i64[0] | 0xF;
            if ( (v17.m128i_i64[0] | 0xFuLL) < 0x16 )
              v11 = 22;
          }
          v22 = (void *)operator_new(v11 + 1);
          *(_QWORD *)v18 = v22;
          *(_QWORD *)(v18 + 16) = v17.m128i_i64[0];
          *(_QWORD *)(v18 + 24) = v11;
          result = (__int128 *)memmove(v22, v44, v17.m128i_i64[0] + 1);
          *(_DWORD *)(v18 + 32) = 0;
          *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
        }
        else
        {
          *(_QWORD *)(v18 + 16) = v17.m128i_i64[0];
          *(_QWORD *)(v18 + 24) = 15;
          *(_OWORD *)v18 = *result;
          *(_DWORD *)(v18 + 32) = 0;
          *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
        }
      }
      if ( v21 > 0xF )
      {
        v23 = v20;
        if ( v21 + 1 >= 0x1000 )
        {
          v20 = *((char **)v20 - 1);
          if ( (unsigned __int64)(v23 - v20 - 8) > 0x1F )
            goto LABEL_70;
        }
        result = (__int128 *)operator_delete(v20);
      }
      if ( *((_QWORD *)&v39 + 1) <= 0xFu )
        return result;
      v24 = (void *)v38;
      if ( (unsigned __int64)(*((_QWORD *)&v39 + 1) + 1LL) < 0x1000 )
        return (__int128 *)operator_delete(v24);
      v24 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v24 - 8) <= 0x1F )
        return (__int128 *)operator_delete(v24);
LABEL_70:
      invalid_parameter_noinfo_noreturn();
    }
  }
  v25 = (size_t)v1[2];
  v26 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v25 < 9 )
    std::_Xlength_error();
  if ( (unsigned __int64)v1[3] > 0xF )
    v1 = (const void **)*v1;
  v40 = 0;
  v41 = 0;
  v27 = v25 + 9;
  v28 = 15;
  v29 = &v40;
  if ( v25 + 9 > 0xF )
  {
    v28 = v27 | 0xF;
    if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v28 < 0x16 )
        v28 = 22;
    }
    else
    {
      v28 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v29 = (__int128 *)operator_new(v28 + 1);
    *(_QWORD *)&v40 = v29;
  }
  *(_QWORD *)&v41 = v25 + 9;
  *((_QWORD *)&v41 + 1) = v28;
  qmemcpy(v29, "command '", 9);
  memmove((char *)v29 + 9, v1, v25);
  *((_BYTE *)v29 + v27) = 0;
  v30 = sub_1E5DCC2A7F0((void **)&v40, "' not found.", 0xCu);
  v31 = *(_OWORD *)v30;
  v42 = *(_OWORD *)v30;
  v32 = *((__m128i *)v30 + 1);
  v43 = v32;
  *(_BYTE *)v30 = 0;
  v30[2] = nullptr;
  v30[3] = (void *)15;
  LODWORD(v44) = 2;
  v33 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    result = (__int128 *)sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v42, &v44);
    v35 = v43.m128i_u64[1];
    v34 = (char *)v42;
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v33 + 16) = 0;
    *(_QWORD *)(v33 + 24) = 0;
    result = &v42;
    v34 = (char *)v31;
    v35 = _mm_srli_si128(v32, 8).m128i_u64[0];
    if ( v35 > 0xF )
      result = (__int128 *)v31;
    v44 = result;
    if ( v32.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
      std::_Xlength_error();
    if ( v32.m128i_i64[0] > 0xFuLL )
    {
      if ( (v32.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = v32.m128i_i64[0] | 0xF;
        if ( (v32.m128i_i64[0] | 0xFuLL) < 0x16 )
          v26 = 22;
      }
      v36 = (void *)operator_new(v26 + 1);
      *(_QWORD *)v33 = v36;
      *(_QWORD *)(v33 + 16) = v32.m128i_i64[0];
      *(_QWORD *)(v33 + 24) = v26;
      result = (__int128 *)memmove(v36, v44, v32.m128i_i64[0] + 1);
      *(_DWORD *)(v33 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
    else
    {
      *(_QWORD *)(v33 + 16) = v32.m128i_i64[0];
      *(_QWORD *)(v33 + 24) = 15;
      *(_OWORD *)v33 = *result;
      *(_DWORD *)(v33 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
  }
  if ( v35 > 0xF )
  {
    v37 = v34;
    if ( v35 + 1 >= 0x1000 )
    {
      v34 = *((char **)v34 - 1);
      if ( (unsigned __int64)(v37 - v34 - 8) > 0x1F )
        goto LABEL_69;
    }
    result = (__int128 *)operator_delete(v34);
  }
  if ( *((_QWORD *)&v41 + 1) <= 0xFu )
    return result;
  v24 = (void *)v40;
  if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
  {
    v24 = *(void **)(v40 - 8);
    if ( (unsigned __int64)(v40 - (_QWORD)v24 - 8) > 0x1F )
LABEL_69:
      invalid_parameter_noinfo_noreturn();
  }
  return (__int128 *)operator_delete(v24);
}

