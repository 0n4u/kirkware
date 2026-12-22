// RVA 0x291280  EA 0x1E5DCE91280  size 2165
// name sub_1E5DCE91280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE91280()
{
  char *v0; // rbx
  __m128i si128; // xmm7
  char *v2; // rax
  void **v3; // rax
  int v4; // eax
  __m128i v5; // xmm6
  __int64 v6; // rdi
  unsigned __int64 *v7; // r14
  unsigned __int64 *v8; // rcx
  unsigned __int64 *v9; // r13
  size_t v10; // r15
  void **v11; // r12
  __int64 v12; // r14
  unsigned __int64 v13; // rdi
  __int128 *v14; // rsi
  _QWORD *v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  _BYTE *v18; // rcx
  __m128i *v19; // rdx
  void *v20; // rcx
  int v21; // edx
  char *v22; // rcx
  __int64 *v23; // rax
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  unsigned __int64 v27; // rsi
  unsigned __int64 i; // rdi
  __int64 *v29; // rax
  __int64 *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  _BYTE *v33; // rdx
  __int64 *v34; // rax
  void *v35; // rcx
  void *v36; // rcx
  unsigned __int64 v37; // xmm7_8
  void *v38; // rcx
  __m128i v40; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v41; // [rsp+48h] [rbp-C0h]
  void *Src_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i Size_8; // [rsp+68h] [rbp-A0h]
  __int64 v44[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v45; // [rsp+88h] [rbp-80h]
  __int128 v46; // [rsp+98h] [rbp-70h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-60h]
  __int128 v48; // [rsp+B0h] [rbp-58h] BYREF
  size_t v49; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v50; // [rsp+C8h] [rbp-40h]
  _BYTE *v51; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v52; // [rsp+E0h] [rbp-28h]
  __int128 v53; // [rsp+F0h] [rbp-18h]
  __m128i v54; // [rsp+100h] [rbp-8h]
  int v55; // [rsp+114h] [rbp+Ch]
  __int64 v56; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v57[128]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  _QWORD v59[12]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v60; // [rsp+298h] [rbp+190h]
  unsigned __int64 *v61; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 *v62; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v63; // [rsp+2B0h] [rbp+1A8h]

  v53 = 0;
  v0 = (char *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v53 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  v54 = si128;
  strcpy(v0, "C:/secretservice/logger");
  *(_OWORD *)Src_8 = 0;
  v2 = (char *)sub_1E5DCC108E0(0x20u);
  Src_8[0] = v2;
  Size_8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
  *(_OWORD *)v2 = *(_OWORD *)v0;
  *((_DWORD *)v2 + 4) = *((_DWORD *)v0 + 4);
  *((_WORD *)v2 + 10) = *((_WORD *)v0 + 10);
  v2[22] = v0[22];
  strcpy(v2 + 23, "/verbose");
  v3 = Src_8;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
    v3 = (void **)Src_8[0];
  v40.m128i_i64[0] = (__int64)v3;
  v40.m128i_i64[1] = Size_8.m128i_i64[0];
  sub_1E5DCC881C0(v44, (__int128 *)v40.m128i_i8);
  v40.m128i_i32[0] = 0;
  v40.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0(v44, (__int64)&v40);
  if ( v40.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v40, (__int64)v44);
  sub_1E5DCC877E0((__int64)v44);
  v46 = 0;
  v47 = 0;
  __ExceptionPtrDestroy(&unk_1E5DD2FA280);
  if ( v4 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
    dword_1E5DD2FA2CC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  sub_1E5DCEE6CA0(&v46, qword_1E5DD76B578, (qword_1E5DD76B580 - qword_1E5DD76B578) >> 6);
  Mtx_unlock((_Mtx_t)&unk_1E5DD2FA280);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v61 = *((unsigned __int64 **)&v46 + 1);
  if ( (_QWORD)v46 == *((_QWORD *)&v46 + 1) )
    goto LABEL_56;
  v6 = 0;
  v60 = 0;
  v7 = (unsigned __int64 *)(v46 + 16);
  v62 = (unsigned __int64 *)(v46 + 16);
  v8 = *((unsigned __int64 **)&v46 + 1);
  do
  {
    if ( *v7 )
    {
      v9 = v7 - 2;
      v63 = sub_1E5DCE8DA50(&v51, (__int64)(v7 - 2));
      v10 = Size_8.m128i_i64[0];
      if ( Size_8.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v11 = Src_8;
      if ( Size_8.m128i_i64[1] > 0xFuLL )
        v11 = (void **)Src_8[0];
      v48 = 0;
      v12 = Size_8.m128i_i64[0] + 1;
      v13 = 15;
      v14 = &v48;
      if ( (unsigned __int64)(Size_8.m128i_i64[0] + 1) > 0xF )
      {
        v13 = v12 | 0xF;
        if ( (v12 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v13 < 0x16 )
            v13 = 22;
        }
        else
        {
          v13 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v14 = (__int128 *)sub_1E5DCC108E0(v13 + 1);
        *(_QWORD *)&v48 = v14;
      }
      v49 = v10 + 1;
      v50 = v13;
      memcpy(v14, v11, v10);
      *((_BYTE *)v14 + v10) = 47;
      *((_BYTE *)v14 + v12) = 0;
      sub_1E5DCC62CC0((char *)v44, (unsigned __int8)v61, &v48, v63);
      v15 = sub_1E5DCC2A7F0(v44, ".txt", 4u);
      v40 = 0;
      v41 = 0;
      v40 = *(__m128i *)v15;
      v41 = *((_OWORD *)v15 + 1);
      *(_BYTE *)v15 = 0;
      v15[2] = 0;
      v15[3] = 15;
      if ( v45.m128i_i64[1] > 0xFuLL )
      {
        v16 = (void *)v44[0];
        if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
        {
          v16 = *(void **)(v44[0] - 8);
          if ( (unsigned __int64)(v44[0] - (_QWORD)v16 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v16);
      }
      v45 = v5;
      LOBYTE(v44[0]) = 0;
      if ( v50 > 0xF )
      {
        v17 = (void *)v48;
        if ( v50 + 1 >= 0x1000 )
        {
          v17 = *(void **)(v48 - 8);
          if ( (unsigned __int64)(v48 - (_QWORD)v17 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v17);
      }
      if ( v52.m128i_i64[1] > 0xFuLL )
      {
        v18 = v51;
        if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
        {
          v18 = *((_BYTE **)v51 - 1);
          if ( (unsigned __int64)(v51 - v18 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v18);
      }
      v52 = v5;
      LOBYTE(v51) = 0;
      v19 = &v40;
      if ( *((_QWORD *)&v41 + 1) > 0xFu )
        v19 = (__m128i *)v40.m128i_i64[0];
      sub_1E5DCC87A20((__int64)&v56, (__int64)v19, 2);
      *(_QWORD *)&v57[*(int *)(v56 + 4) - 8] = &std::ofstream::`vftable';
      *(int *)((char *)&v55 + *(int *)(v56 + 4)) = *(_DWORD *)(v56 + 4) - 168;
      if ( v58 )
      {
        v23 = sub_1E5DCC35AF0(&v56, (__int64)"source: ");
        v7 = v62;
        if ( v62[1] > 0xF )
          v9 = (unsigned __int64 *)*v9;
        v24 = sub_1E5DCC37980(v23, v9, *v62);
        sub_1E5DCC35AF0(v24, (__int64)"\n");
        v25 = sub_1E5DCC35AF0(&v56, (__int64)"entries: ");
        v26 = sub_1E5DCD2DE30(v25);
        sub_1E5DCC35AF0(v26, (__int64)"\n\n");
        v27 = v62[3];
        for ( i = v62[2]; i != v27; i += 40LL )
        {
          if ( *(int *)(i + 32) > 0 )
          {
            v29 = sub_1E5DCC35AF0(&v56, (__int64)"L");
            v30 = sub_1E5DCC37340(v29);
            sub_1E5DCC35AF0(v30, (__int64)" ");
          }
          if ( *(_DWORD *)(i + 36) > 1u )
          {
            v31 = sub_1E5DCC35AF0(&v56, (__int64)&unk_1E5DD25FB54);
            v32 = sub_1E5DCD2C090(v31);
            sub_1E5DCC35AF0(v32, (__int64)" ");
          }
          v33 = (_BYTE *)i;
          if ( *(_QWORD *)(i + 24) > 0xFu )
            v33 = *(_BYTE **)i;
          v34 = sub_1E5DCC37980(&v56, v33, *(_QWORD *)(i + 16));
          sub_1E5DCC35AF0(v34, (__int64)"\n");
        }
        v6 = ++v60;
        *(_QWORD *)&v57[*(int *)(v56 + 4) - 8] = &std::ofstream::`vftable';
        *(int *)((char *)&v55 + *(int *)(v56 + 4)) = *(_DWORD *)(v56 + 4) - 168;
        sub_1E5DCC86680((__int64)v57);
        *(_QWORD *)&v57[*(int *)(v56 + 4) - 8] = &std::ostream::`vftable';
        *(int *)((char *)&v55 + *(int *)(v56 + 4)) = *(_DWORD *)(v56 + 4) - 16;
        v59[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v59);
        if ( *((_QWORD *)&v41 + 1) > 0xFu )
        {
          v35 = (void *)v40.m128i_i64[0];
          if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
          {
            v35 = *(void **)(v40.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v40.m128i_i64[0] - (_QWORD)v35 - 8) > 0x1F )
LABEL_73:
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v35);
        }
      }
      else
      {
        *(_QWORD *)&v57[*(int *)(v56 + 4) - 8] = &std::ofstream::`vftable';
        *(int *)((char *)&v55 + *(int *)(v56 + 4)) = *(_DWORD *)(v56 + 4) - 168;
        sub_1E5DCC86680((__int64)v57);
        *(_QWORD *)&v57[*(int *)(v56 + 4) - 8] = &std::ostream::`vftable';
        *(int *)((char *)&v55 + *(int *)(v56 + 4)) = *(_DWORD *)(v56 + 4) - 16;
        v59[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v59);
        if ( *((_QWORD *)&v41 + 1) > 0xFu )
        {
          v20 = (void *)v40.m128i_i64[0];
          if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
          {
            v20 = *(void **)(v40.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v40.m128i_i64[0] - (_QWORD)v20 - 8) > 0x1F )
              goto LABEL_73;
          }
          j_j_j__free_base(v20);
        }
        v6 = v60;
        v7 = v62;
      }
      v8 = v61;
    }
    v7 += 8;
    v62 = v7;
  }
  while ( v7 - 2 != v8 );
  if ( !v6 )
  {
LABEL_56:
    v21 = 2;
    v22 = "no verbose data to export.";
  }
  else
  {
    v21 = 0;
    v22 = "verbose data exported to 'C:/secretservice/logger/verbose'";
  }
  sub_1E5DCE826E0(v22, v21);
  sub_1E5DCD91440((__int64 *)&v46);
  if ( Size_8.m128i_i64[1] > 0xFuLL )
  {
    v36 = Src_8[0];
    if ( (unsigned __int64)(Size_8.m128i_i64[1] + 1) >= 0x1000 )
    {
      v36 = *((void **)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v36 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v36);
  }
  Size_8 = v5;
  LOBYTE(Src_8[0]) = 0;
  v37 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v37 > 0xF )
  {
    v38 = (void *)v53;
    if ( v37 + 1 >= 0x1000 )
    {
      v38 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v38 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v38);
  }
  return 0;
}

