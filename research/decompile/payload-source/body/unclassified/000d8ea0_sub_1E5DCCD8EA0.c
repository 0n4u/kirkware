// RVA 0xd8ea0  size 429 B  kind function
// class -
// symbol sub_1E5DCCD8EA0  category unclassified
// body is Hex-Rays output, unmodified: 000d8ea0.c
// RVA 0xD8EA0  EA 0x1E5DCCD8EA0  size 429
// name sub_1E5DCCD8EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD8EA0(__int64 a1, const CHAR *a2, _OWORD *a3)
{
  __int64 v6; // rax
  int cchWideChar; // edx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  INT v14; // edi
  __int64 (__fastcall ***v15)(); // rbx
  int Error; // eax
  int v17; // eax
  __int128 v18; // xmm0
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  bool v22; // cc
  int v23; // eax
  WCHAR WideCharStr[8]; // [rsp+30h] [rbp+0h] BYREF
  _BYTE Address[24]; // [rsp+40h] [rbp+10h] BYREF
  int v27; // [rsp+58h] [rbp+28h]
  __int128 AddressLength; // [rsp+F0h] [rbp+C0h] BYREF

  WSASetLastError(0);
  v6 = -1;
  LODWORD(AddressLength) = 128;
  while ( a2[++v6] != 0 )
    ;
  cchWideChar = v6 + 1;
  v9 = 2LL * ((int)v6 + 1);
  v10 = v9 + 15;
  if ( v9 + 15 < v9 )
    v10 = 0xFFFFFFFFFFFFFF0LL;
  v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
  v12 = alloca(v11);
  v13 = alloca(v11);
  MultiByteToWideChar(0, 0, a2, -1, WideCharStr, cchWideChar);
  v14 = WSAStringToAddressW(WideCharStr, 23, nullptr, (LPSOCKADDR)Address, (LPINT)&AddressLength);
  v15 = sub_1E5DCCD6340();
  Error = WSAGetLastError();
  *(_QWORD *)&WideCharStr[4] = v15;
  *(_DWORD *)WideCharStr = Error;
  *a3 = *(_OWORD *)WideCharStr;
  v17 = *(_DWORD *)a3;
  if ( v14 == -1 )
  {
    if ( !v17 )
    {
      wcscpy(WideCharStr, L"✦");
      *(_QWORD *)&WideCharStr[4] = sub_1E5DCCD6340();
      *a3 = *(_OWORD *)WideCharStr;
      v17 = *(_DWORD *)a3;
    }
    if ( v17 )
    {
      v20 = sub_1E5DCCD8330(2, a2, &AddressLength, nullptr, a3);
      v21 = AddressLength;
      v22 = v20 <= 0;
      v23 = *(_DWORD *)a3;
      if ( v22 )
        v21 = 0;
      *(_DWORD *)a1 = 0;
      if ( v23 )
        *(_DWORD *)(a1 + 4) = 0;
      else
        *(_DWORD *)(a1 + 4) = v21;
      *(_OWORD *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 24) = 0;
    }
    else
    {
      *(_QWORD *)a1 = 1;
      *(_OWORD *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 24) = 0;
    }
  }
  else
  {
    v18 = *(_OWORD *)&Address[8];
    v19 = v27;
    *(_DWORD *)a3 = 0;
    *(_QWORD *)a1 = 1;
    *(_OWORD *)(a1 + 8) = v18;
    *(_DWORD *)(a1 + 24) = v19;
  }
  return a1;
}

