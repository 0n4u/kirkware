// RVA 0x290100  size 1475 B  kind function
// class -
// symbol sub_1E5DCE90100  category crt-stl
// body is Hex-Rays output, unmodified: 00290100.c
// RVA 0x290100  EA 0x1E5DCE90100  size 1475
// name sub_1E5DCE90100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE90100()
{
  unsigned __int64 v0; // r12
  unsigned __int64 v1; // rax
  __int128 *v2; // rax
  size_t v3; // rsi
  __int128 *v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rbx
  __int128 *v8; // rdi
  __int128 *v9; // rdx
  char *v10; // rbx
  char *v11; // rdi
  __int64 *v12; // rax
  _BYTE *v13; // rdx
  __int64 *v14; // rax
  __int64 *v15; // rax
  _BYTE *v16; // rdx
  __int64 *v17; // rax
  __m128i v18; // xmm6
  ULONGLONG v19; // rax
  __int64 v20; // rcx
  __m128i *v21; // rdx
  void *v22; // rcx
  void *v23; // rcx
  __m128i v24; // xmm0
  void *v25; // rcx
  __m128i v27; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v29; // [rsp+58h] [rbp-B0h]
  __int128 v30; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v31; // [rsp+78h] [rbp-90h]
  __int128 v32; // [rsp+88h] [rbp-80h] BYREF
  __m128i v33; // [rsp+98h] [rbp-70h]
  int v34; // [rsp+A8h] [rbp-60h]
  ULONGLONG v35; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C4h] [rbp-44h]
  __int64 v38; // [rsp+C8h] [rbp-40h] BYREF
  char v39[128]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v40; // [rsp+150h] [rbp+48h]
  __int64 (__fastcall **v41)(LPVOID); // [rsp+170h] [rbp+68h] BYREF
  __int128 v42; // [rsp+1D8h] [rbp+D0h]
  __m128i si128; // [rsp+1E8h] [rbp+E0h]

  v42 = 0;
  v0 = operator_new(0x20u);
  *(_QWORD *)&v42 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v0, "C:/secretservice/logger");
  v28 = 0;
  v1 = operator_new(0x20u);
  *(_QWORD *)&v28 = v1;
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  *(_OWORD *)v1 = *(_OWORD *)v0;
  *(_DWORD *)(v1 + 16) = *(_DWORD *)(v0 + 16);
  *(_WORD *)(v1 + 20) = *(_WORD *)(v0 + 20);
  *(_BYTE *)(v1 + 22) = *(_BYTE *)(v0 + 22);
  strcpy((char *)(v1 + 23), "/sql");
  v2 = &v28;
  if ( v29.m128i_i64[1] > 0xFuLL )
    v2 = (__int128 *)v28;
  v27.m128i_i64[0] = (__int64)v2;
  v27.m128i_i64[1] = v29.m128i_i64[0];
  sub_1E5DCC881C0(&v32, (__int128 *)v27.m128i_i8);
  v27.m128i_i32[0] = 0;
  v27.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)&v32, (__int64)&v27);
  if ( v27.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v27, (__int64)&v32);
  sub_1E5DCC877E0((__int64)&v32);
  v3 = v29.m128i_i64[0];
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v29.m128i_i64[0]) < 0x11 )
    std::_Xlength_error();
  v4 = &v28;
  if ( v29.m128i_i64[1] > 0xFuLL )
    v4 = (__int128 *)v28;
  v30 = 0;
  v31 = 0;
  v5 = v29.m128i_i64[0] + 17;
  v6 = 15;
  v7 = 15;
  v8 = &v30;
  if ( (unsigned __int64)(v29.m128i_i64[0] + 17) > 0xF )
  {
    v7 = v5 | 0xF;
    if ( (v5 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v7 < 0x16 )
        v7 = 22;
    }
    else
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v8 = (__int128 *)operator_new(v7 + 1);
    *(_QWORD *)&v30 = v8;
  }
  v31.m128i_i64[0] = v3 + 17;
  v31.m128i_i64[1] = v7;
  memmove(v8, v4, v3);
  qmemcpy((char *)v8 + v3, "/all_sql_data.txt", 17);
  *((_BYTE *)v8 + v5) = 0;
  v9 = &v30;
  if ( v31.m128i_i64[1] > 0xFuLL )
    v9 = (__int128 *)v30;
  sub_1E5DCC87A20((__int64)&v38, (__int64)v9, 8);
  *(_QWORD *)&v39[*(int *)(v38 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v37 + *(int *)(v38 + 4)) = *(_DWORD *)(v38 + 4) - 168;
  if ( v40 )
  {
    v10 = (char *)qword_1E5DD76BB10;
    v11 = (char *)xmmword_1E5DD76BB18;
    if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
    {
      do
      {
        sub_1E5DCC35AF0(&v38, (__int64)"\n====================================================\n");
        sub_1E5DCC35AF0(&v38, (__int64)"                    SQL Query Entry                 \n");
        sub_1E5DCC35AF0(&v38, (__int64)"====================================================\n");
        v12 = sub_1E5DCC35AF0(&v38, (__int64)"query: ");
        v13 = v10;
        if ( *((_QWORD *)v10 + 3) > 0xFu )
          v13 = *(_BYTE **)v10;
        v14 = sub_1E5DCC37980(v12, v13, *((_QWORD *)v10 + 2));
        sub_1E5DCC35AF0(v14, (__int64)"\n");
        if ( *((_QWORD *)v10 + 6) )
        {
          sub_1E5DCC35AF0(&v38, (__int64)"\n--- Stacktrace ---\n");
          v15 = sub_1E5DCC35AF0(&v38, (__int64)"traceback: ");
          v16 = v10 + 32;
          if ( *((_QWORD *)v10 + 7) > 0xFu )
            v16 = *(_BYTE **)v16;
          v17 = sub_1E5DCC37980(v15, v16, *((_QWORD *)v10 + 6));
          sub_1E5DCC35AF0(v17, (__int64)"\n");
        }
        sub_1E5DCC35AF0(&v38, (__int64)"\n");
        v10 += 64;
      }
      while ( v10 != v11 );
    }
    sub_1E5DCC857E0((__int64)&v38);
    v32 = 0;
    *(_QWORD *)&v32 = operator_new(0x40u);
    v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B70);
    v33 = v18;
    strcpy((char *)v32, "sql data exported to 'C:/secretservice/logger/sql'");
    v34 = 0;
    v19 = GetTickCount64() + 3000;
    v35 = v19;
    v36 = 0;
    v21 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v20, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v32);
      v6 = v33.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v32;
      v21[1] = v18;
      LOBYTE(v32) = 0;
      v21[2].m128i_i32[0] = 0;
      v21[2].m128i_i64[1] = v19;
      v21[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v6 > 0xF )
    {
      v22 = (void *)v32;
      if ( v6 + 1 >= 0x1000 )
      {
        v22 = *(void **)(v32 - 8);
        if ( (unsigned __int64)(v32 - (_QWORD)v22 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v22);
    }
  }
  *(_QWORD *)&v39[*(int *)(v38 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v37 + *(int *)(v38 + 4)) = *(_DWORD *)(v38 + 4) - 168;
  sub_1E5DCC86680((__int64)v39);
  *(_QWORD *)&v39[*(int *)(v38 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v37 + *(int *)(v38 + 4)) = *(_DWORD *)(v38 + 4) - 16;
  v41 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v41);
  if ( v31.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v30;
    if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v23 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v23);
  }
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v31 = v24;
  LOBYTE(v30) = 0;
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v25 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v25);
    v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v29 = v24;
  LOBYTE(v28) = 0;
  operator_delete((LPVOID)v0);
  return 0;
}

