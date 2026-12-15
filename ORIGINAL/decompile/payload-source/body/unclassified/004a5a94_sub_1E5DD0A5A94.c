// RVA 0x4a5a94  size 777 B  kind function
// class -
// symbol sub_1E5DD0A5A94  category unclassified
// body is Hex-Rays output, unmodified: 004a5a94.c
// RVA 0x4A5A94  EA 0x1E5DD0A5A94  size 777
// name sub_1E5DD0A5A94
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A5A94(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCCH lpMultiByteStr,
        int a4,
        LPWSTR lpDestStr,
        int cchDest,
        UINT CodePage,
        int a8)
{
  int v8; // edi
  int v12; // eax
  bool v13; // cc
  int v14; // eax
  int v15; // r14d
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  void *v18; // rsp
  WCHAR *v19; // rbx
  WCHAR *v20; // rax
  int v22; // eax
  unsigned int v23; // esi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  void *v27; // rsp
  WCHAR *v28; // rdi
  WCHAR *v29; // rax
  WCHAR *v30; // rcx
  bool v31; // zf
  _BYTE v32[32]; // [rsp+0h] [rbp-50h] BYREF
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-30h]
  int cchWideChar; // [rsp+28h] [rbp-28h]
  LPNLSVERSIONINFO lpVersionInformation; // [rsp+30h] [rbp-20h]
  LPVOID lpReserved; // [rsp+38h] [rbp-18h]
  _DWORD v37[8]; // [rsp+50h] [rbp+0h] BYREF

  v8 = a4;
  if ( a4 > 0 )
  {
    v12 = sub_1E5DD0DC1F0(lpMultiByteStr, a4);
    v13 = v12 < v8;
    v8 = v12 + 1;
    if ( !v13 )
      v8 = v12;
  }
  v14 = MultiByteToWideChar(CodePage, a8 != 0 ? 9 : 1, lpMultiByteStr, v8, nullptr, 0);
  v15 = v14;
  if ( !v14 )
    return 0;
  v16 = (2LL * v14 + 16) & -(__int64)(2LL * v14 < (unsigned __int64)(2LL * v14 + 16));
  if ( !v16 )
    return 0;
  if ( v16 > 0x400 )
  {
    v20 = (WCHAR *)sub_1E5DD0CB000(v16);
    v19 = v20;
    if ( !v20 )
      goto LABEL_14;
    *(_DWORD *)v20 = 56797;
  }
  else
  {
    v17 = v16 + 15;
    if ( v16 + 15 < v16 )
      v17 = 0xFFFFFFFFFFFFFF0LL;
    v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
    v19 = (WCHAR *)v37;
    if ( v32 == (_BYTE *)-80LL )
      return 0;
    v37[0] = 52428;
  }
  v19 += 8;
LABEL_14:
  if ( !v19 )
    return 0;
  if ( !MultiByteToWideChar(CodePage, 1u, lpMultiByteStr, v8, v19, v15)
    || (v22 = LCMapStringEx(lpLocaleName, dwMapFlags, v19, v15, nullptr, 0, nullptr, nullptr, 0), (v23 = v22) == 0) )
  {
    if ( *((_DWORD *)v19 - 4) == 56797 )
      sub_1E5DD0C58E0(v19 - 8);
    return 0;
  }
  if ( (dwMapFlags & 0x400) != 0 )
  {
    if ( cchDest && v22 <= cchDest )
      LCMapStringEx(lpLocaleName, dwMapFlags, v19, v15, lpDestStr, cchDest, nullptr, nullptr, 0);
    goto LABEL_43;
  }
  v24 = 2LL * v22 + 16;
  v25 = v24 & -(__int64)(2LL * v22 < v24);
  if ( v25 )
  {
    if ( v25 > 0x400 )
    {
      v29 = (WCHAR *)sub_1E5DD0CB000(v24 & -(__int64)(2LL * v22 < v24));
      v28 = v29;
      if ( !v29 )
        goto LABEL_33;
      *(_DWORD *)v29 = 56797;
    }
    else
    {
      v26 = v25 + 15;
      if ( v25 + 15 < v25 )
        v26 = 0xFFFFFFFFFFFFFF0LL;
      v27 = alloca(v26 & 0xFFFFFFFFFFFFFFF0uLL);
      v28 = (WCHAR *)v37;
      if ( v32 == (_BYTE *)-80LL )
        goto LABEL_43;
      v37[0] = 52428;
    }
    v28 += 8;
LABEL_33:
    if ( v28 )
    {
      if ( !LCMapStringEx(lpLocaleName, dwMapFlags, v19, v15, v28, v23, nullptr, nullptr, 0) )
      {
        if ( *((_DWORD *)v28 - 4) == 56797 )
          sub_1E5DD0C58E0(v28 - 8);
        v30 = v19 - 8;
        v31 = *((_DWORD *)v19 - 4) == 56797;
        goto LABEL_44;
      }
      lpReserved = nullptr;
      lpVersionInformation = nullptr;
      if ( cchDest )
      {
        cchWideChar = cchDest;
        lpWideCharStr = lpDestStr;
      }
      else
      {
        cchWideChar = 0;
        lpWideCharStr = nullptr;
      }
      v23 = WideCharToMultiByte(
              CodePage,
              0,
              v28,
              v23,
              (LPSTR)lpWideCharStr,
              cchWideChar,
              (LPCCH)lpVersionInformation,
              (LPBOOL)lpReserved);
      if ( *((_DWORD *)v28 - 4) == 56797 )
        sub_1E5DD0C58E0(v28 - 8);
    }
  }
LABEL_43:
  v30 = v19 - 8;
  v31 = *((_DWORD *)v19 - 4) == 56797;
LABEL_44:
  if ( v31 )
    sub_1E5DD0C58E0(v30);
  return v23;
}

