// RVA 0x19E0F0  EA 0x1E5DCD9E0F0  size 1773
// name sub_1E5DCD9E0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD9E0F0(__int64 *a1)
{
  unsigned int v1; // esi
  int v2; // eax
  volatile signed __int32 *v3; // r12
  __m128i si128; // xmm6
  _QWORD *v5; // r14
  int v6; // esi
  int *v7; // rcx
  char *v8; // rdi
  char *v9; // rbx
  int *v10; // rax
  int *v11; // r8
  __int16 v12; // cx
  __int64 v13; // rax
  _WORD *v14; // rdx
  LPSTR *v15; // rax
  char v16; // bl
  WCHAR *v17; // rcx
  int *v18; // rcx
  char *v19; // rdi
  __int64 v20; // rbx
  int *v21; // rax
  int *v22; // rdx
  __int16 v23; // cx
  int v24; // esi
  const WCHAR *v25; // r14
  unsigned __int64 v26; // rdi
  UINT v27; // eax
  __int64 v28; // r15
  int v29; // esi
  __int64 v30; // rbx
  LPSTR *v31; // rax
  CHAR *v32; // r9
  int v33; // rcx^4
  LPSTR v34; // rcx
  WCHAR *v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  volatile signed __int32 *v38; // rbx
  LPSTR lpMultiByteStr[2]; // [rsp+38h] [rbp-E0h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-D0h]
  unsigned __int64 v42; // [rsp+50h] [rbp-C8h]
  LPCWCH lpWideCharStr[2]; // [rsp+58h] [rbp-C0h] BYREF
  __m128i cchWideChar; // [rsp+68h] [rbp-B0h] BYREF
  __int128 v45; // [rsp+80h] [rbp-98h] BYREF
  __int64 v46; // [rsp+90h] [rbp-88h] BYREF
  int v47; // [rsp+98h] [rbp-80h]
  _QWORD v48[2]; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-58h]
  __int128 v51; // [rsp+D0h] [rbp-48h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  CreateDirectoryA("C:/secretservice", nullptr);
  CreateDirectoryA("C:/secretservice/automations", nullptr);
  *(_QWORD *)&v45 = &xmmword_1E5DD26CCF0;
  *((_QWORD *)&v45 + 1) = 29;
  sub_1E5DCC881C0(lpWideCharStr, &v45);
  v1 = 16385;
  v49 = 0;
  v2 = sub_1E5DCC84BB0(&v49, (__int64)lpWideCharStr);
  if ( v2 )
    sub_1E5DCC7C1B0((__int64)"directory_iterator::directory_iterator", v2, (__int64)lpWideCharStr);
  sub_1E5DCC877E0((__int64)lpWideCharStr);
  v3 = *((volatile signed __int32 **)&v49 + 1);
  if ( *((_QWORD *)&v49 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v49 + 1) + 8LL));
  v45 = v49;
  if ( v3 )
    _InterlockedIncrement(v3 + 2);
  v50 = 0;
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  while ( 1 )
  {
    v5 = (_QWORD *)v45;
    if ( (_QWORD)v45 == (_QWORD)v50 )
      break;
    sub_1E5DCC7C280((_DWORD *)v45, &v46, 3);
    if ( v47 && (((_DWORD)v46 - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"directory_entry::status", v47, (__int64)(v5 + 4));
    if ( (_DWORD)v46 != 2 )
      goto LABEL_39;
    *(_QWORD *)&v51 = ".json";
    *((_QWORD *)&v51 + 1) = 5;
    sub_1E5DCC881C0(lpMultiByteStr, &v51);
    v6 = v1 | 0xA;
    v7 = (int *)(v5 + 4);
    if ( v5[7] > 7u )
      v7 = *(int **)v7;
    v8 = (char *)v7 + 2 * v5[6];
    v9 = v8;
    v10 = sub_1E5DCC7A4E0(v7, v8);
    if ( v10 != (int *)v8 )
    {
      do
      {
        if ( *(_WORD *)v10 != 92 && *(_WORD *)v10 != 47 )
          break;
        v10 = (int *)((char *)v10 + 2);
      }
      while ( v10 != (int *)v8 );
      if ( v10 != (int *)v8 )
      {
        do
        {
          v11 = (int *)(v9 - 2);
          v12 = *((_WORD *)v9 - 1);
          if ( v12 == 92 )
            break;
          if ( v12 == 47 )
            break;
          v9 -= 2;
        }
        while ( v10 != v11 );
      }
    }
    v13 = sub_1E5DD09F6A0(v9, v8, 58);
    if ( v9 == (char *)v13 || (v14 = (_WORD *)(v13 - 2), v9 == (char *)(v13 - 2)) )
    {
LABEL_34:
      v14 = (_WORD *)v13;
      goto LABEL_35;
    }
    if ( *v14 == 46 )
    {
      if ( v9 == (char *)(v13 - 4) && *(_WORD *)(v13 - 4) == 46 )
        goto LABEL_34;
    }
    else
    {
      v14 = (_WORD *)(v13 - 4);
      if ( v9 == (char *)(v13 - 4) )
        goto LABEL_34;
      while ( *v14 != 46 )
      {
        if ( v9 == (char *)--v14 )
          goto LABEL_34;
      }
    }
LABEL_35:
    *(_OWORD *)lpWideCharStr = 0;
    memset(&cchWideChar, 0, sizeof(cchWideChar));
    sub_1E5DCC86CD0((unsigned __int64 *)lpWideCharStr, (__int64)v14, (v13 - (__int64)v14) >> 1);
    v1 = v6 | 0x74;
    v15 = lpMultiByteStr;
    if ( v42 > 7 )
      v15 = (LPSTR *)lpMultiByteStr[0];
    v48[0] = v15;
    v48[1] = v41;
    if ( !(unsigned int)sub_1E5DCC8E4F0((__m128i *)lpWideCharStr, (__int64)v48) )
    {
      v16 = 1;
      goto LABEL_40;
    }
LABEL_39:
    v16 = 0;
LABEL_40:
    if ( (v1 & 4) != 0 )
    {
      v1 &= ~4u;
      if ( cchWideChar.m128i_i64[1] > 7uLL )
      {
        v17 = (WCHAR *)lpWideCharStr[0];
        if ( (unsigned __int64)(2 * cchWideChar.m128i_i64[1] + 2) >= 0x1000 )
        {
          v17 = *((WCHAR **)lpWideCharStr[0] - 1);
          if ( (unsigned __int64)((char *)lpWideCharStr[0] - (char *)v17 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_94:
            sub_1E5DCC64030(22);
          }
        }
        sub_1E5DD09C290(v17);
      }
      cchWideChar = si128;
      LOWORD(lpWideCharStr[0]) = 0;
    }
    if ( (v1 & 2) != 0 )
    {
      v1 &= ~2u;
      sub_1E5DCC877E0((__int64)lpMultiByteStr);
    }
    if ( v16 )
    {
      v18 = (int *)(v5 + 4);
      if ( v5[7] > 7u )
        v18 = (int *)v5[4];
      v19 = (char *)v18 + 2 * v5[6];
      v20 = (__int64)v19;
      v21 = sub_1E5DCC7A4E0(v18, v19);
      if ( v21 != (int *)v19 )
      {
        do
        {
          if ( *(_WORD *)v21 != 92 && *(_WORD *)v21 != 47 )
            break;
          v21 = (int *)((char *)v21 + 2);
        }
        while ( v21 != (int *)v19 );
        if ( v21 != (int *)v19 )
        {
          do
          {
            v22 = (int *)(v20 - 2);
            v23 = *(_WORD *)(v20 - 2);
            if ( v23 == 92 )
              break;
            if ( v23 == 47 )
              break;
            v20 -= 2;
          }
          while ( v21 != v22 );
        }
      }
      *(_OWORD *)lpWideCharStr = 0;
      memset(&cchWideChar, 0, sizeof(cchWideChar));
      sub_1E5DCC86CD0((unsigned __int64 *)lpWideCharStr, v20, (__int64)&v19[-v20] >> 1);
      v24 = v1 | 0x380;
      v25 = (const WCHAR *)lpWideCharStr;
      if ( cchWideChar.m128i_i64[1] > 7uLL )
        v25 = lpWideCharStr[0];
      v26 = cchWideChar.m128i_i64[0];
      v27 = sub_1E5DD0A0D10();
      v28 = v27;
      *(_OWORD *)lpMultiByteStr = 0;
      v41 = 0;
      v42 = 15;
      LOBYTE(lpMultiByteStr[0]) = 0;
      v29 = v24 | 0x2000;
      if ( v26 )
      {
        if ( v26 > 0x7FFFFFFF )
          goto LABEL_94;
        v30 = sub_1E5DD0A0D80(v27, v25, v26, nullptr, 0);
        if ( HIDWORD(v30) )
          sub_1E5DCC7A310(SHIDWORD(v30));
        if ( (int)v30 > v41 )
        {
          sub_1E5DCC36B40((unsigned __int64 *)lpMultiByteStr, (int)v30 - v41, 0);
        }
        else
        {
          v41 = (int)v30;
          v31 = lpMultiByteStr;
          if ( v42 > 0xF )
            v31 = (LPSTR *)lpMultiByteStr[0];
          *((_BYTE *)v31 + (int)v30) = 0;
        }
        v32 = (CHAR *)lpMultiByteStr;
        if ( v42 > 0xF )
          v32 = lpMultiByteStr[0];
        v33 = (unsigned __int64)sub_1E5DD0A0D80(v28, v25, v26, v32, v30) >> 32;
        if ( v33 )
          sub_1E5DCC7A310(v33);
      }
      v1 = v29 & 0xFFFFC3FF | 0x1C00;
      sub_1E5DCC384D0(a1, (__int128 *)lpMultiByteStr);
      if ( v42 > 0xF )
      {
        v34 = lpMultiByteStr[0];
        if ( v42 + 1 >= 0x1000 )
        {
          v34 = *((LPSTR *)lpMultiByteStr[0] - 1);
          if ( (unsigned __int64)(lpMultiByteStr[0] - v34 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_98:
            sub_1E5DD0C2024(0, 0, 0, 0, v28);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v34);
      }
      v28 = 0;
      v41 = 0;
      v42 = 15;
      LOBYTE(lpMultiByteStr[0]) = 0;
      if ( cchWideChar.m128i_i64[1] > 7uLL )
      {
        v35 = (WCHAR *)lpWideCharStr[0];
        if ( (unsigned __int64)(2 * cchWideChar.m128i_i64[1] + 2) >= 0x1000 )
        {
          v35 = *((WCHAR **)lpWideCharStr[0] - 1);
          if ( (unsigned __int64)((char *)lpWideCharStr[0] - (char *)v35 - 8) > 0x1F )
            goto LABEL_98;
        }
        sub_1E5DD09C290(v35);
      }
    }
    v36 = sub_1E5DCC7C410((__int64 *)&v45);
    if ( v36 )
      sub_1E5DCC7C0C0(v37, v36);
  }
  v38 = *((volatile signed __int32 **)&v45 + 1);
  if ( *((_QWORD *)&v45 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v45 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v38)(v38);
      if ( _InterlockedExchangeAdd(v38 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 8LL))(v38);
    }
  }
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return a1;
}

