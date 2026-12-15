// RVA 0x4187d0  size 516 B  kind function
// class -
// symbol sub_1E5DD0187D0  category unclassified
// body is Hex-Rays output, unmodified: 004187d0.c
// RVA 0x4187D0  EA 0x1E5DD0187D0  size 516
// name sub_1E5DD0187D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0187D0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r15
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 result; // rax
  int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // rax
  int Error; // eax
  const char *v13; // rax
  __int64 v14; // rbp
  _DWORD *v15; // rbx
  _BYTE v16[256]; // [rsp+20h] [rbp-148h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  *a2 = 0;
  if ( !*(_QWORD *)(v2 + 1688) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = off_1E5DD2F6DB8(1);
    *(_QWORD *)(v5 + 1688) = v6;
    v7 = v6;
    if ( !v6 )
      return 27;
    v9 = 512;
    if ( *(_DWORD *)(a1 + 776) )
      v9 = *(_DWORD *)(a1 + 776);
    if ( !*(_QWORD *)(v6 + 336) )
    {
      v10 = off_1E5DD2F6DB8(1);
      *(_QWORD *)(v7 + 336) = v10;
      if ( !v10 )
        return 27;
    }
    if ( !*(_QWORD *)(v7 + 344) )
    {
      v11 = off_1E5DD2F6DB8(1);
      *(_QWORD *)(v7 + 344) = v11;
      if ( !v11 )
        return 27;
    }
    sub_1E5DD004D60(v5, 1);
    *(_QWORD *)(v7 + 16) = a1;
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(v5 + 568);
    *(_DWORD *)v7 = 0;
    *(_DWORD *)(v7 + 8) = -100;
    *(_DWORD *)(v7 + 324) = 512;
    *(_DWORD *)(v7 + 328) = v9;
    *(_WORD *)(v7 + 56) = **(_WORD **)(v5 + 80);
    sub_1E5DD019AA0(v7);
    if ( !*(_BYTE *)(v5 + 972) )
    {
      if ( bind(*(_QWORD *)(v7 + 24), (const struct sockaddr *)(v7 + 56), *(_DWORD *)(*(_QWORD *)(v5 + 80) + 12LL)) )
      {
        Error = WSAGetLastError();
        v13 = sub_1E5DD0126F0(Error, v16, 256);
        sub_1E5DCFE90A0(a1, "bind() failed; %s", v13);
        return 7;
      }
      *(_BYTE *)(v5 + 972) = 1;
    }
    sub_1E5DD007120(a1);
    *a2 = 1;
  }
  v14 = *(_QWORD *)(v2 + 1688);
  if ( !v14 )
    return 71;
  v15 = *(_DWORD **)(*(_QWORD *)(a1 + 24) + 1688LL);
  *a2 = 0;
  result = sub_1E5DD019BA0(v15, 0);
  if ( *v15 == 3 )
  {
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    if ( (_DWORD)result )
      return result;
    sub_1E5DD018AC0(a1, a2);
  }
  return sub_1E5DD019C50(*(unsigned int *)(v14 + 8));
}

