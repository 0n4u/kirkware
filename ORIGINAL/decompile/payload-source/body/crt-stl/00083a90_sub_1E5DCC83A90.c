// RVA 0x83a90  size 1095 B  kind function
// class -
// symbol sub_1E5DCC83A90  category crt-stl
// body is Hex-Rays output, unmodified: 00083a90.c
// RVA 0x83A90  EA 0x1E5DCC83A90  size 1095
// name sub_1E5DCC83A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC83A90(__int64 *a1, _QWORD *a2)
{
  __int64 *v3; // rdi
  LPSTR ExtensionA; // rax
  size_t v5; // r8
  char *v6; // r15
  __int128 *v7; // r14
  unsigned __int64 v8; // r13
  __int128 *v9; // rax
  size_t v10; // rsi
  char *v11; // rax
  char *v12; // rbx
  signed __int64 v13; // r15
  char *v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // r15
  const void *v17; // rdx
  __int128 *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rax
  __int32 v22; // ecx
  bool v23; // bl
  __int64 *v24; // rdx
  __int128 *v25; // rcx
  char *v27; // rax
  _QWORD *v28; // rdx
  void *v29; // rcx
  __int128 v30; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __m128i v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _BYTE v34[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[128]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+118h] [rbp+18h]
  _QWORD v38[19]; // [rsp+138h] [rbp+38h] BYREF

  v3 = a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    a1 = (__int64 *)*a1;
  ExtensionA = PathFindExtensionA((LPCSTR)a1);
  v30 = 0;
  si128 = 0;
  v5 = -1;
  do
    ++v5;
  while ( ExtensionA[v5] );
  std::string::string(&v30, ExtensionA, v5);
  v6 = (char *)&v30;
  v7 = (__int128 *)v30;
  v8 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v6 = (char *)v30;
  v9 = &v30;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v9 = (__int128 *)v30;
  v10 = si128.m128i_i64[0];
  v11 = (char *)v9 + si128.m128i_i64[0];
  v12 = (char *)&v30;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v12 = (char *)v30;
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
    v7 = (__int128 *)v30;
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
      v18 = &v30;
      if ( v8 > 0xF )
        v18 = v7;
      if ( v10 == *(_QWORD *)(v15 + 16) && (!v10 || !memcmp(v18, v17, v10)) )
        break;
      v15 += 32;
      if ( v15 == v16 )
        goto LABEL_24;
    }
    if ( v8 <= 0xF )
      goto LABEL_37;
    v27 = (char *)v7;
    if ( v8 + 1 < 0x1000 || (v7 = *((__int128 **)v7 - 1), (unsigned __int64)(v27 - (char *)v7 - 8) <= 0x1F) )
    {
      v25 = v7;
      goto LABEL_36;
    }
    goto LABEL_51;
  }
LABEL_24:
  v19 = v3[2];
  v20 = (__int64)v3;
  if ( (unsigned __int64)v3[3] > 0xF )
    v20 = *v3;
  v32.m128i_i64[0] = v20;
  v32.m128i_i64[1] = v19;
  sub_1E5DCC881C0(v34, &v32, 0);
  v21 = sub_1E5DCC7CEA0(&v32, (__int64)v34);
  v33 = *(_QWORD *)v21;
  v22 = v21[2];
  v32.m128i_i32[0] = v22;
  v32.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( (_DWORD)v33 )
  {
    v23 = (_DWORD)v33 == 1;
  }
  else
  {
    v23 = 1;
    if ( v22 )
      sub_1E5DCC7C220((__int64)"exists", &v32, (__int64)v34);
  }
  sub_1E5DCC877E0(v34);
  if ( v23 )
  {
LABEL_33:
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_37:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v30) = 0;
      std::string::_Tidy_deallocate((__int64)v3);
      std::string::_Tidy_deallocate((__int64)a2);
      return 0;
    }
    v25 = (__int128 *)v30;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v25 = *(__int128 **)(v30 - 8), (unsigned __int64)(v30 - (_QWORD)v25 - 8) <= 0x1F) )
    {
LABEL_36:
      operator_delete(v25);
      goto LABEL_37;
    }
LABEL_51:
    invalid_parameter_noinfo_noreturn();
  }
  v24 = v3;
  if ( (unsigned __int64)v3[3] > 0xF )
    v24 = (__int64 *)*v3;
  sub_1E5DCC87A20(&v35, v24, 40);
  *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 168;
  if ( !v37 )
  {
    *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
    *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 168;
    sub_1E5DCC86680(v36);
    *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
    *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 16;
    v38[0] = &std::ios_base::vtable;
    sub_1E5DD0A07C4(v38);
    goto LABEL_33;
  }
  v28 = a2;
  if ( a2[3] > 0xFu )
    v28 = (_QWORD *)*a2;
  sub_1E5DCC867E0(&v35, v28, a2[2]);
  sub_1E5DCC857E0(&v35);
  *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 168;
  sub_1E5DCC86680(v36);
  *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 16;
  v38[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v38);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v29 = (void *)v30;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v29 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v29 - 8) > 0x1F )
        goto LABEL_51;
    }
    operator_delete(v29);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v30) = 0;
  std::string::_Tidy_deallocate((__int64)v3);
  std::string::_Tidy_deallocate((__int64)a2);
  return 1;
}

