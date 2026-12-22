// RVA 0x2A5C00  EA 0x1E5DCEA5C00  size 1631
// name sub_1E5DCEA5C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCEA5C00(__int64 *a1, _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rax
  unsigned int v4; // esi
  int v5; // eax
  volatile signed __int32 *v6; // r12
  __m128i si128; // xmm6
  _QWORD *v8; // r14
  int v9; // esi
  int *v10; // rcx
  char *v11; // rdi
  char *v12; // rbx
  int *v13; // rax
  int *v14; // r8
  __int16 v15; // cx
  __int64 v16; // rax
  _WORD *v17; // rdx
  LPSTR *v18; // rax
  char v19; // bl
  WCHAR *v20; // rcx
  int *v21; // rcx
  char *v22; // rdi
  __int64 v23; // rbx
  int *v24; // rax
  int *v25; // rdx
  __int16 v26; // cx
  int v27; // esi
  const WCHAR *v28; // r14
  unsigned __int64 v29; // rdi
  UINT v30; // eax
  UINT v31; // r15d
  int v32; // esi
  __int64 v33; // rax
  int v34; // ebx
  LPSTR *v35; // rax
  CHAR *v36; // r9
  CHAR *v37; // rcx
  WCHAR *v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  volatile signed __int32 *v41; // rbx
  LPSTR lpMultiByteStr_8[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-81h]
  unsigned __int64 v45; // [rsp+58h] [rbp-79h]
  LPCWCH lpWideCharStr[2]; // [rsp+60h] [rbp-71h] BYREF
  __m128i cchWideChar; // [rsp+70h] [rbp-61h] BYREF
  __int128 v48; // [rsp+88h] [rbp-49h] BYREF
  __int64 v49; // [rsp+98h] [rbp-39h] BYREF
  int v50; // [rsp+A0h] [rbp-31h]
  _OWORD v51[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-9h] BYREF
  _QWORD v53[10]; // [rsp+D8h] [rbp+7h] BYREF
  int v55; // [rsp+144h] [rbp+73h]

  v2 = a1;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  *(_QWORD *)&v48 = a2;
  *((_QWORD *)&v48 + 1) = v3;
  sub_1E5DCC881C0(lpWideCharStr, &v48);
  v4 = 16385;
  v51[0] = 0;
  v5 = sub_1E5DCC84BB0(v51, (__int64)lpWideCharStr);
  if ( v5 )
    sub_1E5DCC7C1B0((__int64)"directory_iterator::directory_iterator", v5, (__int64)lpWideCharStr);
  sub_1E5DCC877E0((__int64)lpWideCharStr);
  v6 = *((volatile signed __int32 **)&v51[0] + 1);
  if ( *((_QWORD *)&v51[0] + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v51[0] + 1) + 8LL));
  v48 = v51[0];
  if ( v6 )
    _InterlockedIncrement(v6 + 2);
  v51[1] = 0;
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  while ( 1 )
  {
    v8 = (_QWORD *)v48;
    if ( !(_QWORD)v48 )
      break;
    sub_1E5DCC7C280((_DWORD *)v48, &v49, 3);
    if ( v50 && (((_DWORD)v49 - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"directory_entry::status", v50, (__int64)(v8 + 4));
    if ( (_DWORD)v49 != 2 )
      goto LABEL_41;
    *(_QWORD *)&v52 = ".lua";
    *((_QWORD *)&v52 + 1) = 4;
    sub_1E5DCC881C0(lpMultiByteStr_8, &v52);
    v9 = v4 | 0xA;
    v10 = (int *)(v8 + 4);
    if ( v8[7] > 7u )
      v10 = *(int **)v10;
    v11 = (char *)v10 + 2 * v8[6];
    v12 = v11;
    v13 = sub_1E5DCC7A4E0(v10, v11);
    if ( v13 != (int *)v11 )
    {
      do
      {
        if ( *(_WORD *)v13 != 92 && *(_WORD *)v13 != 47 )
          break;
        v13 = (int *)((char *)v13 + 2);
      }
      while ( v13 != (int *)v11 );
      if ( v13 != (int *)v11 )
      {
        do
        {
          v14 = (int *)(v12 - 2);
          v15 = *((_WORD *)v12 - 1);
          if ( v15 == 92 )
            break;
          if ( v15 == 47 )
            break;
          v12 -= 2;
        }
        while ( v13 != v14 );
      }
    }
    v16 = sub_1E5DD09F6A0(v12, v11, 58);
    if ( v12 == (char *)v16 || (v17 = (_WORD *)(v16 - 2), v12 == (char *)(v16 - 2)) )
    {
LABEL_36:
      v17 = (_WORD *)v16;
      goto LABEL_37;
    }
    if ( *v17 == 46 )
    {
      if ( v12 == (char *)(v16 - 4) && *(_WORD *)(v16 - 4) == 46 )
        goto LABEL_36;
    }
    else
    {
      v17 = (_WORD *)(v16 - 4);
      if ( v12 == (char *)(v16 - 4) )
        goto LABEL_36;
      while ( *v17 != 46 )
      {
        if ( v12 == (char *)--v17 )
          goto LABEL_36;
      }
    }
LABEL_37:
    *(_OWORD *)lpWideCharStr = 0;
    memset(&cchWideChar, 0, sizeof(cchWideChar));
    sub_1E5DCC86CD0((unsigned __int64 *)lpWideCharStr, (__int64)v17, (v16 - (__int64)v17) >> 1);
    v4 = v9 | 0x74;
    v18 = lpMultiByteStr_8;
    if ( v45 > 7 )
      v18 = (LPSTR *)lpMultiByteStr_8[0];
    v53[0] = v18;
    v53[1] = v44;
    if ( !(unsigned int)sub_1E5DCC8E4F0((__m128i *)lpWideCharStr, (__int64)v53) )
    {
      v19 = 1;
      goto LABEL_42;
    }
LABEL_41:
    v19 = 0;
LABEL_42:
    if ( (v4 & 4) != 0 )
    {
      v4 &= ~4u;
      if ( cchWideChar.m128i_i64[1] > 7uLL )
      {
        v20 = (WCHAR *)lpWideCharStr[0];
        if ( (unsigned __int64)(2 * cchWideChar.m128i_i64[1] + 2) >= 0x1000 )
        {
          v20 = *((WCHAR **)lpWideCharStr[0] - 1);
          if ( (unsigned __int64)((char *)lpWideCharStr[0] - (char *)v20 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_99:
            sub_1E5DCC7A310(v55);
          }
        }
        sub_1E5DD09C290(v20);
      }
      cchWideChar = si128;
      LOWORD(lpWideCharStr[0]) = 0;
    }
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      sub_1E5DCC877E0((__int64)lpMultiByteStr_8);
    }
    if ( v19 )
    {
      v21 = (int *)(v8 + 4);
      if ( v8[7] > 7u )
        v21 = (int *)v8[4];
      v22 = (char *)v21 + 2 * v8[6];
      v23 = (__int64)v22;
      v24 = sub_1E5DCC7A4E0(v21, v22);
      if ( v24 != (int *)v22 )
      {
        do
        {
          if ( *(_WORD *)v24 != 92 && *(_WORD *)v24 != 47 )
            break;
          v24 = (int *)((char *)v24 + 2);
        }
        while ( v24 != (int *)v22 );
        if ( v24 != (int *)v22 )
        {
          do
          {
            v25 = (int *)(v23 - 2);
            v26 = *(_WORD *)(v23 - 2);
            if ( v26 == 92 )
              break;
            if ( v26 == 47 )
              break;
            v23 -= 2;
          }
          while ( v24 != v25 );
        }
      }
      *(_OWORD *)lpWideCharStr = 0;
      memset(&cchWideChar, 0, sizeof(cchWideChar));
      sub_1E5DCC86CD0((unsigned __int64 *)lpWideCharStr, v23, (__int64)&v22[-v23] >> 1);
      v27 = v4 | 0x380;
      v28 = (const WCHAR *)lpWideCharStr;
      if ( cchWideChar.m128i_i64[1] > 7uLL )
        v28 = lpWideCharStr[0];
      v29 = cchWideChar.m128i_i64[0];
      v30 = sub_1E5DD0A0D10();
      v31 = v30;
      *(_OWORD *)lpMultiByteStr_8 = 0;
      v44 = 0;
      v45 = 15;
      LOBYTE(lpMultiByteStr_8[0]) = 0;
      v32 = v27 | 0x2000;
      if ( v29 )
      {
        if ( v29 > 0x7FFFFFFF )
          sub_1E5DCC64030(22);
        v33 = sub_1E5DD0A0D80(v30, v28, v29, nullptr, 0);
        v34 = v33;
        if ( HIDWORD(v33) )
          sub_1E5DCC7A310(SHIDWORD(v33));
        if ( (int)v33 > v44 )
        {
          sub_1E5DCC36B40((unsigned __int64 *)lpMultiByteStr_8, (int)v33 - v44, 0);
        }
        else
        {
          v44 = (int)v33;
          v35 = lpMultiByteStr_8;
          if ( v45 > 0xF )
            v35 = (LPSTR *)lpMultiByteStr_8[0];
          *((_BYTE *)v35 + v34) = 0;
        }
        v36 = (CHAR *)lpMultiByteStr_8;
        if ( v45 > 0xF )
          v36 = lpMultiByteStr_8[0];
        v55 = (unsigned __int64)sub_1E5DD0A0D80(v31, v28, v29, v36, v34) >> 32;
        if ( v55 )
          goto LABEL_99;
      }
      v4 = v32 & 0xFFFFC3FF | 0x1C00;
      v2 = a1;
      sub_1E5DCC384D0(a1, (__int128 *)lpMultiByteStr_8);
      if ( v45 > 0xF )
      {
        v37 = lpMultiByteStr_8[0];
        if ( v45 + 1 >= 0x1000 )
        {
          v37 = *((CHAR **)lpMultiByteStr_8[0] - 1);
          if ( (unsigned __int64)(lpMultiByteStr_8[0] - v37 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEA625ELL);
          }
        }
        sub_1E5DD09C290(v37);
      }
      v44 = 0;
      v45 = 15;
      LOBYTE(lpMultiByteStr_8[0]) = 0;
      if ( cchWideChar.m128i_i64[1] > 7uLL )
      {
        v38 = (WCHAR *)lpWideCharStr[0];
        if ( (unsigned __int64)(2 * cchWideChar.m128i_i64[1] + 2) >= 0x1000 )
        {
          v38 = *((WCHAR **)lpWideCharStr[0] - 1);
          if ( (unsigned __int64)((char *)lpWideCharStr[0] - (char *)v38 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v38);
      }
    }
    else
    {
      v2 = a1;
    }
    v39 = sub_1E5DCC7C410((__int64 *)&v48);
    if ( v39 )
      sub_1E5DCC7C0C0(v40, v39);
  }
  v41 = *((volatile signed __int32 **)&v48 + 1);
  if ( *((_QWORD *)&v48 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v41)(v41);
      if ( _InterlockedExchangeAdd(v41 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 8LL))(v41);
    }
  }
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return v2;
}

