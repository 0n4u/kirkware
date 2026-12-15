// RVA 0x28ED70  EA 0x1E5DCE8ED70  size 2443
// name sub_1E5DCE8ED70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE8ED70()
{
  char *v0; // rsi
  __m128i si128; // xmm8
  _QWORD *v2; // rax
  void **v3; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  __m128i v6; // xmm7
  _BYTE *v7; // r14
  size_t v8; // r15
  void **v9; // r13
  __int64 v10; // r12
  __m128i *v11; // rsi
  __int128 *v12; // rdx
  __m128i *v13; // rax
  __m128i *v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  __m128i *v17; // rdx
  __int64 *v18; // rax
  _BYTE *v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rax
  _BYTE *v24; // rdx
  __int64 *v25; // rax
  __int64 *v26; // rax
  _BYTE *v27; // rdx
  __int64 *v28; // rax
  __int64 *v29; // rax
  _BYTE *v30; // rdx
  __int64 *v31; // rax
  __int64 *v32; // rax
  _BYTE *v33; // rdx
  __int64 *v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  void *v39; // rcx
  void *v40; // rcx
  __m128i v41; // xmm6
  ULONGLONG v42; // rax
  __int64 v43; // rcx
  __m128i *v44; // rdx
  void *v45; // rcx
  void *v46; // rcx
  unsigned __int64 v47; // xmm8_8
  char *v48; // rax
  char *v50; // rbx
  __m128i *error_code; // rax
  __m128i v52; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v53; // [rsp+48h] [rbp-C0h]
  void *Src_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i Size_8; // [rsp+68h] [rbp-A0h]
  __m128i v56; // [rsp+78h] [rbp-90h] BYREF
  __m128i v57; // [rsp+88h] [rbp-80h]
  __int128 v58; // [rsp+98h] [rbp-70h] BYREF
  __m128i v59; // [rsp+A8h] [rbp-60h]
  int v60; // [rsp+B8h] [rbp-50h]
  ULONGLONG v61; // [rsp+C0h] [rbp-48h]
  __int64 v62; // [rsp+C8h] [rbp-40h]
  __m128i pExceptionObject; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v64; // [rsp+E0h] [rbp-28h]
  int v65; // [rsp+F4h] [rbp-14h]
  __int64 v66; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v67[128]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v68; // [rsp+180h] [rbp+78h]
  void **v69; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v70; // [rsp+208h] [rbp+100h]
  __m128i v71; // [rsp+218h] [rbp+110h]
  __int64 v72; // [rsp+290h] [rbp+188h]

  v70 = 0;
  v0 = (char *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v70 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  v71 = si128;
  strcpy(v0, "C:/secretservice/logger");
  *(_OWORD *)Src_8 = 0;
  v2 = sub_1E5DCC108E0(0x20u);
  Src_8[0] = v2;
  Size_8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  *(_OWORD *)v2 = *(_OWORD *)v0;
  *((_DWORD *)v2 + 4) = *((_DWORD *)v0 + 4);
  *((_WORD *)v2 + 10) = *((_WORD *)v0 + 10);
  *((_BYTE *)v2 + 22) = v0[22];
  *(_DWORD *)((char *)v2 + 23) = 1818846767;
  *((_BYTE *)v2 + 27) = 101;
  *((_BYTE *)v2 + 28) = 0;
  v3 = Src_8;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
    v3 = (void **)Src_8[0];
  v52.m128i_i64[0] = (__int64)v3;
  v52.m128i_i64[1] = Size_8.m128i_i64[0];
  sub_1E5DCC881C0(&v58, (__int128 *)v52.m128i_i8);
  v52.m128i_i32[0] = 0;
  v52.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)&v58, (__int64)&v52);
  if ( v52.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v52, (__int64)&v58);
  sub_1E5DCC877E0((__int64)&v58);
  v4 = qword_1E5DD76BAC8;
  v72 = xmmword_1E5DD76BAD0;
  v5 = 15;
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( qword_1E5DD76BAC8 != (_QWORD)xmmword_1E5DD76BAD0 )
  {
    do
    {
      v7 = (_BYTE *)(v4 + 32);
      sub_1E5DCE8DA50(&v58, v4 + 32);
      v8 = Size_8.m128i_i64[0];
      if ( Size_8.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v9 = Src_8;
      if ( Size_8.m128i_i64[1] > 0xFuLL )
        v9 = (void **)Src_8[0];
      v52 = 0;
      v53 = 0;
      v10 = Size_8.m128i_i64[0] + 1;
      v11 = &v52;
      if ( (unsigned __int64)(Size_8.m128i_i64[0] + 1) > 0xF )
      {
        v5 = v10 | 0xF;
        if ( (v10 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v5 < 0x16 )
            v5 = 22;
        }
        else
        {
          v5 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v11 = (__m128i *)sub_1E5DCC108E0(v5 + 1);
        v52.m128i_i64[0] = (__int64)v11;
      }
      v53.m128i_i64[0] = v8 + 1;
      v53.m128i_i64[1] = v5;
      memcpy(v11, v9, v8);
      v11->m128i_i8[v8] = 47;
      v11->m128i_i8[v10] = 0;
      v12 = &v58;
      if ( v59.m128i_i64[1] > 0xFuLL )
        v12 = (__int128 *)v58;
      v13 = (__m128i *)sub_1E5DCC2A7F0(&v52, v12, v59.m128i_u64[0]);
      pExceptionObject = 0;
      v64 = 0;
      pExceptionObject = *v13;
      v64 = v13[1];
      v5 = 15;
      v13[1].m128i_i64[1] = 15;
      v13->m128i_i8[0] = 0;
      v13[1].m128i_i64[0] = 0;
      v14 = (__m128i *)sub_1E5DCC2A7F0(&pExceptionObject, ".txt", 4u);
      v56 = 0;
      v57 = 0;
      v56 = *v14;
      v57 = v14[1];
      v14->m128i_i8[0] = 0;
      v14[1].m128i_i64[0] = 0;
      v14[1].m128i_i64[1] = 15;
      if ( v64.m128i_i64[1] > 0xFuLL )
      {
        v15 = (void *)pExceptionObject.m128i_i64[0];
        if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *(void **)(pExceptionObject.m128i_i64[0] - 8);
          if ( (unsigned __int64)(pExceptionObject.m128i_i64[0] - (_QWORD)v15 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v15);
      }
      v64 = v6;
      pExceptionObject.m128i_i8[0] = 0;
      if ( v53.m128i_i64[1] > 0xFuLL )
      {
        v16 = (void *)v52.m128i_i64[0];
        if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
        {
          v16 = *(void **)(v52.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v52.m128i_i64[0] - (_QWORD)v16 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v16);
      }
      v53 = v6;
      v52.m128i_i8[0] = 0;
      v17 = &v56;
      if ( v57.m128i_i64[1] > 0xFuLL )
        v17 = (__m128i *)v56.m128i_i64[0];
      sub_1E5DCC87A20((__int64)&v66, (__int64)v17, 2);
      *(_QWORD *)&v67[*(int *)(v66 + 4) - 8] = &std::ofstream::`vftable';
      *(int *)((char *)&v65 + *(int *)(v66 + 4)) = *(_DWORD *)(v66 + 4) - 168;
      if ( v68 )
      {
        v18 = sub_1E5DCC35AF0(&v66, (__int64)"lua call: ");
        v19 = (_BYTE *)v4;
        if ( *(_QWORD *)(v4 + 24) > 0xFu )
          v19 = *(_BYTE **)v4;
        v20 = sub_1E5DCC37980(v18, v19, *(_QWORD *)(v4 + 16));
        sub_1E5DCC35AF0(v20, (__int64)"\n");
        if ( *(_QWORD *)(v4 + 48) )
        {
          v21 = sub_1E5DCC35AF0(&v66, (__int64)"filename: ");
          if ( *(_QWORD *)(v4 + 56) > 0xFu )
            v7 = *(_BYTE **)v7;
          v22 = sub_1E5DCC37980(v21, v7, *(_QWORD *)(v4 + 48));
          sub_1E5DCC35AF0(v22, (__int64)"\n");
        }
        if ( *(_QWORD *)(v4 + 80) )
        {
          v23 = sub_1E5DCC35AF0(&v66, (__int64)"filemode: ");
          v24 = (_BYTE *)(v4 + 64);
          if ( *(_QWORD *)(v4 + 88) > 0xFu )
            v24 = *(_BYTE **)v24;
          v25 = sub_1E5DCC37980(v23, v24, *(_QWORD *)(v4 + 80));
          sub_1E5DCC35AF0(v25, (__int64)"\n");
        }
        if ( *(_QWORD *)(v4 + 112) )
        {
          v26 = sub_1E5DCC35AF0(&v66, (__int64)"gamepath: ");
          v27 = (_BYTE *)(v4 + 96);
          if ( *(_QWORD *)(v4 + 120) > 0xFu )
            v27 = *(_BYTE **)v27;
          v28 = sub_1E5DCC37980(v26, v27, *(_QWORD *)(v4 + 112));
          sub_1E5DCC35AF0(v28, (__int64)"\n");
        }
        if ( *(_QWORD *)(v4 + 144) )
        {
          v29 = sub_1E5DCC35AF0(&v66, (__int64)"sorting: ");
          v30 = (_BYTE *)(v4 + 128);
          if ( *(_QWORD *)(v4 + 152) > 0xFu )
            v30 = *(_BYTE **)v30;
          v31 = sub_1E5DCC37980(v29, v30, *(_QWORD *)(v4 + 144));
          sub_1E5DCC35AF0(v31, (__int64)"\n");
        }
        if ( *(_QWORD *)(v4 + 176) )
        {
          sub_1E5DCC35AF0(&v66, (__int64)"\n--- Stacktrace ---\n");
          v32 = sub_1E5DCC35AF0(&v66, (__int64)"traceback: ");
          v33 = (_BYTE *)(v4 + 160);
          if ( *(_QWORD *)(v4 + 184) > 0xFu )
            v33 = *(_BYTE **)v33;
          v34 = sub_1E5DCC37980(v32, v33, *(_QWORD *)(v4 + 176));
          sub_1E5DCC35AF0(v34, (__int64)"\n");
        }
        if ( !sub_1E5DCC87FE0((__int64)v67) )
        {
          v35 = *(int *)(v66 + 4);
          v36 = 4;
          if ( *(_QWORD *)&v67[v35 + 64] )
            v36 = 0;
          v37 = (*(_DWORD *)&v67[v35 + 8] | v36) & 0x15 | 2;
          *(_DWORD *)&v67[v35 + 8] = v37;
          v38 = *(_DWORD *)&v67[v35 + 12] & v37;
          if ( v38 )
          {
            if ( (v38 & 4) != 0 )
            {
              v50 = "ios_base::badbit set";
            }
            else
            {
              v50 = "ios_base::failbit set";
              if ( (v38 & 2) == 0 )
                v50 = "ios_base::eofbit set";
            }
            error_code = (__m128i *)std::make_error_code((__int64)&v52, 1);
            sub_1E5DCC2F1B0(&pExceptionObject, v50, error_code);
            throw (std::ios_base::failure *)&pExceptionObject;
          }
        }
      }
      *(_QWORD *)&v67[*(int *)(v66 + 4) - 8] = &std::ofstream::`vftable';
      *(int *)((char *)&v65 + *(int *)(v66 + 4)) = *(_DWORD *)(v66 + 4) - 168;
      sub_1E5DCC86680((__int64)v67);
      *(_QWORD *)&v67[*(int *)(v66 + 4) - 8] = &std::ostream::`vftable';
      *(int *)((char *)&v65 + *(int *)(v66 + 4)) = *(_DWORD *)(v66 + 4) - 16;
      v69 = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v69);
      if ( v57.m128i_i64[1] > 0xFuLL )
      {
        v39 = (void *)v56.m128i_i64[0];
        if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
        {
          v39 = *(void **)(v56.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v56.m128i_i64[0] - (_QWORD)v39 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v39);
      }
      v56.m128i_i8[0] = 0;
      v57 = v6;
      if ( v59.m128i_i64[1] > 0xFuLL )
      {
        v40 = (void *)v58;
        if ( (unsigned __int64)(v59.m128i_i64[1] + 1) >= 0x1000 )
        {
          v40 = *(void **)(v58 - 8);
          if ( (unsigned __int64)(v58 - (_QWORD)v40 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v40);
      }
      v4 += 192;
    }
    while ( v4 != v72 );
    v0 = (char *)v70;
  }
  v58 = 0;
  *(_QWORD *)&v58 = sub_1E5DCC108E0(0x40u);
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B80);
  v59 = v41;
  strcpy((char *)v58, "file data exported to 'C:/secretservice/logger/file'");
  v60 = 0;
  v42 = GetTickCount64() + 3000;
  v61 = v42;
  v62 = 0;
  v44 = (__m128i *)xmmword_1E5DD76B7E8;
  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
  {
    sub_1E5DCE83A30(v43, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v58);
    v5 = v59.m128i_u64[1];
  }
  else
  {
    *(_OWORD *)xmmword_1E5DD76B7E8 = v58;
    v44[1] = v41;
    LOBYTE(v58) = 0;
    v44[2].m128i_i32[0] = 0;
    v44[2].m128i_i64[1] = v42;
    v44[3].m128i_i64[0] = 0;
    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
  }
  if ( v5 > 0xF )
  {
    v45 = (void *)v58;
    if ( v5 + 1 >= 0x1000 )
    {
      v45 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v45 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v45);
  }
  if ( Size_8.m128i_i64[1] > 0xFuLL )
  {
    v46 = Src_8[0];
    if ( (unsigned __int64)(Size_8.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *((void **)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v46 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v46);
  }
  Size_8 = v6;
  LOBYTE(Src_8[0]) = 0;
  v47 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v47 > 0xF )
  {
    v48 = v0;
    if ( v47 + 1 >= 0x1000 )
    {
      v0 = *((char **)v0 - 1);
      if ( (unsigned __int64)(v48 - v0 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v0);
  }
  return 0;
}

