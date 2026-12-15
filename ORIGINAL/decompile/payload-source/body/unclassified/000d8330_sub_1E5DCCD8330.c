// RVA 0xd8330  size 430 B  kind function
// class -
// symbol sub_1E5DCCD8330  category unclassified
// body is Hex-Rays output, unmodified: 000d8330.c
// RVA 0xD8330  EA 0x1E5DCCD8330  size 430
// name sub_1E5DCCD8330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD8330(INT AddressFamily, LPCCH lpMultiByteStr, _OWORD *a3, _DWORD *a4, _OWORD *a5)
{
  _OWORD *v5; // rdi
  __int64 result; // rax
  __int64 v10; // rax
  int cchWideChar; // edx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  void *v16; // rsp
  void *v17; // rsp
  INT v18; // r15d
  __int64 (__fastcall ***v19)(); // rbx
  int Error; // eax
  _DWORD *v21; // rcx
  WCHAR WideCharStr[8]; // [rsp+30h] [rbp+0h] BYREF
  _BYTE Address[24]; // [rsp+40h] [rbp+10h] BYREF
  int v24; // [rsp+58h] [rbp+28h]
  int AddressLength; // [rsp+100h] [rbp+D0h] BYREF
  _DWORD *v26; // [rsp+118h] [rbp+E8h]

  v26 = a4;
  v5 = a5;
  WSASetLastError(0);
  if ( AddressFamily != 2 && AddressFamily != 23 )
  {
    wcscpy(WideCharStr, L"✿");
    *(_QWORD *)&WideCharStr[4] = sub_1E5DCCD6340();
    *v5 = *(_OWORD *)WideCharStr;
    return -1;
  }
  AddressLength = 128;
  v10 = -1;
  while ( lpMultiByteStr[++v10] != 0 )
    ;
  cchWideChar = v10 + 1;
  v13 = 2LL * ((int)v10 + 1);
  v14 = v13 + 15;
  if ( v13 + 15 < v13 )
    v14 = 0xFFFFFFFFFFFFFF0LL;
  v15 = v14 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = alloca(v15);
  v17 = alloca(v15);
  MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, cchWideChar);
  v18 = WSAStringToAddressW(WideCharStr, AddressFamily, nullptr, (LPSOCKADDR)Address, &AddressLength);
  v19 = sub_1E5DCCD6340();
  Error = WSAGetLastError();
  *(_QWORD *)&WideCharStr[4] = v19;
  *(_DWORD *)WideCharStr = Error;
  *v5 = *(_OWORD *)WideCharStr;
  if ( AddressFamily != 2 )
  {
    if ( v18 != -1 )
    {
      v21 = v26;
      *a3 = *(_OWORD *)&Address[8];
      if ( v21 )
        *v21 = v24;
      goto LABEL_16;
    }
LABEL_13:
    if ( !*(_DWORD *)v5 )
    {
      wcscpy(WideCharStr, L"✦");
      *(_QWORD *)&WideCharStr[4] = sub_1E5DCCD6340();
      *v5 = *(_OWORD *)WideCharStr;
    }
    goto LABEL_17;
  }
  if ( v18 == -1 )
  {
    if ( !(unsigned int)sub_1E5DD16BEE0(lpMultiByteStr, "255.255.255.255") )
    {
      *(_DWORD *)a3 = -1;
      *(_DWORD *)v5 = 0;
    }
    goto LABEL_13;
  }
  *(_DWORD *)a3 = *(_DWORD *)&Address[4];
LABEL_16:
  *(_DWORD *)v5 = 0;
LABEL_17:
  result = 1;
  if ( v18 == -1 )
    return 0xFFFFFFFFLL;
  return result;
}

