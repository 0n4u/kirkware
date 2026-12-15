// RVA 0x82630  EA 0x1E5DCC82630  size 1987
// name sub_1E5DCC82630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC82630(__int64 a1)
{
  _QWORD *v2; // rax
  __int128 *v3; // rax
  unsigned int v4; // esi
  CHAR *v5; // rax
  CHAR *v6; // rdi
  unsigned __int64 v7; // r9
  __int128 *v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 traits; // rax
  __int64 v15; // rcx
  WCHAR *v16; // rcx
  unsigned int v17; // ebx
  void *v18; // rcx
  void *v19; // rcx
  _DWORD *v21; // rax
  __int32 v22; // ecx
  __int64 v23; // r15
  int v24; // eax
  volatile signed __int32 *v25; // r14
  int *v26; // rcx
  char *v27; // rdi
  char *v28; // rbx
  int *v29; // rax
  int *v30; // rdx
  __int16 v31; // cx
  int v32; // esi
  const WCHAR *v33; // r12
  unsigned __int64 v34; // rdi
  UINT v35; // eax
  UINT v36; // r13d
  int v37; // esi
  __int64 v38; // rax
  int v39; // ebx
  LPSTR *v40; // rax
  CHAR *v41; // r9
  unsigned __int64 v42; // rdi
  __m128i *v43; // r12
  unsigned __int64 v44; // rbx
  LPSTR v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  volatile signed __int32 *v48; // rbx
  __m128i v49; // [rsp+30h] [rbp-D0h] BYREF
  LPSTR lpMultiByteStr[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v52; // [rsp+58h] [rbp-A8h]
  __int128 v53; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v54; // [rsp+70h] [rbp-90h]
  unsigned __int64 v55; // [rsp+78h] [rbp-88h]
  LPCWCH lpWideCharStr[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i cchWideChar; // [rsp+90h] [rbp-70h]
  __m128i v58; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v59; // [rsp+B0h] [rbp-50h]
  __int64 v60; // [rsp+B8h] [rbp-48h]
  __m128i v61; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v62; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR WideCharStr[16]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v64[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v65; // [rsp+118h] [rbp+18h]
  __m128i v66[5]; // [rsp+120h] [rbp+20h] BYREF
  int v68; // [rsp+194h] [rbp+94h]

  sub_1E5DCC52D50(v64, a1, 1u);
  v53 = 0;
  *(_QWORD *)&v53 = sub_1E5DCC108E0(0x20u);
  v54 = 26;
  v55 = 31;
  strcpy((char *)v53, "C:\\secretservice\\workspace");
  v2 = v64;
  if ( v65 > 0xF )
    v2 = (_QWORD *)v64[0];
  v49.m128i_i64[0] = (__int64)v2;
  v49.m128i_i64[1] = v64[2];
  sub_1E5DCC881C0(&v58, &v49, 0);
  v3 = &v53;
  if ( v55 > 0xF )
    v3 = (__int128 *)v53;
  v49.m128i_i64[0] = (__int64)v3;
  v49.m128i_i64[1] = v54;
  sub_1E5DCC881C0(lpWideCharStr, &v49, 0);
  v4 = 1536;
  sub_1E5DCC7B790(v66, (__int64)lpWideCharStr, &v58);
  sub_1E5DCC877E0(lpWideCharStr);
  sub_1E5DCC877E0(&v58);
  sub_1E5DCC7E220((__int64)WideCharStr, v66);
  v5 = sub_1E5DCC7AA90(WideCharStr, (CHAR *)lpWideCharStr);
  v6 = v5;
  v7 = v54;
  v8 = &v53;
  if ( v55 > 0xF )
    v8 = (__int128 *)v53;
  v9 = *((_QWORD *)v5 + 2);
  if ( *((_QWORD *)v5 + 3) > 0xFu )
    v6 = *(CHAR **)v5;
  if ( v54 )
  {
    if ( v54 <= v9 )
    {
      v11 = v9 - v54;
      v12 = -1;
      if ( v11 != -1 )
        v12 = v11;
      v13 = (unsigned __int64)&v6[v12 + v54];
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v6,
                 v13,
                 v8);
      v15 = traits - (_QWORD)v6;
      v10 = -1;
      if ( traits != v13 )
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
    if ( v9 != -1 )
      v10 = *((_QWORD *)v5 + 2);
  }
  if ( cchWideChar.m128i_i64[1] > 0xFuLL )
  {
    v16 = (WCHAR *)lpWideCharStr[0];
    if ( (unsigned __int64)(cchWideChar.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *((WCHAR **)lpWideCharStr[0] - 1);
      if ( (unsigned __int64)((char *)lpWideCharStr[0] - (char *)v16 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v16);
  }
  cchWideChar = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpWideCharStr[0]) = 0;
  if ( v10 )
  {
    qword_1E5DD3EA218(a1, "fs.listfiles, attempt to escape directory", v8, v7);
    goto LABEL_25;
  }
  v21 = sub_1E5DCC7CEA0(&v49, (__int64)WideCharStr);
  v61.m128i_i64[0] = *(_QWORD *)v21;
  v22 = v21[2];
  v49.m128i_i32[0] = v22;
  v49.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  v62 = v49;
  if ( !v61.m128i_i32[0] )
  {
    if ( v22 )
      sub_1E5DCC7C220((__int64)"exists", &v62, (__int64)WideCharStr);
    goto LABEL_25;
  }
  if ( v61.m128i_i32[0] == 1 )
  {
LABEL_25:
    v17 = 0;
    goto LABEL_26;
  }
  sub_1E5DCC55E50(a1);
  v23 = 1;
  v49 = 0;
  v24 = sub_1E5DCC84BB0(&v49, WideCharStr);
  if ( v24 )
    sub_1E5DCC7C1B0((__int64)"directory_iterator::directory_iterator", v24, (__int64)WideCharStr);
  v25 = (volatile signed __int32 *)v49.m128i_i64[1];
  if ( v49.m128i_i64[1] )
    _InterlockedIncrement((volatile signed __int32 *)(v49.m128i_i64[1] + 8));
  v61 = v49;
  if ( v25 )
    _InterlockedIncrement(v25 + 2);
  v62 = 0;
  if ( v25 )
  {
    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
    }
  }
  while ( v61.m128i_i64[0] )
  {
    v26 = (int *)(v61.m128i_i64[0] + 32);
    if ( *(_QWORD *)(v61.m128i_i64[0] + 56) > 7u )
      v26 = *(int **)(v61.m128i_i64[0] + 32);
    v27 = (char *)v26 + 2 * *(_QWORD *)(v61.m128i_i64[0] + 48);
    v28 = v27;
    v29 = sub_1E5DCC7A4E0(v26, v27);
    if ( v29 != (int *)v27 )
    {
      do
      {
        if ( *(_WORD *)v29 != 92 && *(_WORD *)v29 != 47 )
          break;
        v29 = (int *)((char *)v29 + 2);
      }
      while ( v29 != (int *)v27 );
      if ( v29 != (int *)v27 )
      {
        do
        {
          v30 = (int *)(v28 - 2);
          v31 = *((_WORD *)v28 - 1);
          if ( v31 == 92 )
            break;
          if ( v31 == 47 )
            break;
          v28 -= 2;
        }
        while ( v29 != v30 );
      }
    }
    *(_OWORD *)lpWideCharStr = 0;
    cchWideChar = 0u;
    sub_1E5DCC86CD0(lpWideCharStr, v28, (v27 - v28) >> 1);
    v32 = v4 | 0x70;
    v33 = (const WCHAR *)lpWideCharStr;
    if ( cchWideChar.m128i_i64[1] > 7uLL )
      v33 = lpWideCharStr[0];
    v34 = cchWideChar.m128i_i64[0];
    v35 = _std_fs_code_page();
    v36 = v35;
    *(_OWORD *)lpMultiByteStr = 0;
    v51 = 0;
    v52 = 15;
    LOBYTE(lpMultiByteStr[0]) = 0;
    v37 = v32 | 8;
    if ( v34 )
    {
      if ( v34 > 0x7FFFFFFF )
        sub_1E5DCC64030(22);
      v38 = _std_fs_convert_wide_to_narrow(v35, v33, v34, nullptr, 0);
      v39 = v38;
      if ( HIDWORD(v38) )
        sub_1E5DCC7A310(SHIDWORD(v38));
      if ( (int)v38 > v51 )
      {
        sub_1E5DCC36B40(lpMultiByteStr, (int)v38 - v51, 0);
      }
      else
      {
        v51 = (int)v38;
        v40 = lpMultiByteStr;
        if ( v52 > 0xF )
          v40 = (LPSTR *)lpMultiByteStr[0];
        *((_BYTE *)v40 + v39) = 0;
      }
      v41 = (CHAR *)lpMultiByteStr;
      if ( v52 > 0xF )
        v41 = lpMultiByteStr[0];
      v68 = (unsigned __int64)_std_fs_convert_wide_to_narrow(v36, v33, v34, v41, v39) >> 32;
      if ( v68 )
        sub_1E5DCC7A310(v68);
    }
    v4 = v37 & 0xFFFFFFF0 | 7;
    sub_1E5DCC877E0(lpWideCharStr);
    ++v23;
    qword_1E5DD3EA590(a1);
    v58 = 0;
    v59 = 0;
    v60 = 0;
    v42 = v51;
    v43 = (__m128i *)lpMultiByteStr;
    if ( v52 > 0xF )
      v43 = (__m128i *)lpMultiByteStr[0];
    if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v51 > 0xF )
    {
      v44 = v51 | 0xF;
      if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v44 < 0x16 )
          v44 = 22;
      }
      else
      {
        v44 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v58.m128i_i64[0] = (__int64)sub_1E5DCC108E0(v44 + 1);
      v59 = v42;
      v60 = v44;
      memcpy((void *)v58.m128i_i64[0], v43, v42 + 1);
    }
    else
    {
      v59 = v51;
      v60 = 15;
      v58 = *v43;
    }
    sub_1E5DCC55850(a1, &v58);
    qword_1E5DD3EA468(a1, 4294967293LL);
    if ( v52 > 0xF )
    {
      v45 = lpMultiByteStr[0];
      if ( v52 + 1 >= 0x1000 )
      {
        v45 = *((LPSTR *)lpMultiByteStr[0] - 1);
        if ( (unsigned __int64)(lpMultiByteStr[0] - v45 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v45);
    }
    v46 = sub_1E5DCC7C410(v61.m128i_i64);
    if ( v46 )
      sub_1E5DCC7C0C0(v47, v46);
  }
  v48 = (volatile signed __int32 *)v61.m128i_i64[1];
  if ( v61.m128i_i64[1] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
      if ( _InterlockedExchangeAdd(v48 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8LL))(v48);
    }
  }
  if ( v25 )
  {
    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
    }
  }
  v17 = 1;
LABEL_26:
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v66);
  if ( v55 > 0xF )
  {
    v18 = (void *)v53;
    if ( v55 + 1 >= 0x1000 )
    {
      v18 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v18 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v18);
  }
  v54 = 0;
  v55 = 15;
  LOBYTE(v53) = 0;
  if ( v65 > 0xF )
  {
    v19 = (void *)v64[0];
    if ( v65 + 1 >= 0x1000 )
    {
      v19 = *(void **)(v64[0] - 8LL);
      if ( (unsigned __int64)(v64[0] - (_QWORD)v19 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v19);
  }
  return v17;
}

