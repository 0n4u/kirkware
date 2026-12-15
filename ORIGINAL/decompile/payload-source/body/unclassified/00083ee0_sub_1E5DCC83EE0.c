// RVA 0x83ee0  size 1906 B  kind function
// class -
// symbol sub_1E5DCC83EE0  category unclassified
// body is Hex-Rays output, unmodified: 00083ee0.c
// RVA 0x83EE0  EA 0x1E5DCC83EE0  size 1906
// name sub_1E5DCC83EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC83EE0(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  unsigned __int64 v5; // r9
  __int128 *v6; // r8
  unsigned __int64 v7; // rcx
  size_t v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  char *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  void *v15; // rcx
  __int64 v16; // rax
  LPSTR ExtensionA; // rax
  void *v18; // rcx
  char *v19; // rsi
  __int128 *v20; // r14
  unsigned __int64 v21; // r15
  __int128 *v22; // r12
  size_t v23; // rdi
  char *v24; // r12
  char *v25; // rbx
  signed __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rsi
  const void *v29; // rdx
  __int128 *v30; // rcx
  _DWORD *v31; // rax
  __int32 v32; // ecx
  WCHAR *v33; // rdx
  bool v34; // zf
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  _QWORD *v39; // rdx
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  __m128i *v45; // rax
  char *v46; // rbx
  __m128i *v47; // rax
  __int128 v48; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v49; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v50; // [rsp+48h] [rbp-B8h]
  __int128 v51; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v52; // [rsp+60h] [rbp-A0h]
  __m128i v53; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  _QWORD *v55; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp-68h]
  _QWORD v57[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v58; // [rsp+B0h] [rbp-50h]
  _QWORD v59[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v61; // [rsp+E0h] [rbp-20h]
  WCHAR WideCharStr[12]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v63; // [rsp+100h] [rbp+0h]
  _QWORD v64[3]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  _QWORD v67[5]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v68; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v69[160]; // [rsp+168h] [rbp+68h] BYREF
  __int64 (__fastcall **v70)(LPVOID); // [rsp+208h] [rbp+108h] BYREF

  sub_1E5DCC52D50(v64, a1, 1u);
  v48 = 0;
  *(_QWORD *)&v48 = operator_new(0x20u);
  v49 = 26;
  v50 = 31;
  strcpy((char *)v48, "C:\\secretservice\\workspace");
  v2 = v64;
  if ( v65 > 0xF )
    v2 = (_QWORD *)v64[0];
  v55 = v2;
  v56 = v64[2];
  sub_1E5DCC881C0(&v53, &v55, 0);
  v55 = (_QWORD *)v48;
  v56 = v49;
  sub_1E5DCC881C0(v57, &v55, 0);
  sub_1E5DCC7B790((__m128i *)v67, v57, &v53);
  sub_1E5DCC877E0(v57);
  sub_1E5DCC877E0(&v53);
  sub_1E5DCC7E220((__int64)WideCharStr, v67);
  v3 = (_QWORD *)sub_1E5DCC7AA90(WideCharStr, (__int64)&v53);
  v4 = v3;
  v5 = v49;
  v6 = &v48;
  if ( v50 > 0xF )
    v6 = (__int128 *)v48;
  v7 = v3[2];
  if ( v3[3] > 0xFu )
    v4 = (_QWORD *)*v3;
  v8 = -1;
  if ( v49 )
  {
    if ( v49 <= v7 )
    {
      v10 = v7 - v49;
      v11 = -1;
      if ( v10 != -1 )
        v11 = v10;
      v12 = (char *)v4 + v49 + v11;
      v13 = sub_1E5DD09F5C0(v4, v12, v6);
      v14 = v13 - (_QWORD)v4;
      v9 = -1;
      if ( (char *)v13 != v12 )
        v9 = v14;
    }
    else
    {
      v9 = -1;
    }
  }
  else
  {
    v9 = -1;
    if ( v7 != -1 )
      v9 = v3[2];
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v53.m128i_i64[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v53.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v53.m128i_i64[0] - (_QWORD)v15 - 8) > 0x1F )
        goto LABEL_88;
    }
    operator_delete(v15);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v53.m128i_i8[0] = 0;
  if ( v9 )
  {
    qword_1E5DD3EA218(a1, "fs.append, attempt to escape directory", v6, v5);
    goto LABEL_77;
  }
  sub_1E5DCC52D50(v59, a1, 2u);
  v16 = sub_1E5DCC7AA90(WideCharStr, (__int64)v57);
  if ( *(_QWORD *)(v16 + 24) > 0xFu )
    v16 = *(_QWORD *)v16;
  ExtensionA = PathFindExtensionA((LPCSTR)v16);
  v51 = 0;
  v52 = 0;
  do
    ++v8;
  while ( ExtensionA[v8] );
  std::string::string(&v51, ExtensionA, v8);
  if ( v58.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v57[0];
    if ( (unsigned __int64)(v58.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v57[0] - 8LL);
      if ( (unsigned __int64)(v57[0] - (_QWORD)v18 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
  }
  v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v57[0]) = 0;
  v19 = (char *)&v51;
  v20 = (__int128 *)v51;
  v21 = v52.m128i_u64[1];
  if ( v52.m128i_i64[1] > 0xFuLL )
    v19 = (char *)v51;
  v22 = &v51;
  if ( v52.m128i_i64[1] > 0xFuLL )
    v22 = (__int128 *)v51;
  v23 = v52.m128i_i64[0];
  v24 = (char *)v22 + v52.m128i_i64[0];
  v25 = (char *)&v51;
  if ( v52.m128i_i64[1] > 0xFuLL )
    v25 = (char *)v51;
  if ( v25 != v24 )
  {
    v26 = v19 - v25;
    do
    {
      v25[v26] = sub_1E5DD0C718C((unsigned int)*v25);
      ++v25;
    }
    while ( v25 != v24 );
    v21 = v52.m128i_u64[1];
    v23 = v52.m128i_i64[0];
    v20 = (__int128 *)v51;
  }
  v27 = qword_1E5DD7695A0;
  v28 = qword_1E5DD7695A8;
  if ( qword_1E5DD7695A0 != qword_1E5DD7695A8 )
  {
    while ( 1 )
    {
      v29 = (const void *)v27;
      if ( *(_QWORD *)(v27 + 24) > 0xFu )
        v29 = *(const void **)v27;
      v30 = &v51;
      if ( v21 > 0xF )
        v30 = v20;
      if ( v23 == *(_QWORD *)(v27 + 16) && (!v23 || !memcmp(v30, v29, v23)) )
        break;
      v27 += 32;
      if ( v27 == v28 )
        goto LABEL_50;
    }
    qword_1E5DD3EA218(a1, "fs.append, forbidden extension");
    goto LABEL_68;
  }
LABEL_50:
  v31 = sub_1E5DCC7CEA0(&v55, (__int64)WideCharStr);
  v66 = *(_QWORD *)v31;
  v32 = v31[2];
  v53.m128i_i32[0] = v32;
  v53.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( (_DWORD)v66 )
  {
    if ( (_DWORD)v66 != 1 )
    {
      sub_1E5DCC858D0(&v68);
      v33 = WideCharStr;
      if ( v63 > 7 )
        v33 = *(WCHAR **)WideCharStr;
      v34 = sub_1E5DCC88D60(v69, v33, 42) == 0;
      v35 = *(int *)(v68 + 4);
      v36 = 4;
      if ( !v34 )
      {
        if ( *(_QWORD *)&v69[v35 + 64] )
          v36 = 0;
        *(_DWORD *)&v69[v35 + 8] = v36;
        if ( (v36 & *(_DWORD *)&v69[v35 + 12]) == 0 )
        {
LABEL_63:
          v39 = v59;
          if ( v61 > 0xF )
            v39 = (_QWORD *)v59[0];
          sub_1E5DCC867E0(&v68, v39, v60);
          sub_1E5DCC857E0(&v68);
          *(_QWORD *)&v69[*(int *)(v68 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
          *(_DWORD *)((char *)&v67[4] + *(int *)(v68 + 4) + 4) = *(_DWORD *)(v68 + 4) - 168;
          sub_1E5DCC86680(v69);
          *(_QWORD *)&v69[*(int *)(v68 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
          *(_DWORD *)((char *)&v67[4] + *(int *)(v68 + 4) + 4) = *(_DWORD *)(v68 + 4) - 16;
          v70 = &std::ios_base::vtable;
          sub_1E5DD0A07C4(&v70);
          goto LABEL_68;
        }
        v45 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v53, 1);
        sub_1E5DCC2F1B0(v57, "ios_base::badbit set", v45);
        sub_1E5DD0BE040(v57, &_TI5_AVfailure_ios_base_std__);
LABEL_88:
        invalid_parameter_noinfo_noreturn();
      }
      if ( *(_QWORD *)&v69[v35 + 64] )
        v36 = 0;
      v37 = (*(_DWORD *)&v69[v35 + 8] | v36) & 0x15 | 2;
      *(_DWORD *)&v69[v35 + 8] = v37;
      v38 = *(_DWORD *)&v69[v35 + 12] & v37;
      if ( !v38 )
        goto LABEL_63;
      if ( (v38 & 4) != 0 )
      {
        v46 = "ios_base::badbit set";
      }
      else
      {
        v46 = "ios_base::failbit set";
        if ( (v38 & 2) == 0 )
          v46 = "ios_base::eofbit set";
      }
      v47 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v53, 1);
      sub_1E5DCC2F1B0(v57, v46, v47);
      sub_1E5DD0BE040(v57, &_TI5_AVfailure_ios_base_std__);
LABEL_95:
      sub_1E5DCC7C220((__int64)"exists", &v53, (__int64)WideCharStr);
    }
  }
  else if ( v32 )
  {
    goto LABEL_95;
  }
  qword_1E5DD3EA218(a1, "fs.append, file does not exist");
LABEL_68:
  if ( v52.m128i_i64[1] > 0xFuLL )
  {
    v40 = (void *)v51;
    if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
    {
      v40 = *(void **)(v51 - 8);
      if ( (unsigned __int64)(v51 - (_QWORD)v40 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v40);
  }
  v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v51) = 0;
  if ( v61 > 0xF )
  {
    v41 = (void *)v59[0];
    if ( v61 + 1 >= 0x1000 )
    {
      v41 = *(void **)(v59[0] - 8LL);
      if ( (unsigned __int64)(v59[0] - (_QWORD)v41 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v41);
  }
  v60 = 0;
  v61 = 15;
  LOBYTE(v59[0]) = 0;
LABEL_77:
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v67);
  if ( v50 > 0xF )
  {
    v42 = (void *)v48;
    if ( v50 + 1 >= 0x1000 )
    {
      v42 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v42 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v42);
  }
  v49 = 0;
  v50 = 15;
  LOBYTE(v48) = 0;
  if ( v65 > 0xF )
  {
    v43 = (void *)v64[0];
    if ( v65 + 1 >= 0x1000 )
    {
      v43 = *(void **)(v64[0] - 8LL);
      if ( (unsigned __int64)(v64[0] - (_QWORD)v43 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v43);
  }
  return 0;
}

