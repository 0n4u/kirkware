// RVA 0x431ab0  size 391 B  kind function
// class -
// symbol sub_1E5DD031AB0  category unclassified
// body is Hex-Rays output, unmodified: 00431ab0.c
// RVA 0x431AB0  EA 0x1E5DD031AB0  size 391
// name sub_1E5DD031AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD031AB0(PCSTR pszAddrString, u_short a2)
{
  __int64 v4; // rbx
  bool v5; // zf
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int128 v14; // xmm0
  int pAddrBuf; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+28h] [rbp-30h] BYREF

  if ( inet_pton(2, pszAddrString, &pAddrBuf) <= 0 )
  {
    if ( inet_pton(23, pszAddrString, &v16) <= 0 )
    {
      return 0;
    }
    else
    {
      v10 = -1;
      do
        v5 = pszAddrString[++v10] == 0;
      while ( !v5 );
      result = off_1E5DD2F6DB8(1);
      v11 = result;
      if ( result )
      {
        v12 = result + 48;
        *(_QWORD *)(v11 + 32) = v12;
        *(_QWORD *)(v11 + 24) = v12 + 28;
        memmove((void *)(v12 + 28), pszAddrString, v10 + 1);
        v13 = *(_QWORD *)(v11 + 32);
        *(_DWORD *)(v11 + 4) = 23;
        *(_DWORD *)(v11 + 8) = 1;
        *(_DWORD *)(v11 + 16) = 28;
        v14 = v16;
        *(_WORD *)v13 = 23;
        *(_OWORD *)(v13 + 8) = v14;
        *(_WORD *)(v13 + 2) = htons(a2);
        return v11;
      }
    }
  }
  else
  {
    v4 = -1;
    do
      v5 = pszAddrString[++v4] == 0;
    while ( !v5 );
    result = off_1E5DD2F6DB8(1);
    v7 = result;
    if ( result )
    {
      v8 = result + 48;
      *(_QWORD *)(v7 + 32) = v8;
      *(_QWORD *)(v7 + 24) = v8 + 16;
      memmove((void *)(v8 + 16), pszAddrString, v4 + 1);
      v9 = *(_QWORD *)(v7 + 32);
      *(_DWORD *)(v7 + 4) = 2;
      *(_DWORD *)(v7 + 8) = 1;
      *(_DWORD *)(v7 + 16) = 16;
      *(_DWORD *)(v9 + 4) = pAddrBuf;
      *(_WORD *)v9 = 2;
      *(_WORD *)(v9 + 2) = htons(a2);
      return v7;
    }
  }
  return result;
}

