// RVA 0x28F710  EA 0x1E5DCE8F710  size 2519
// name sub_1E5DCE8F710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE8F710()
{
  char *v0; // rbx
  __m128i si128; // xmm8
  _QWORD *v2; // rax
  void **v3; // rax
  char *v4; // r13
  unsigned __int64 v5; // rdi
  __m128i v6; // xmm7
  _QWORD *v7; // rbx
  size_t v8; // r14
  void **v9; // r12
  __int64 v10; // r15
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
  _BYTE *v22; // rdx
  __int64 *v23; // rax
  __int64 *v24; // rax
  _BYTE *v25; // rdx
  __int64 *v26; // rax
  __int64 *v27; // rax
  _BYTE *v28; // rdx
  __int64 *v29; // rax
  __int64 *v30; // rax
  _BYTE *v31; // rdx
  __int64 *v32; // rax
  __int64 *v33; // rax
  _BYTE *v34; // rdx
  __int64 *v35; // rax
  __int64 *v36; // rax
  _BYTE *v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  int v42; // eax
  void *v43; // rcx
  void *v44; // rcx
  __m128i v45; // xmm6
  ULONGLONG v46; // rax
  __int64 v47; // rcx
  __m128i *v48; // rdx
  void *v49; // rcx
  void *v50; // rcx
  unsigned __int64 v51; // xmm8_8
  char *v52; // rax
  char *v54; // rbx
  __m128i *error_code; // rax
  __m128i v56; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v57; // [rsp+48h] [rbp-C0h]
  void *Src_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i Size_8; // [rsp+68h] [rbp-A0h]
  __m128i v60; // [rsp+78h] [rbp-90h] BYREF
  __m128i v61; // [rsp+88h] [rbp-80h]
  __int128 v62; // [rsp+98h] [rbp-70h] BYREF
  __m128i v63; // [rsp+A8h] [rbp-60h]
  int v64; // [rsp+B8h] [rbp-50h]
  ULONGLONG v65; // [rsp+C0h] [rbp-48h]
  __int64 v66; // [rsp+C8h] [rbp-40h]
  __m128i pExceptionObject; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v68; // [rsp+E0h] [rbp-28h]
  int v69; // [rsp+F4h] [rbp-14h]
  __int64 v70; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v71[128]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v72; // [rsp+180h] [rbp+78h]
  void **v73; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v74; // [rsp+208h] [rbp+100h]
  __m128i v75; // [rsp+218h] [rbp+110h]
  char *v76; // [rsp+290h] [rbp+188h]

  v74 = 0;
  v0 = (char *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v74 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  v75 = si128;
  strcpy(v0, "C:/secretservice/logger");
  *(_OWORD *)Src_8 = 0;
  v2 = sub_1E5DCC108E0(0x20u);
  Src_8[0] = v2;
  Size_8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  *(_OWORD *)v2 = *(_OWORD *)v0;
  *((_DWORD *)v2 + 4) = *((_DWORD *)v0 + 4);
  *((_WORD *)v2 + 10) = *((_WORD *)v0 + 10);
  *((_BYTE *)v2 + 22) = v0[22];
  *(_DWORD *)((char *)v2 + 23) = 1953785903;
  *((_BYTE *)v2 + 27) = 112;
  *((_BYTE *)v2 + 28) = 0;
  v3 = Src_8;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
    v3 = (void **)Src_8[0];
  v56.m128i_i64[0] = (__int64)v3;
  v56.m128i_i64[1] = Size_8.m128i_i64[0];
  sub_1E5DCC881C0(&v62, (__int128 *)v56.m128i_i8);
  v56.m128i_i32[0] = 0;
  v56.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)&v62, (__int64)&v56);
  if ( v56.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v56, (__int64)&v62);
  sub_1E5DCC877E0((__int64)&v62);
  v4 = (char *)qword_1E5DD76BAE0;
  v76 = (char *)xmmword_1E5DD76BAE8;
  v5 = 15;
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
  {
    v7 = (char *)qword_1E5DD76BAE0 + 32;
    do
    {
      sub_1E5DCE8DA50(&v62, (__int64)v7);
      v8 = Size_8.m128i_i64[0];
      if ( Size_8.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v9 = Src_8;
      if ( Size_8.m128i_i64[1] > 0xFuLL )
        v9 = (void **)Src_8[0];
      v56 = 0;
      v57 = 0;
      v10 = Size_8.m128i_i64[0] + 1;
      v11 = &v56;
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
        v56.m128i_i64[0] = (__int64)v11;
      }
      v57.m128i_i64[0] = v8 + 1;
      v57.m128i_i64[1] = v5;
      memcpy(v11, v9, v8);
      v11->m128i_i8[v8] = 47;
      v11->m128i_i8[v10] = 0;
      v12 = &v62;
      if ( v63.m128i_i64[1] > 0xFuLL )
        v12 = (__int128 *)v62;
      v13 = (__m128i *)sub_1E5DCC2A7F0(&v56, v12, v63.m128i_u64[0]);
      pExceptionObject = 0;
      v68 = 0;
      pExceptionObject = *v13;
      v68 = v13[1];
      v5 = 15;
      v13[1].m128i_i64[1] = 15;
      v13->m128i_i8[0] = 0;
      v13[1].m128i_i64[0] = 0;
      v14 = (__m128i *)sub_1E5DCC2A7F0(&pExceptionObject, ".txt", 4u);
      v60 = 0;
      v61 = 0;
      v60 = *v14;
      v61 = v14[1];
      v14->m128i_i8[0] = 0;
      v14[1].m128i_i64[0] = 0;
      v14[1].m128i_i64[1] = 15;
      if ( v68.m128i_i64[1] > 0xFuLL )
      {
        v15 = (void *)pExceptionObject.m128i_i64[0];
        if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *(void **)(pExceptionObject.m128i_i64[0] - 8);
          if ( (unsigned __int64)(pExceptionObject.m128i_i64[0] - (_QWORD)v15 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v15);
      }
      v68 = v6;
      pExceptionObject.m128i_i8[0] = 0;
      if ( v57.m128i_i64[1] > 0xFuLL )
      {
        v16 = (void *)v56.m128i_i64[0];
        if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
        {
          v16 = *(void **)(v56.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v56.m128i_i64[0] - (_QWORD)v16 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v16);
      }
      v57 = v6;
      v56.m128i_i8[0] = 0;
      v17 = &v60;
      if ( v61.m128i_i64[1] > 0xFuLL )
        v17 = (__m128i *)v60.m128i_i64[0];
      sub_1E5DCC87A20((__int64)&v70, (__int64)v17, 2);
      *(_QWORD *)&v71[*(int *)(v70 + 4) - 8] = &std::ofstream::`vftable';
      *(int *)((char *)&v69 + *(int *)(v70 + 4)) = *(_DWORD *)(v70 + 4) - 168;
      if ( v72 )
      {
        v18 = sub_1E5DCC35AF0(&v70, (__int64)"url: ");
        v19 = v7;
        if ( v7[3] > 0xFu )
          v19 = (_BYTE *)*v7;
        v20 = sub_1E5DCC37980(v18, v19, v7[2]);
        sub_1E5DCC35AF0(v20, (__int64)"\n");
        if ( v7[6] )
        {
          v21 = sub_1E5DCC35AF0(&v70, (__int64)"method: ");
          v22 = v7 + 4;
          if ( v7[7] > 0xFu )
            v22 = *(_BYTE **)v22;
          v23 = sub_1E5DCC37980(v21, v22, v7[6]);
          sub_1E5DCC35AF0(v23, (__int64)"\n");
        }
        if ( v7[10] )
        {
          v24 = sub_1E5DCC35AF0(&v70, (__int64)"body: ");
          v25 = v7 + 8;
          if ( v7[11] > 0xFu )
            v25 = *(_BYTE **)v25;
          v26 = sub_1E5DCC37980(v24, v25, v7[10]);
          sub_1E5DCC35AF0(v26, (__int64)"\n");
        }
        if ( v7[14] )
        {
          v27 = sub_1E5DCC35AF0(&v70, (__int64)"type: ");
          v28 = v7 + 12;
          if ( v7[15] > 0xFu )
            v28 = *(_BYTE **)v28;
          v29 = sub_1E5DCC37980(v27, v28, v7[14]);
          sub_1E5DCC35AF0(v29, (__int64)"\n");
        }
        if ( v7[18] )
        {
          v30 = sub_1E5DCC35AF0(&v70, (__int64)"parameters: ");
          v31 = v7 + 16;
          if ( v7[19] > 0xFu )
            v31 = *(_BYTE **)v31;
          v32 = sub_1E5DCC37980(v30, v31, v7[18]);
          sub_1E5DCC35AF0(v32, (__int64)"\n");
        }
        if ( v7[22] )
        {
          v33 = sub_1E5DCC35AF0(&v70, (__int64)"headers: ");
          v34 = v7 + 20;
          if ( v7[23] > 0xFu )
            v34 = *(_BYTE **)v34;
          v35 = sub_1E5DCC37980(v33, v34, v7[22]);
          sub_1E5DCC35AF0(v35, (__int64)"\n");
        }
        if ( v7[26] )
        {
          sub_1E5DCC35AF0(&v70, (__int64)"\n--- Stacktrace ---\n");
          v36 = sub_1E5DCC35AF0(&v70, (__int64)"traceback: ");
          v37 = v7 + 24;
          if ( v7[27] > 0xFu )
            v37 = *(_BYTE **)v37;
          v38 = sub_1E5DCC37980(v36, v37, v7[26]);
          sub_1E5DCC35AF0(v38, (__int64)"\n");
        }
        if ( !sub_1E5DCC87FE0((__int64)v71) )
        {
          v39 = *(int *)(v70 + 4);
          v40 = 4;
          if ( *(_QWORD *)&v71[v39 + 64] )
            v40 = 0;
          v41 = (*(_DWORD *)&v71[v39 + 8] | v40) & 0x15 | 2;
          *(_DWORD *)&v71[v39 + 8] = v41;
          v42 = *(_DWORD *)&v71[v39 + 12] & v41;
          if ( v42 )
          {
            if ( (v42 & 4) != 0 )
            {
              v54 = "ios_base::badbit set";
            }
            else
            {
              v54 = "ios_base::failbit set";
              if ( (v42 & 2) == 0 )
                v54 = "ios_base::eofbit set";
            }
            error_code = (__m128i *)std::make_error_code((__int64)&v56, 1);
            sub_1E5DCC2F1B0(&pExceptionObject, v54, error_code);
            throw (std::ios_base::failure *)&pExceptionObject;
          }
        }
      }
      *(_QWORD *)&v71[*(int *)(v70 + 4) - 8] = &std::ofstream::`vftable';
      *(int *)((char *)&v69 + *(int *)(v70 + 4)) = *(_DWORD *)(v70 + 4) - 168;
      sub_1E5DCC86680((__int64)v71);
      *(_QWORD *)&v71[*(int *)(v70 + 4) - 8] = &std::ostream::`vftable';
      *(int *)((char *)&v69 + *(int *)(v70 + 4)) = *(_DWORD *)(v70 + 4) - 16;
      v73 = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v73);
      if ( v61.m128i_i64[1] > 0xFuLL )
      {
        v43 = (void *)v60.m128i_i64[0];
        if ( (unsigned __int64)(v61.m128i_i64[1] + 1) >= 0x1000 )
        {
          v43 = *(void **)(v60.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v60.m128i_i64[0] - (_QWORD)v43 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v43);
      }
      v60.m128i_i8[0] = 0;
      v61 = v6;
      if ( v63.m128i_i64[1] > 0xFuLL )
      {
        v44 = (void *)v62;
        if ( (unsigned __int64)(v63.m128i_i64[1] + 1) >= 0x1000 )
        {
          v44 = *(void **)(v62 - 8);
          if ( (unsigned __int64)(v62 - (_QWORD)v44 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v44);
      }
      v4 += 256;
      v7 += 32;
    }
    while ( v4 != v76 );
    v0 = (char *)v74;
  }
  v62 = 0;
  *(_QWORD *)&v62 = sub_1E5DCC108E0(0x40u);
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B80);
  v63 = v45;
  strcpy((char *)v62, "http data exported to 'C:/secretservice/logger/http'");
  v64 = 0;
  v46 = GetTickCount64() + 3000;
  v65 = v46;
  v66 = 0;
  v48 = (__m128i *)xmmword_1E5DD76B7E8;
  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
  {
    sub_1E5DCE83A30(v47, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v62);
    v5 = v63.m128i_u64[1];
  }
  else
  {
    *(_OWORD *)xmmword_1E5DD76B7E8 = v62;
    v48[1] = v45;
    LOBYTE(v62) = 0;
    v48[2].m128i_i32[0] = 0;
    v48[2].m128i_i64[1] = v46;
    v48[3].m128i_i64[0] = 0;
    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
  }
  if ( v5 > 0xF )
  {
    v49 = (void *)v62;
    if ( v5 + 1 >= 0x1000 )
    {
      v49 = *(void **)(v62 - 8);
      if ( (unsigned __int64)(v62 - (_QWORD)v49 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v49);
  }
  if ( Size_8.m128i_i64[1] > 0xFuLL )
  {
    v50 = Src_8[0];
    if ( (unsigned __int64)(Size_8.m128i_i64[1] + 1) >= 0x1000 )
    {
      v50 = *((void **)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v50 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v50);
  }
  Size_8 = v6;
  LOBYTE(Src_8[0]) = 0;
  v51 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v51 > 0xF )
  {
    v52 = v0;
    if ( v51 + 1 >= 0x1000 )
    {
      v0 = *((char **)v0 - 1);
      if ( (unsigned __int64)(v52 - v0 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v0);
  }
  return 0;
}

