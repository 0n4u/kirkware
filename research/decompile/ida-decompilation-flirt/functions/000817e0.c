// RVA 0x817E0  EA 0x1E5DCC817E0  size 1582
// name sub_1E5DCC817E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC817E0(__int64 a1)
{
  _QWORD *v2; // rax
  CHAR *v3; // rax
  CHAR *v4; // rsi
  unsigned __int64 v5; // r9
  __int128 *v6; // r8
  unsigned __int64 v7; // rcx
  size_t v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 traits; // rax
  __int64 v14; // rcx
  _BYTE *v15; // rcx
  CHAR *v16; // rax
  LPSTR ExtensionA; // rax
  _BYTE *v18; // rcx
  void **v19; // rsi
  void **v20; // r14
  size_t v21; // r15
  void **v22; // r12
  size_t v23; // rdi
  void **v24; // r12
  void **v25; // rbx
  signed __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rsi
  const void *v29; // rdx
  void **v30; // rcx
  _QWORD *v31; // rdx
  void *v32; // rcx
  __m128i v33; // xmm0
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  __int128 v38; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v40; // [rsp+48h] [rbp-B8h]
  void *Buf1[2]; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-A0h]
  _QWORD *v43; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v44; // [rsp+78h] [rbp-88h]
  __m128i si128; // [rsp+80h] [rbp-80h]
  _QWORD v46[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v47; // [rsp+A0h] [rbp-60h]
  _QWORD v48[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-38h]
  WCHAR WideCharStr[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v51[32]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v52[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v53[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h] BYREF
  char v55[128]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v56; // [rsp+1D8h] [rbp+D8h]
  void **v57; // [rsp+1F8h] [rbp+F8h] BYREF

  sub_1E5DCC52D50(v48, a1, 1u);
  v38 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(0x20u);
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
  sub_1E5DCC7B790(v53, (__int64)v51, v52);
  sub_1E5DCC877E0(v51);
  sub_1E5DCC877E0(v52);
  sub_1E5DCC7E220((__int64)WideCharStr, v53);
  v3 = sub_1E5DCC7AA90(WideCharStr, (CHAR *)&v43);
  v4 = v3;
  v5 = v39;
  v6 = &v38;
  if ( v40 > 0xF )
    v6 = (__int128 *)v38;
  v7 = *((_QWORD *)v3 + 2);
  if ( *((_QWORD *)v3 + 3) > 0xFu )
    v4 = *(CHAR **)v3;
  v8 = -1;
  if ( v39 )
  {
    if ( v39 <= v7 )
    {
      v10 = v7 - v39;
      v11 = -1;
      if ( v10 != -1 )
        v11 = v10;
      v12 = (unsigned __int64)&v4[v11 + v39];
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v4,
                 v12,
                 v6);
      v14 = traits - (_QWORD)v4;
      v9 = -1;
      if ( traits != v12 )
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
      v9 = *((_QWORD *)v3 + 2);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = v43;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = (_BYTE *)*(v43 - 1);
      if ( (unsigned __int64)((char *)v43 - v15 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v15);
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
    v16 = sub_1E5DCC7AA90(WideCharStr, (CHAR *)&v43);
    if ( *((_QWORD *)v16 + 3) > 0xFu )
      v16 = *(CHAR **)v16;
    ExtensionA = PathFindExtensionA(v16);
    *(_OWORD *)Buf1 = 0;
    *(_OWORD *)Size = 0;
    do
      ++v8;
    while ( ExtensionA[v8] );
    sub_1E5DCC0CA90(Buf1, ExtensionA, v8);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v18 = v43;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v18 = (_BYTE *)*(v43 - 1);
        if ( (unsigned __int64)((char *)v43 - v18 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v18);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v43) = 0;
    v19 = Buf1;
    v20 = (void **)Buf1[0];
    v21 = Size[1];
    if ( Size[1] > 0xF )
      v19 = (void **)Buf1[0];
    v22 = Buf1;
    if ( Size[1] > 0xF )
      v22 = (void **)Buf1[0];
    v23 = Size[0];
    v24 = (void **)((char *)v22 + Size[0]);
    v25 = Buf1;
    if ( Size[1] > 0xF )
      v25 = (void **)Buf1[0];
    if ( v25 != v24 )
    {
      v26 = (char *)v19 - (char *)v25;
      do
      {
        *((_BYTE *)v25 + v26) = tolower(*(char *)v25);
        v25 = (void **)((char *)v25 + 1);
      }
      while ( v25 != v24 );
      v21 = Size[1];
      v23 = Size[0];
      v20 = (void **)Buf1[0];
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
      *(_QWORD *)&v55[*(int *)(v54 + 4) - 8] = &std::ofstream::`vftable';
      *(__int32 *)((char *)&v53[1].m128i_i32[3] + *(int *)(v54 + 4)) = *(_DWORD *)(v54 + 4) - 168;
      sub_1E5DCC86680(v55);
      *(_QWORD *)&v55[*(int *)(v54 + 4) - 8] = &std::ostream::`vftable';
      *(__int32 *)((char *)&v53[1].m128i_i32[3] + *(int *)(v54 + 4)) = *(_DWORD *)(v54 + 4) - 16;
      v57 = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v57);
    }
    else
    {
      while ( 1 )
      {
        v29 = (const void *)v27;
        if ( *(_QWORD *)(v27 + 24) > 0xFu )
          v29 = *(const void **)v27;
        v30 = Buf1;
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
    if ( Size[1] > 0xF )
    {
      v32 = Buf1[0];
      if ( Size[1] + 1 >= 0x1000 )
      {
        v32 = *((void **)Buf1[0] - 1);
        if ( (unsigned __int64)((char *)Buf1[0] - (char *)v32 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v32);
    }
    v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    *(__m128i *)Size = v33;
    LOBYTE(Buf1[0]) = 0;
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v34 = (void *)v46[0];
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
      {
        v34 = *(void **)(v46[0] - 8LL);
        if ( (unsigned __int64)(v46[0] - (_QWORD)v34 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v34);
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
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v35);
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
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v36);
  }
  return 0;
}

