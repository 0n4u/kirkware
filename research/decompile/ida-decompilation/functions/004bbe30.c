// RVA 0x4BBE30  EA 0x1E5DD0BBE30  size 582
// name sub_1E5DD0BBE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__stdcall *__fastcall sub_1E5DD0BBE30(
        __int64 a1,
        void (__stdcall *a2)(PADDRINFOA pAddrInfo),
        const CHAR *a3,
        int a4,
        __int64 a5))(PADDRINFOA pAddrInfo)
{
  _BYTE *v7; // r10
  unsigned int v8; // r9d
  const CHAR *v9; // rdx
  INT v10; // eax
  __int64 v11; // r8
  PADDRINFOA v12; // rbx
  __int64 v13; // rcx
  void (__stdcall *v14)(PADDRINFOA); // rax
  CHAR *v15; // rcx
  _BYTE v17[8]; // [rsp+40h] [rbp-61h] BYREF
  void (__stdcall *v18)(PADDRINFOA); // [rsp+48h] [rbp-59h] BYREF
  PADDRINFOA ppResult; // [rsp+50h] [rbp-51h] BYREF
  ADDRINFOA pHints; // [rsp+60h] [rbp-41h] BYREF
  __int64 v21; // [rsp+90h] [rbp-11h]
  PCSTR pServiceName[3]; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+Fh]
  PADDRINFOA v24; // [rsp+B8h] [rbp+17h]
  void (__stdcall **v25)(PADDRINFOA); // [rsp+C0h] [rbp+1Fh]
  char v26; // [rsp+C8h] [rbp+27h]
  _BYTE v27[3]; // [rsp+CDh] [rbp+2Ch] BYREF

  v18 = a2;
  memset(&pHints.ai_protocol, 0, 36);
  *(_QWORD *)&pHints.ai_flags = 1032;
  pHints.ai_socktype = 1;
  v7 = v27;
  if ( a4 >= 0 )
  {
    do
    {
      *--v7 = a4 % 0xAu + 48;
      a4 /= 0xAu;
    }
    while ( a4 );
  }
  else
  {
    v8 = -a4;
    do
    {
      *--v7 = v8 % 0xA + 48;
      v8 /= 0xAu;
    }
    while ( v8 );
    *--v7 = 45;
  }
  sub_1E5DCC1EC10(pServiceName, v7, v27, v17);
  v9 = (const CHAR *)pServiceName;
  if ( v23 > 0xF )
    v9 = pServiceName[0];
  if ( *((_QWORD *)a3 + 3) > 0xFu )
    a3 = *(const CHAR **)a3;
  v10 = getaddrinfo(a3, v9, &pHints, &ppResult);
  if ( v10 )
  {
    FormatMessageA(0x12FFu, nullptr, v10, 0x400u, Buffer, 0x400u, nullptr);
    v11 = -1;
    do
      ++v11;
    while ( Buffer[v11] );
    sub_1E5DCC2A700(a5, Buffer, v11);
    v12 = nullptr;
    ppResult = nullptr;
  }
  else
  {
    v12 = ppResult;
  }
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  v18 = freeaddrinfo;
  v24 = v12;
  v25 = &v18;
  v26 = 1;
  v13 = sub_1E5DD09BEE4(32);
  v21 = v13;
  if ( v13 )
  {
    v14 = v18;
    *(_OWORD *)v13 = 0;
    *(_DWORD *)(v13 + 8) = 1;
    *(_DWORD *)(v13 + 12) = 1;
    *(_QWORD *)v13 = &std::_Ref_count_resource<addrinfo *,void (*)(addrinfo *)>::`vftable';
    *(_QWORD *)(v13 + 16) = v14;
    *(_QWORD *)(v13 + 24) = v12;
  }
  else
  {
    v13 = 0;
  }
  *(_QWORD *)a2 = v12;
  *((_QWORD *)a2 + 1) = v13;
  if ( v23 > 0xF )
  {
    v15 = (CHAR *)pServiceName[0];
    if ( v23 + 1 >= 0x1000 )
    {
      v15 = *((CHAR **)pServiceName[0] - 1);
      if ( (unsigned __int64)(pServiceName[0] - (PCSTR)v15 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v15, v23 + 40);
    }
    sub_1E5DD09C290(v15);
  }
  return a2;
}

