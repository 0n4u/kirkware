// RVA 0x4a5da0  size 896 B  kind function
// class -
// symbol sub_1E5DD0A5DA0  category unclassified
// body is Hex-Rays output, unmodified: 004a5da0.c
// RVA 0x4A5DA0  EA 0x1E5DD0A5DA0  size 896
// name sub_1E5DD0A5DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A5DA0(
        const WCHAR *a1,
        DWORD a2,
        const CHAR *a3,
        int a4,
        const CHAR *lpMultiByteStr,
        int a6,
        UINT CodePage)
{
  int v7; // edi
  int v9; // esi
  BYTE *LeadByte; // rax
  BYTE *v12; // rax
  int v13; // eax
  int cchWideChar; // r13d
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  void *v17; // rsp
  DWORD *lpWideCharStr; // rbx
  DWORD *v19; // rax
  int v20; // eax
  int v21; // r15d
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  void *v25; // rsp
  DWORD *p_dwCmpFlags; // rdi
  DWORD *v27; // rax
  DWORD *v28; // r14
  DWORD *v29; // rcx
  bool v30; // zf
  unsigned int v31; // edi
  _BYTE v32[32]; // [rsp+0h] [rbp-50h] BYREF
  DWORD dwCmpFlags; // [rsp+50h] [rbp+0h] BYREF
  LPCCH v34; // [rsp+58h] [rbp+8h]
  LPCWSTR lpLocaleName; // [rsp+60h] [rbp+10h]
  struct _cpinfo CPInfo; // [rsp+68h] [rbp+18h] BYREF

  v7 = a4;
  dwCmpFlags = a2;
  lpLocaleName = a1;
  v34 = lpMultiByteStr;
  if ( a4 <= 0 )
  {
    if ( a4 < -1 )
      return 0;
  }
  else
  {
    v7 = sub_1E5DD0DC1F0(a3, a4);
  }
  v9 = a6;
  if ( a6 <= 0 )
  {
    if ( a6 < -1 )
      return 0;
  }
  else
  {
    v9 = sub_1E5DD0DC1F0(lpMultiByteStr, a6);
  }
  if ( !v7 || !v9 )
  {
    if ( v7 == v9 )
      return 2;
    if ( v9 > 1 )
      return 1;
    if ( v7 > 1 )
      return 3;
    if ( !GetCPInfo(CodePage, &CPInfo) )
      return 0;
    if ( v7 > 0 )
    {
      if ( CPInfo.MaxCharSize >= 2 )
      {
        LeadByte = CPInfo.LeadByte;
        if ( CPInfo.LeadByte[0] )
        {
          while ( LeadByte[1] )
          {
            if ( (unsigned int)*a3 >= *LeadByte && (unsigned int)*a3 <= LeadByte[1] )
              return 2;
            LeadByte += 2;
            if ( !*LeadByte )
              return 3;
          }
        }
      }
      return 3;
    }
    if ( v9 > 0 )
    {
      if ( CPInfo.MaxCharSize >= 2 )
      {
        v12 = CPInfo.LeadByte;
        if ( CPInfo.LeadByte[0] )
        {
          while ( v12[1] )
          {
            if ( (unsigned int)*lpMultiByteStr >= *v12 && (unsigned int)*lpMultiByteStr <= v12[1] )
              return 2;
            v12 += 2;
            if ( !*v12 )
              return 1;
          }
        }
      }
      return 1;
    }
  }
  v13 = MultiByteToWideChar(CodePage, 9u, a3, v7, nullptr, 0);
  cchWideChar = v13;
  if ( !v13 )
    return 0;
  v15 = (2LL * v13 + 16) & -(__int64)(2LL * v13 < (unsigned __int64)(2LL * v13 + 16));
  if ( !v15 )
    return 0;
  if ( v15 > 0x400 )
  {
    v19 = (DWORD *)sub_1E5DD0CB000(v15);
    lpWideCharStr = v19;
    if ( !v19 )
      goto LABEL_39;
    *v19 = 56797;
  }
  else
  {
    v16 = v15 + 15;
    if ( v15 + 15 < v15 )
      v16 = 0xFFFFFFFFFFFFFF0LL;
    v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
    lpWideCharStr = &dwCmpFlags;
    if ( v32 == (_BYTE *)-80LL )
      return 0;
    dwCmpFlags = 52428;
  }
  lpWideCharStr += 4;
LABEL_39:
  if ( !lpWideCharStr )
    return 0;
  if ( !MultiByteToWideChar(CodePage, 1u, a3, v7, (LPWSTR)lpWideCharStr, cchWideChar) )
    goto LABEL_61;
  v20 = MultiByteToWideChar(CodePage, 9u, lpMultiByteStr, v9, nullptr, 0);
  v21 = v20;
  if ( !v20 )
    goto LABEL_61;
  v22 = 2LL * v20 + 16;
  v23 = v22 & -(__int64)(2LL * v20 < v22);
  if ( !v23 )
    goto LABEL_61;
  if ( v23 > 0x400 )
  {
    v27 = (DWORD *)sub_1E5DD0CB000(v22 & -(__int64)(2LL * v20 < v22));
    p_dwCmpFlags = v27;
    if ( !v27 )
      goto LABEL_51;
    *v27 = 56797;
  }
  else
  {
    v24 = v23 + 15;
    if ( v23 + 15 < v23 )
      v24 = 0xFFFFFFFFFFFFFF0LL;
    v25 = alloca(v24 & 0xFFFFFFFFFFFFFFF0uLL);
    p_dwCmpFlags = &dwCmpFlags;
    if ( v32 == (_BYTE *)-80LL )
      goto LABEL_61;
    dwCmpFlags = 52428;
  }
  p_dwCmpFlags += 4;
LABEL_51:
  if ( !p_dwCmpFlags )
  {
LABEL_61:
    v29 = lpWideCharStr - 4;
    v30 = *(lpWideCharStr - 4) == 56797;
LABEL_62:
    if ( v30 )
      sub_1E5DD0C58E0(v29);
    return 0;
  }
  v28 = p_dwCmpFlags - 4;
  if ( !MultiByteToWideChar(CodePage, 1u, v34, v9, (LPWSTR)p_dwCmpFlags, v21) )
  {
    if ( *v28 == 56797 )
      sub_1E5DD0C58E0(v28);
    v29 = lpWideCharStr - 4;
    v30 = *(lpWideCharStr - 4) == 56797;
    goto LABEL_62;
  }
  v31 = CompareStringEx(
          lpLocaleName,
          dwCmpFlags,
          (LPCWCH)lpWideCharStr,
          cchWideChar,
          (LPCWCH)p_dwCmpFlags,
          v21,
          nullptr,
          nullptr,
          0);
  if ( *v28 == 56797 )
    sub_1E5DD0C58E0(v28);
  if ( *(lpWideCharStr - 4) == 56797 )
    sub_1E5DD0C58E0(lpWideCharStr - 4);
  return v31;
}

