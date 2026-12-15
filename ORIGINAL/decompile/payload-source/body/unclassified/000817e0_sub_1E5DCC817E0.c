// RVA 0x817e0  size 1582 B  kind function
// class -
// symbol sub_1E5DCC817E0  category unclassified
// body is Hex-Rays output, unmodified: 000817e0.c
// RVA 0x817E0  EA 0x1E5DCC817E0  size 1582
// name sub_1E5DCC817E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC817E0(__int64 a1)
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
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  _BYTE *v15; // rcx
  __int64 v16; // rax
  LPSTR ExtensionA; // rax
  _BYTE *v18; // rcx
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
  _QWORD *v31; // rdx
  void *v32; // rcx
  __m128i v33; // xmm0
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  __int128 v38; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v40; // [rsp+48h] [rbp-B8h]
  __int128 v41; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v42; // [rsp+60h] [rbp-A0h]
  _QWORD *v43; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v44; // [rsp+78h] [rbp-88h]
  __m128i si128; // [rsp+80h] [rbp-80h]
  _QWORD v46[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v47; // [rsp+A0h] [rbp-60h]
  _QWORD v48[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-38h]
  WCHAR WideCharStr[16]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v51[4]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v52[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v53[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h] BYREF
  char v55[128]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v56; // [rsp+1D8h] [rbp+D8h]
  __int64 (__fastcall **v57)(LPVOID); // [rsp+1F8h] [rbp+F8h] BYREF

  sub_1E5DCC52D50(v48, a1, 1u);
  v38 = 0;
  *(_QWORD *)&v38 = operator_new(0x20u);
  v39 = 26;
  v40 = 31;
  strcpy((char *)v38, "C:\\secretservice\\workspace");
  v2 = v48;
  if ( v49 > 0xF )
    v2 = (_QWORD *)v48[0];
  v43 = v2;
  v44 = v48[2];
  sub_1E5DCC881C0(v52, &v43, 0);
  v43 = (_QWORD *)v38;
  v44 = v39;
  sub_1E5DCC881C0(v51, &v43, 0);
  sub_1E5DCC7B790(v53, v51, v52);
  sub_1E5DCC877E0(v51);
  sub_1E5DCC877E0(v52);
  sub_1E5DCC7E220((__int64)WideCharStr, v53);
  v3 = (_QWORD *)sub_1E5DCC7AA90(WideCharStr, (__int64)&v43);
  v4 = v3;
  v5 = v39;
  v6 = &v38;
  if ( v40 > 0xF )
    v6 = (__int128 *)v38;
  v7 = v3[2];
  if ( v3[3] > 0xFu )
    v4 = (_QWORD *)*v3;
  v8 = -1;
  if ( v39 )
  {
    if ( v39 <= v7 )
    {
      v10 = v7 - v39;
      v11 = -1;
      if ( v10 != -1 )
        v11 = v10;
      v12 = (unsigned __int64)v4 + v11 + v39;
      v13 = sub_1E5DD09F5C0(v4, v12, v6);
      v14 = v13 - (_QWORD)v4;
      v9 = -1;
      if ( v13 != v12 )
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
    v15 = v43;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = (_BYTE *)*(v43 - 1);
      if ( (unsigned __int64)((char *)v43 - v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v43) = 0;
  if ( v9 )
  {
    qword_1E5DD3EA218(a1, "fs.write, attempt to escape directory", v6, v5);
  }
  else
  {
    sub_1E5DCC52D50(v46, a1, 2u);
    v16 = sub_1E5DCC7AA90(WideCharStr, (__int64)&v43);
    if ( *(_QWORD *)(v16 + 24) > 0xFu )
      v16 = *(_QWORD *)v16;
    ExtensionA = PathFindExtensionA((LPCSTR)v16);
    v41 = 0;
    v42 = 0;
    do
      ++v8;
    while ( ExtensionA[v8] );
    std::string::string(&v41, ExtensionA, v8);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v18 = v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v18 = (_BYTE *)*(v43 - 1);
        if ( (unsigned __int64)((char *)v43 - v18 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v18);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v43) = 0;
    v19 = (char *)&v41;
    v20 = (__int128 *)v41;
    v21 = v42.m128i_u64[1];
    if ( v42.m128i_i64[1] > 0xFuLL )
      v19 = (char *)v41;
    v22 = &v41;
    if ( v42.m128i_i64[1] > 0xFuLL )
      v22 = (__int128 *)v41;
    v23 = v42.m128i_i64[0];
    v24 = (char *)v22 + v42.m128i_i64[0];
    v25 = (char *)&v41;
    if ( v42.m128i_i64[1] > 0xFuLL )
      v25 = (char *)v41;
    if ( v25 != v24 )
    {
      v26 = v19 - v25;
      do
      {
        v25[v26] = sub_1E5DD0C718C((unsigned int)*v25);
        ++v25;
      }
      while ( v25 != v24 );
      v21 = v42.m128i_u64[1];
      v23 = v42.m128i_i64[0];
      v20 = (__int128 *)v41;
    }
    v27 = qword_1E5DD7695A0;
    v28 = qword_1E5DD7695A8;
    if ( qword_1E5DD7695A0 == qword_1E5DD7695A8 )
    {
LABEL_50:
      sub_1E5DCC85090(&v54, WideCharStr);
      if ( v56 )
      {
        v31 = v46;
        if ( v47.m128i_i64[1] > 0xFuLL )
          v31 = (_QWORD *)v46[0];
        sub_1E5DCC867E0(&v54, v31, v47.m128i_i64[0]);
        sub_1E5DCC857E0(&v54);
      }
      else
      {
        qword_1E5DD3EA218(a1, "fs.write, failed to open file for writing");
      }
      *(_QWORD *)&v55[*(int *)(v54 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
      *(__int32 *)((char *)&v53[1].m128i_i32[3] + *(int *)(v54 + 4)) = *(_DWORD *)(v54 + 4) - 168;
      sub_1E5DCC86680(v55);
      *(_QWORD *)&v55[*(int *)(v54 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
      *(__int32 *)((char *)&v53[1].m128i_i32[3] + *(int *)(v54 + 4)) = *(_DWORD *)(v54 + 4) - 16;
      v57 = &std::ios_base::vtable;
      sub_1E5DD0A07C4(&v57);
    }
    else
    {
      while ( 1 )
      {
        v29 = (const void *)v27;
        if ( *(_QWORD *)(v27 + 24) > 0xFu )
          v29 = *(const void **)v27;
        v30 = &v41;
        if ( v21 > 0xF )
          v30 = v20;
        if ( v23 == *(_QWORD *)(v27 + 16) && (!v23 || !memcmp(v30, v29, v23)) )
          break;
        v27 += 32;
        if ( v27 == v28 )
          goto LABEL_50;
      }
      qword_1E5DD3EA218(a1, "fs.write, forbidden extension");
    }
    if ( v42.m128i_i64[1] > 0xFuLL )
    {
      v32 = (void *)v41;
      if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
      {
        v32 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v32 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v32);
    }
    v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v42 = v33;
    LOBYTE(v41) = 0;
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v34 = (void *)v46[0];
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
      {
        v34 = *(void **)(v46[0] - 8LL);
        if ( (unsigned __int64)(v46[0] - (_QWORD)v34 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v34);
      v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v47 = v33;
    LOBYTE(v46[0]) = 0;
  }
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v53);
  if ( v40 > 0xF )
  {
    v35 = (void *)v38;
    if ( v40 + 1 >= 0x1000 )
    {
      v35 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v35 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v35);
  }
  v39 = 0;
  v40 = 15;
  LOBYTE(v38) = 0;
  if ( v49 > 0xF )
  {
    v36 = (void *)v48[0];
    if ( v49 + 1 >= 0x1000 )
    {
      v36 = *(void **)(v48[0] - 8LL);
      if ( (unsigned __int64)(v48[0] - (_QWORD)v36 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v36);
  }
  return 0;
}

