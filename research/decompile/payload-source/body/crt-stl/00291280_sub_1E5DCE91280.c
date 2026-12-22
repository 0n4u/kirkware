// RVA 0x291280  size 2165 B  kind function
// class -
// symbol sub_1E5DCE91280  category crt-stl
// body is Hex-Rays output, unmodified: 00291280.c
// RVA 0x291280  EA 0x1E5DCE91280  size 2165
// name sub_1E5DCE91280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE91280()
{
  unsigned __int64 v0; // rbx
  __m128i si128; // xmm7
  unsigned __int64 v2; // rax
  __int128 *v3; // rax
  __m128i v4; // xmm6
  __int64 v5; // rdi
  unsigned __int64 *v6; // r14
  unsigned __int64 *v7; // rcx
  unsigned __int64 *v8; // r13
  size_t v9; // r15
  __int128 *v10; // r12
  __int64 v11; // r14
  unsigned __int64 v12; // rdi
  __int128 *v13; // rsi
  void **v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  _BYTE *v17; // rcx
  __m128i *v18; // rdx
  void *v19; // rcx
  int v20; // edx
  char *v21; // rcx
  __int64 *v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // rax
  __int64 *v25; // rax
  unsigned __int64 v26; // rsi
  unsigned __int64 i; // rdi
  __int64 *v28; // rax
  __int64 *v29; // rax
  __int64 *v30; // rax
  __int64 *v31; // rax
  _BYTE *v32; // rdx
  __int64 *v33; // rax
  void *v34; // rcx
  void *v35; // rcx
  unsigned __int64 v36; // xmm7_8
  void *v37; // rcx
  __m128i v39; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v40; // [rsp+48h] [rbp-C0h]
  __int128 v41; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v42; // [rsp+68h] [rbp-A0h]
  void *v43[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v44; // [rsp+88h] [rbp-80h]
  __int128 v45; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-60h]
  __int128 v47; // [rsp+B0h] [rbp-58h] BYREF
  size_t v48; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v49; // [rsp+C8h] [rbp-40h]
  _BYTE *v50; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v51; // [rsp+E0h] [rbp-28h]
  __int128 v52; // [rsp+F0h] [rbp-18h]
  __m128i v53; // [rsp+100h] [rbp-8h]
  int v54; // [rsp+114h] [rbp+Ch]
  __int64 v55; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v56[128]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  _QWORD v58[12]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v59; // [rsp+298h] [rbp+190h]
  unsigned __int64 *v60; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 *v61; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v62; // [rsp+2B0h] [rbp+1A8h]

  v52 = 0;
  v0 = operator_new(0x20u);
  *(_QWORD *)&v52 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  v53 = si128;
  strcpy((char *)v0, "C:/secretservice/logger");
  v41 = 0;
  v2 = operator_new(0x20u);
  *(_QWORD *)&v41 = v2;
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
  *(_OWORD *)v2 = *(_OWORD *)v0;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(v0 + 16);
  *(_WORD *)(v2 + 20) = *(_WORD *)(v0 + 20);
  *(_BYTE *)(v2 + 22) = *(_BYTE *)(v0 + 22);
  strcpy((char *)(v2 + 23), "/verbose");
  v3 = &v41;
  if ( v42.m128i_i64[1] > 0xFuLL )
    v3 = (__int128 *)v41;
  v39.m128i_i64[0] = (__int64)v3;
  v39.m128i_i64[1] = v42.m128i_i64[0];
  sub_1E5DCC881C0(v43, (__int128 *)v39.m128i_i8);
  v39.m128i_i32[0] = 0;
  v39.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)v43, (__int64)&v39);
  if ( v39.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v39, (__int64)v43);
  sub_1E5DCC877E0((__int64)v43);
  v45 = 0;
  v46 = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
    dword_1E5DD2FA2CC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DCEE6CA0(&v45, qword_1E5DD76B578, (qword_1E5DD76B580 - qword_1E5DD76B578) >> 6);
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v60 = *((unsigned __int64 **)&v45 + 1);
  if ( (_QWORD)v45 == *((_QWORD *)&v45 + 1) )
    goto LABEL_56;
  v5 = 0;
  v59 = 0;
  v6 = (unsigned __int64 *)(v45 + 16);
  v61 = (unsigned __int64 *)(v45 + 16);
  v7 = *((unsigned __int64 **)&v45 + 1);
  do
  {
    if ( *v6 )
    {
      v8 = v6 - 2;
      v62 = sub_1E5DCE8DA50(&v50, (__int64)(v6 - 2));
      v9 = v42.m128i_i64[0];
      if ( v42.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v10 = &v41;
      if ( v42.m128i_i64[1] > 0xFuLL )
        v10 = (__int128 *)v41;
      v47 = 0;
      v11 = v42.m128i_i64[0] + 1;
      v12 = 15;
      v13 = &v47;
      if ( (unsigned __int64)(v42.m128i_i64[0] + 1) > 0xF )
      {
        v12 = v11 | 0xF;
        if ( (v11 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v12 < 0x16 )
            v12 = 22;
        }
        else
        {
          v12 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v13 = (__int128 *)operator_new(v12 + 1);
        *(_QWORD *)&v47 = v13;
      }
      v48 = v9 + 1;
      v49 = v12;
      memmove(v13, v10, v9);
      *((_BYTE *)v13 + v9) = 47;
      *((_BYTE *)v13 + v11) = 0;
      sub_1E5DCC62CC0((char *)v43, (unsigned __int8)v60, &v47, v62);
      v14 = sub_1E5DCC2A7F0(v43, ".txt", 4u);
      v39 = 0;
      v40 = 0;
      v39 = *(__m128i *)v14;
      v40 = *((_OWORD *)v14 + 1);
      *(_BYTE *)v14 = 0;
      v14[2] = nullptr;
      v14[3] = (void *)15;
      if ( v44.m128i_i64[1] > 0xFuLL )
      {
        v15 = v43[0];
        if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *((void **)v43[0] - 1);
          if ( (unsigned __int64)((char *)v43[0] - (char *)v15 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v15);
      }
      v44 = v4;
      LOBYTE(v43[0]) = 0;
      if ( v49 > 0xF )
      {
        v16 = (void *)v47;
        if ( v49 + 1 >= 0x1000 )
        {
          v16 = *(void **)(v47 - 8);
          if ( (unsigned __int64)(v47 - (_QWORD)v16 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v16);
      }
      if ( v51.m128i_i64[1] > 0xFuLL )
      {
        v17 = v50;
        if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
        {
          v17 = *((_BYTE **)v50 - 1);
          if ( (unsigned __int64)(v50 - v17 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v17);
      }
      v51 = v4;
      LOBYTE(v50) = 0;
      v18 = &v39;
      if ( *((_QWORD *)&v40 + 1) > 0xFu )
        v18 = (__m128i *)v39.m128i_i64[0];
      sub_1E5DCC87A20((__int64)&v55, (__int64)v18, 2);
      *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
      *(int *)((char *)&v54 + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 168;
      if ( v57 )
      {
        v22 = sub_1E5DCC35AF0(&v55, (__int64)"source: ");
        v6 = v61;
        if ( v61[1] > 0xF )
          v8 = (unsigned __int64 *)*v8;
        v23 = sub_1E5DCC37980(v22, v8, *v61);
        sub_1E5DCC35AF0(v23, (__int64)"\n");
        v24 = sub_1E5DCC35AF0(&v55, (__int64)"entries: ");
        v25 = sub_1E5DCD2DE30(v24);
        sub_1E5DCC35AF0(v25, (__int64)"\n\n");
        v26 = v61[3];
        for ( i = v61[2]; i != v26; i += 40LL )
        {
          if ( *(int *)(i + 32) > 0 )
          {
            v28 = sub_1E5DCC35AF0(&v55, (__int64)"L");
            v29 = sub_1E5DCC37340(v28);
            sub_1E5DCC35AF0(v29, (__int64)" ");
          }
          if ( *(_DWORD *)(i + 36) > 1u )
          {
            v30 = sub_1E5DCC35AF0(&v55, (__int64)&unk_1E5DD25FB54);
            v31 = sub_1E5DCD2C090(v30);
            sub_1E5DCC35AF0(v31, (__int64)" ");
          }
          v32 = (_BYTE *)i;
          if ( *(_QWORD *)(i + 24) > 0xFu )
            v32 = *(_BYTE **)i;
          v33 = sub_1E5DCC37980(&v55, v32, *(_QWORD *)(i + 16));
          sub_1E5DCC35AF0(v33, (__int64)"\n");
        }
        v5 = ++v59;
        *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
        *(int *)((char *)&v54 + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 168;
        sub_1E5DCC86680((__int64)v56);
        *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
        *(int *)((char *)&v54 + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 16;
        v58[0] = &std::ios_base::vtable;
        sub_1E5DD0A07C4(v58);
        if ( *((_QWORD *)&v40 + 1) > 0xFu )
        {
          v34 = (void *)v39.m128i_i64[0];
          if ( (unsigned __int64)(*((_QWORD *)&v40 + 1) + 1LL) >= 0x1000 )
          {
            v34 = *(void **)(v39.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v34 - 8) > 0x1F )
LABEL_73:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v34);
        }
      }
      else
      {
        *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
        *(int *)((char *)&v54 + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 168;
        sub_1E5DCC86680((__int64)v56);
        *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
        *(int *)((char *)&v54 + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 16;
        v58[0] = &std::ios_base::vtable;
        sub_1E5DD0A07C4(v58);
        if ( *((_QWORD *)&v40 + 1) > 0xFu )
        {
          v19 = (void *)v39.m128i_i64[0];
          if ( (unsigned __int64)(*((_QWORD *)&v40 + 1) + 1LL) >= 0x1000 )
          {
            v19 = *(void **)(v39.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v19 - 8) > 0x1F )
              goto LABEL_73;
          }
          operator_delete(v19);
        }
        v5 = v59;
        v6 = v61;
      }
      v7 = v60;
    }
    v6 += 8;
    v61 = v6;
  }
  while ( v6 - 2 != v7 );
  if ( !v5 )
  {
LABEL_56:
    v20 = 2;
    v21 = "no verbose data to export.";
  }
  else
  {
    v20 = 0;
    v21 = "verbose data exported to 'C:/secretservice/logger/verbose'";
  }
  sub_1E5DCE826E0(v21, v20);
  sub_1E5DCD91440((__int64 *)&v45);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v35 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v35 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v35 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v35);
  }
  v42 = v4;
  LOBYTE(v41) = 0;
  v36 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v36 > 0xF )
  {
    v37 = (void *)v52;
    if ( v36 + 1 >= 0x1000 )
    {
      v37 = *(void **)(v52 - 8);
      if ( (unsigned __int64)(v52 - (_QWORD)v37 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v37);
  }
  return 0;
}

