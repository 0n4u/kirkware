// RVA 0x290100  EA 0x1E5DCE90100  size 1475
// name sub_1E5DCE90100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE90100()
{
  char *v0; // r12
  char *v1; // rax
  void **v2; // rax
  size_t v3; // rsi
  void **v4; // r15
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
  void **v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 (__fastcall ***Src)(); // [rsp+40h] [rbp-C8h]
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i Size_8; // [rsp+58h] [rbp-B0h]
  __int128 v31; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v32; // [rsp+78h] [rbp-90h]
  __int128 v33; // [rsp+88h] [rbp-80h] BYREF
  __m128i v34; // [rsp+98h] [rbp-70h]
  int v35; // [rsp+A8h] [rbp-60h]
  ULONGLONG v36; // [rsp+B0h] [rbp-58h]
  __int64 v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C4h] [rbp-44h]
  __int64 v39; // [rsp+C8h] [rbp-40h] BYREF
  char v40[128]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v41; // [rsp+150h] [rbp+48h]
  void **v42; // [rsp+170h] [rbp+68h] BYREF
  __int128 v43; // [rsp+1D8h] [rbp+D0h]
  __m128i si128; // [rsp+1E8h] [rbp+E0h]

  v43 = 0;
  v0 = (char *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v43 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy(v0, "C:/secretservice/logger");
  *(_OWORD *)Src_8 = 0;
  v1 = (char *)sub_1E5DCC108E0(0x20u);
  Src_8[0] = v1;
  Size_8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  *(_OWORD *)v1 = *(_OWORD *)v0;
  *((_DWORD *)v1 + 4) = *((_DWORD *)v0 + 4);
  *((_WORD *)v1 + 10) = *((_WORD *)v0 + 10);
  v1[22] = v0[22];
  strcpy(v1 + 23, "/sql");
  v2 = Src_8;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
    v2 = (void **)Src_8[0];
  v27 = v2;
  Src = (__int64 (__fastcall ***)())Size_8.m128i_i64[0];
  sub_1E5DCC881C0(&v33, (__int128 *)&v27);
  LODWORD(v27) = 0;
  Src = &off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)&v33, (__int64)&v27);
  if ( (_DWORD)v27 )
    sub_1E5DCC7C220((__int64)"create_directories", (__m128i *)&v27, (__int64)&v33);
  sub_1E5DCC877E0((__int64)&v33);
  v3 = Size_8.m128i_i64[0];
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - Size_8.m128i_i64[0]) < 0x11 )
    sub_1E5DCC05CE0();
  v4 = Src_8;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
    v4 = (void **)Src_8[0];
  v31 = 0;
  v32 = 0;
  v5 = Size_8.m128i_i64[0] + 17;
  v6 = 15;
  v7 = 15;
  v8 = &v31;
  if ( (unsigned __int64)(Size_8.m128i_i64[0] + 17) > 0xF )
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
    v8 = (__int128 *)sub_1E5DCC108E0(v7 + 1);
    *(_QWORD *)&v31 = v8;
  }
  v32.m128i_i64[0] = v3 + 17;
  v32.m128i_i64[1] = v7;
  memcpy(v8, v4, v3);
  qmemcpy((char *)v8 + v3, "/all_sql_data.txt", 17);
  *((_BYTE *)v8 + v5) = 0;
  v9 = &v31;
  if ( v32.m128i_i64[1] > 0xFuLL )
    v9 = (__int128 *)v31;
  sub_1E5DCC87A20((__int64)&v39, (__int64)v9, 8);
  *(_QWORD *)&v40[*(int *)(v39 + 4) - 8] = &std::ofstream::`vftable';
  *(int *)((char *)&v38 + *(int *)(v39 + 4)) = *(_DWORD *)(v39 + 4) - 168;
  if ( v41 )
  {
    v10 = (char *)qword_1E5DD76BB10;
    v11 = (char *)xmmword_1E5DD76BB18;
    if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
    {
      do
      {
        sub_1E5DCC35AF0(&v39, (__int64)"\n====================================================\n");
        sub_1E5DCC35AF0(&v39, (__int64)"                    SQL Query Entry                 \n");
        sub_1E5DCC35AF0(&v39, (__int64)"====================================================\n");
        v12 = sub_1E5DCC35AF0(&v39, (__int64)"query: ");
        v13 = v10;
        if ( *((_QWORD *)v10 + 3) > 0xFu )
          v13 = *(_BYTE **)v10;
        v14 = sub_1E5DCC37980(v12, v13, *((_QWORD *)v10 + 2));
        sub_1E5DCC35AF0(v14, (__int64)"\n");
        if ( *((_QWORD *)v10 + 6) )
        {
          sub_1E5DCC35AF0(&v39, (__int64)"\n--- Stacktrace ---\n");
          v15 = sub_1E5DCC35AF0(&v39, (__int64)"traceback: ");
          v16 = v10 + 32;
          if ( *((_QWORD *)v10 + 7) > 0xFu )
            v16 = *(_BYTE **)v16;
          v17 = sub_1E5DCC37980(v15, v16, *((_QWORD *)v10 + 6));
          sub_1E5DCC35AF0(v17, (__int64)"\n");
        }
        sub_1E5DCC35AF0(&v39, (__int64)"\n");
        v10 += 64;
      }
      while ( v10 != v11 );
    }
    sub_1E5DCC857E0((__int64)&v39);
    v33 = 0;
    *(_QWORD *)&v33 = sub_1E5DCC108E0(0x40u);
    v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B70);
    v34 = v18;
    strcpy((char *)v33, "sql data exported to 'C:/secretservice/logger/sql'");
    v35 = 0;
    v19 = GetTickCount64() + 3000;
    v36 = v19;
    v37 = 0;
    v21 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v20, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v33);
      v6 = v34.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v33;
      v21[1] = v18;
      LOBYTE(v33) = 0;
      v21[2].m128i_i32[0] = 0;
      v21[2].m128i_i64[1] = v19;
      v21[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v6 > 0xF )
    {
      v22 = (void *)v33;
      if ( v6 + 1 >= 0x1000 )
      {
        v22 = *(void **)(v33 - 8);
        if ( (unsigned __int64)(v33 - (_QWORD)v22 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v22);
    }
  }
  *(_QWORD *)&v40[*(int *)(v39 + 4) - 8] = &std::ofstream::`vftable';
  *(int *)((char *)&v38 + *(int *)(v39 + 4)) = *(_DWORD *)(v39 + 4) - 168;
  sub_1E5DCC86680((__int64)v40);
  *(_QWORD *)&v40[*(int *)(v39 + 4) - 8] = &std::ostream::`vftable';
  *(int *)((char *)&v38 + *(int *)(v39 + 4)) = *(_DWORD *)(v39 + 4) - 16;
  v42 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v42);
  if ( v32.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v31;
    if ( (unsigned __int64)(v32.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v23 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v23);
  }
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v32 = v24;
  LOBYTE(v31) = 0;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
  {
    v25 = Src_8[0];
    if ( (unsigned __int64)(Size_8.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *((void **)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v25 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v25);
    v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  Size_8 = v24;
  LOBYTE(Src_8[0]) = 0;
  j_j_j__free_base(v0);
  return 0;
}

