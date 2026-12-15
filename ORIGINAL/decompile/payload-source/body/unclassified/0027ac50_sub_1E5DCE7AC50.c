// RVA 0x27ac50  size 933 B  kind function
// class -
// symbol sub_1E5DCE7AC50  category unclassified
// body is Hex-Rays output, unmodified: 0027ac50.c
// RVA 0x27AC50  EA 0x1E5DCE7AC50  size 933
// name sub_1E5DCE7AC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE7AC50(__int64 a1, _QWORD *a2, _BYTE *a3, _BYTE *a4)
{
  unsigned __int64 v8; // r13
  __int64 *v9; // r12
  __int64 *v10; // r14
  __int64 *v11; // rdi
  char v12; // al
  __int64 *v13; // rcx
  __int64 *v14; // rcx
  void *v16; // rcx
  size_t v17; // rsi
  __m128i *v18; // rdi
  void *v19; // rcx
  void *v20; // rcx
  __m128i *v21; // rax
  _BYTE *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // r8
  char *v25; // rax
  unsigned __int64 v26; // rdx
  _BYTE *v27; // rax
  unsigned __int8 v29; // al
  __m128i v30; // [rsp+38h] [rbp-48h] BYREF
  __m128i si128; // [rsp+48h] [rbp-38h]
  __int128 v32; // [rsp+58h] [rbp-28h] BYREF
  __int128 v33; // [rsp+68h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 1072) )
  {
    v32 = 0;
    v33 = 0;
    if ( a3 == a4 )
    {
      v8 = 15;
      *((_QWORD *)&v33 + 1) = 15;
      LOBYTE(v32) = 0;
    }
    else
    {
      std::string::string(&v32, a3, a4 - a3);
      v8 = *((_QWORD *)&v33 + 1);
    }
    v9 = *(__int64 **)(a1 + 1064);
    v10 = (__int64 *)v9[1];
    v11 = v9;
    if ( !*((_BYTE *)v10 + 25) )
    {
      do
      {
        v12 = sub_1E5DCC2E140(v10 + 4, &v32);
        v13 = v10;
        if ( v12 < 0 )
          v13 = v11;
        v11 = v13;
        v14 = v10 + 2;
        if ( v12 >= 0 )
          v14 = v10;
        v10 = (__int64 *)*v14;
      }
      while ( !*(_BYTE *)(*v14 + 25) );
    }
    if ( *((_BYTE *)v11 + 25) || sub_1E5DCC2E140(&v32, v11 + 4) < 0 )
      v11 = v9;
    if ( v8 > 0xF )
    {
      v16 = (void *)v32;
      if ( v8 + 1 >= 0x1000 )
      {
        v16 = *(void **)(v32 - 8);
        if ( (unsigned __int64)(v32 - (_QWORD)v16 - 8) > 0x1F )
          goto LABEL_58;
      }
      operator_delete(v16);
    }
    if ( v11 != *(__int64 **)(a1 + 1064) )
    {
      sub_1E5DCC0F400((__int64)a2, (__int64)(v11 + 8));
      return a2;
    }
  }
  v30 = 0;
  si128 = 0;
  if ( a3 == a4 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v30.m128i_i8[0] = 0;
    v17 = a4 - a3;
  }
  else
  {
    v17 = a4 - a3;
    std::string::string(&v30, a3, v17);
  }
  v18 = (__m128i *)sub_1E5DCE44C20(&v32, (size_t *)&v30);
  if ( &v30 != v18 )
  {
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v19 = (void *)v30.m128i_i64[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v19 = *(void **)(v30.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v30.m128i_i64[0] - (_QWORD)v19 - 8) > 0x1F )
          goto LABEL_57;
      }
      operator_delete(v19);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v30.m128i_i8[0] = 0;
    v30 = *v18;
    si128 = v18[1];
    v18[1].m128i_i64[0] = 0;
    v18[1].m128i_i64[1] = 15;
    v18->m128i_i8[0] = 0;
  }
  if ( *((_QWORD *)&v33 + 1) <= 0xFu )
    goto LABEL_36;
  v20 = (void *)v32;
  if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
  {
    v20 = *(void **)(v32 - 8);
    if ( (unsigned __int64)(v32 - (_QWORD)v20 - 8) > 0x1F )
LABEL_57:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v20);
LABEL_36:
  if ( !si128.m128i_i64[0] )
  {
    if ( v17 != 1 )
    {
      *(_OWORD *)a2 = 0;
      a2[2] = 0;
      a2[3] = 15;
      *(_BYTE *)a2 = 0;
      if ( si128.m128i_i64[1] <= 0xFuLL )
        return a2;
      v22 = (_BYTE *)v30.m128i_i64[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
        goto LABEL_48;
      v22 = *(_BYTE **)(v30.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v30.m128i_i64[0] - (_QWORD)v22 - 8) <= 0x1F )
        goto LABEL_48;
      goto LABEL_58;
    }
    v29 = *a3;
    *(_OWORD *)a2 = 0;
    a2[2] = 1;
    a2[3] = 15;
    *(_WORD *)a2 = v29;
    if ( si128.m128i_i64[1] <= 0xFuLL )
      return a2;
    v26 = si128.m128i_i64[1] + 1;
    v22 = (_BYTE *)v30.m128i_i64[0];
LABEL_46:
    v27 = v22;
    if ( v26 < 0x1000 || (v22 = *((_BYTE **)v22 - 1), (unsigned __int64)(v27 - v22 - 8) <= 0x1F) )
    {
LABEL_48:
      operator_delete(v22);
      return a2;
    }
LABEL_58:
    invalid_parameter_noinfo_noreturn();
  }
  v21 = &v30;
  v22 = (_BYTE *)v30.m128i_i64[0];
  v23 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v21 = (__m128i *)v30.m128i_i64[0];
  v24 = &v21->m128i_i8[si128.m128i_i64[0]];
  v25 = (char *)&v30;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v25 = (char *)v30.m128i_i64[0];
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  if ( v25 == v24 )
  {
    a2[3] = 15;
    *(_BYTE *)a2 = 0;
  }
  else
  {
    std::string::string(a2, v25, v24 - v25);
    v23 = si128.m128i_u64[1];
    v22 = (_BYTE *)v30.m128i_i64[0];
  }
  if ( v23 > 0xF )
  {
    v26 = v23 + 1;
    goto LABEL_46;
  }
  return a2;
}

