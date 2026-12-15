// RVA 0x813c0  size 922 B  kind function
// class -
// symbol sub_1E5DCC813C0  category crt-stl
// body is Hex-Rays output, unmodified: 000813c0.c
// RVA 0x813C0  EA 0x1E5DCC813C0  size 922
// name sub_1E5DCC813C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC813C0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rsi
  LPSTR ExtensionA; // rax
  size_t v5; // r8
  char *v6; // r15
  __int128 *v7; // r14
  unsigned __int64 v8; // r13
  __int128 *v9; // rax
  size_t v10; // rdi
  char *v11; // rax
  char *v12; // rbx
  signed __int64 v13; // r15
  char *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r15
  const void *v17; // rdx
  __int128 *v18; // rcx
  _QWORD *v19; // rdx
  __int128 *v20; // rcx
  char *v22; // rax
  _QWORD *v23; // rdx
  void *v24; // rcx
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[128]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h]
  _QWORD v30[19]; // [rsp+F8h] [rbp-8h] BYREF

  v3 = a1;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  ExtensionA = PathFindExtensionA((LPCSTR)a1);
  v25 = 0;
  si128 = 0;
  v5 = -1;
  do
    ++v5;
  while ( ExtensionA[v5] );
  std::string::string(&v25, ExtensionA, v5);
  v6 = (char *)&v25;
  v7 = (__int128 *)v25;
  v8 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v6 = (char *)v25;
  v9 = &v25;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v9 = (__int128 *)v25;
  v10 = si128.m128i_i64[0];
  v11 = (char *)v9 + si128.m128i_i64[0];
  v12 = (char *)&v25;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v12 = (char *)v25;
  if ( v12 != v11 )
  {
    v13 = v6 - v12;
    v14 = v11;
    do
    {
      v12[v13] = sub_1E5DD0C718C((unsigned int)*v12);
      ++v12;
    }
    while ( v12 != v14 );
    v8 = si128.m128i_u64[1];
    v10 = si128.m128i_i64[0];
    v7 = (__int128 *)v25;
  }
  v15 = qword_1E5DD7695A0;
  v16 = qword_1E5DD7695A8;
  if ( qword_1E5DD7695A0 != qword_1E5DD7695A8 )
  {
    while ( 1 )
    {
      v17 = (const void *)v15;
      if ( *(_QWORD *)(v15 + 24) > 0xFu )
        v17 = *(const void **)v15;
      v18 = &v25;
      if ( v8 > 0xF )
        v18 = v7;
      if ( v10 == *(_QWORD *)(v15 + 16) && (!v10 || !memcmp(v18, v17, v10)) )
        break;
      v15 += 32;
      if ( v15 == v16 )
        goto LABEL_24;
    }
    if ( v8 <= 0xF )
      goto LABEL_31;
    v22 = (char *)v7;
    if ( v8 + 1 < 0x1000 || (v7 = *((__int128 **)v7 - 1), (unsigned __int64)(v22 - (char *)v7 - 8) <= 0x1F) )
    {
      v20 = v7;
      goto LABEL_30;
    }
    goto LABEL_43;
  }
LABEL_24:
  v19 = v3;
  if ( v3[3] > 0xFu )
    v19 = (_QWORD *)*v3;
  sub_1E5DCC87A20(&v27, v19, 34);
  *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 168;
  if ( !v29 )
  {
    *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
    *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 168;
    sub_1E5DCC86680(v28);
    *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
    *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 16;
    v30[0] = &std::ios_base::vtable;
    sub_1E5DD0A07C4(v30);
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_31:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v25) = 0;
      std::string::_Tidy_deallocate((__int64)v3);
      std::string::_Tidy_deallocate((__int64)a2);
      return 0;
    }
    v20 = (__int128 *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v20 = *(__int128 **)(v25 - 8), (unsigned __int64)(v25 - (_QWORD)v20 - 8) <= 0x1F) )
    {
LABEL_30:
      operator_delete(v20);
      goto LABEL_31;
    }
LABEL_43:
    invalid_parameter_noinfo_noreturn();
  }
  v23 = a2;
  if ( a2[3] > 0xFu )
    v23 = (_QWORD *)*a2;
  sub_1E5DCC867E0(&v27, v23, a2[2]);
  sub_1E5DCC857E0(&v27);
  *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 168;
  sub_1E5DCC86680(v28);
  *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 16;
  v30[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v30);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_43;
    }
    operator_delete(v24);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  std::string::_Tidy_deallocate((__int64)v3);
  std::string::_Tidy_deallocate((__int64)a2);
  return 1;
}

