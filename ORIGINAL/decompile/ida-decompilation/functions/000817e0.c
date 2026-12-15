// RVA 0x817E0  EA 0x1E5DCC817E0  size 1582
// name sub_1E5DCC817E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC817E0(__int64 a1)
{
  __int128 *v2; // r14
  __int64 *v3; // rax
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r9
  __int128 *v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rcx
  unsigned __int64 *v17; // rax
  LPSTR ExtensionA; // rax
  __int64 v19; // r9
  __int64 *v20; // rcx
  char *v21; // rsi
  unsigned __int64 v22; // r15
  __int128 *v23; // r12
  __int64 v24; // rdi
  char *v25; // r12
  char *v26; // rbx
  signed __int64 v27; // rsi
  _QWORD *v28; // rbx
  __int64 v29; // rsi
  _QWORD *v30; // rdx
  __int128 *v31; // rcx
  __int64 *v32; // rdx
  void *v33; // rcx
  __m128i v34; // xmm0
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  __int128 v39; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v41; // [rsp+48h] [rbp-B8h]
  __int128 v42; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v43; // [rsp+60h] [rbp-A0h]
  __int64 *v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h]
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int64 v47[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v48; // [rsp+A0h] [rbp-60h]
  __int64 v49[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v50; // [rsp+C8h] [rbp-38h]
  WCHAR WideCharStr[16]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v52[4]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v53[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v54[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v55; // [rsp+150h] [rbp+50h] BYREF
  char v56[128]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v57; // [rsp+1D8h] [rbp+D8h]
  void **v58; // [rsp+1F8h] [rbp+F8h] BYREF

  v2 = nullptr;
  sub_1E5DCC52D50(v49, a1, 1u);
  v39 = 0;
  *(_QWORD *)&v39 = sub_1E5DCC108E0(0x20u);
  v40 = 26;
  v41 = 31;
  strcpy((char *)v39, "C:\\secretservice\\workspace");
  v3 = v49;
  if ( v50 > 0xF )
    v3 = (__int64 *)v49[0];
  v44 = v3;
  v45 = v49[2];
  sub_1E5DCC881C0(v53, &v44, 0);
  v44 = (__int64 *)v39;
  v45 = v40;
  sub_1E5DCC881C0(v52, &v44, 0);
  sub_1E5DCC7B790(v54, v52, v53);
  sub_1E5DCC877E0(v52);
  sub_1E5DCC877E0(v53);
  sub_1E5DCC7E220((__int64)WideCharStr, v54);
  v4 = sub_1E5DCC7AA90(WideCharStr, (unsigned __int64 *)&v44);
  v5 = (unsigned __int64)v4;
  v6 = v40;
  v7 = &v39;
  if ( v41 > 0xF )
    v7 = (__int128 *)v39;
  v8 = v4[2];
  if ( v4[3] > 0xF )
    v5 = *v4;
  v9 = -1;
  if ( v40 )
  {
    if ( v40 <= v8 )
    {
      v11 = v8 - v40;
      v12 = -1;
      if ( v11 != -1 )
        v12 = v11;
      v13 = v40 + v5 + v12;
      v14 = sub_1E5DD09F5C0(v5, v13, v7);
      v15 = v14 - v5;
      v10 = -1;
      if ( v14 != v13 )
        v10 = v15;
    }
    else
    {
      v10 = -1;
    }
  }
  else
  {
    v10 = -1;
    if ( v8 != -1 )
      v10 = v4[2];
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v16 = v44;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = (__int64 *)*(v44 - 1);
      if ( (unsigned __int64)((char *)v44 - (char *)v16 - 8) > 0x1F )
      {
LABEL_76:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_77:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_78:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_79:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_80;
      }
    }
    sub_1E5DD09C290(v16);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v44) = 0;
  if ( v10 )
  {
    qword_1E5DD3EA218(a1, "fs.write, attempt to escape directory", v7, v6);
  }
  else
  {
    sub_1E5DCC52D50(v47, a1, 2u);
    v17 = sub_1E5DCC7AA90(WideCharStr, (unsigned __int64 *)&v44);
    if ( v17[3] > 0xF )
      v17 = (unsigned __int64 *)*v17;
    ExtensionA = PathFindExtensionA((LPCSTR)v17);
    v42 = 0;
    v43 = 0;
    do
      ++v9;
    while ( ExtensionA[v9] );
    sub_1E5DCC0CA90((__int64 *)&v42, (__int64)ExtensionA, v9);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v20 = v44;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v20 = (__int64 *)*(v44 - 1);
        if ( (unsigned __int64)((char *)v44 - (char *)v20 - 8) > 0x1F )
          goto LABEL_77;
      }
      sub_1E5DD09C290(v20);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v44) = 0;
    v21 = (char *)&v42;
    v2 = (__int128 *)v42;
    v22 = v43.m128i_u64[1];
    if ( v43.m128i_i64[1] > 0xFuLL )
      v21 = (char *)v42;
    v23 = &v42;
    if ( v43.m128i_i64[1] > 0xFuLL )
      v23 = (__int128 *)v42;
    v24 = v43.m128i_i64[0];
    v25 = (char *)v23 + v43.m128i_i64[0];
    v26 = (char *)&v42;
    if ( v43.m128i_i64[1] > 0xFuLL )
      v26 = (char *)v42;
    if ( v26 != v25 )
    {
      v27 = v21 - v26;
      do
      {
        v26[v27] = sub_1E5DD0C718C((unsigned int)*v26);
        ++v26;
      }
      while ( v26 != v25 );
      v22 = v43.m128i_u64[1];
      v24 = v43.m128i_i64[0];
      v2 = (__int128 *)v42;
    }
    v28 = (_QWORD *)qword_1E5DD7695A0;
    v29 = qword_1E5DD7695A8;
    if ( qword_1E5DD7695A0 == qword_1E5DD7695A8 )
    {
LABEL_50:
      sub_1E5DCC85090(&v55, WideCharStr);
      if ( v57 )
      {
        v32 = v47;
        if ( v48.m128i_i64[1] > 0xFuLL )
          v32 = (__int64 *)v47[0];
        sub_1E5DCC867E0(&v55, v32, v48.m128i_i64[0]);
        sub_1E5DCC857E0(&v55);
      }
      else
      {
        qword_1E5DD3EA218(a1, "fs.write, failed to open file for writing");
      }
      *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::ofstream::`vftable';
      *(__int32 *)((char *)&v54[1].m128i_i32[3] + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 168;
      sub_1E5DCC86680(v56);
      *(_QWORD *)&v56[*(int *)(v55 + 4) - 8] = &std::ostream::`vftable';
      *(__int32 *)((char *)&v54[1].m128i_i32[3] + *(int *)(v55 + 4)) = *(_DWORD *)(v55 + 4) - 16;
      v58 = &std::ios_base::`vftable';
      sub_1E5DD0A07C4(&v58);
    }
    else
    {
      while ( 1 )
      {
        v30 = v28;
        if ( v28[3] > 0xFu )
          v30 = (_QWORD *)*v28;
        v31 = &v42;
        if ( v22 > 0xF )
          v31 = v2;
        if ( v24 == v28[2] && (!v24 || !(unsigned int)sub_1E5DD16BBF0(v31, v30, v24, v19)) )
          break;
        v28 += 4;
        if ( v28 == (_QWORD *)v29 )
          goto LABEL_50;
      }
      qword_1E5DD3EA218(a1, "fs.write, forbidden extension");
    }
    if ( v43.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v42;
      if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
      {
        v33 = *(void **)(v42 - 8);
        if ( (unsigned __int64)(v42 - (_QWORD)v33 - 8) > 0x1F )
          goto LABEL_78;
      }
      sub_1E5DD09C290(v33);
    }
    v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v43 = v34;
    LOBYTE(v42) = 0;
    if ( v48.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v47[0];
      if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v47[0] - 8);
        if ( (unsigned __int64)(v47[0] - (_QWORD)v35 - 8) > 0x1F )
          goto LABEL_79;
      }
      sub_1E5DD09C290(v35);
      v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v48 = v34;
    LOBYTE(v47[0]) = 0;
    v2 = nullptr;
  }
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v54);
  if ( v41 > 0xF )
  {
    v36 = (void *)v39;
    if ( v41 + 1 >= 0x1000 )
    {
      v36 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v36 - 8) > 0x1F )
      {
LABEL_80:
        sub_1E5DD0C2024(0, 0, 0, 0, v2);
        JUMPOUT(0x1E5DCC81E0DLL);
      }
    }
    sub_1E5DD09C290(v36);
  }
  v40 = 0;
  v41 = 15;
  LOBYTE(v39) = 0;
  if ( v50 > 0xF )
  {
    v37 = (void *)v49[0];
    if ( v50 + 1 < 0x1000 || (v37 = *(void **)(v49[0] - 8), (unsigned __int64)(v49[0] - (_QWORD)v37 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v37);
      return 0;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_76;
  }
  return 0;
}

