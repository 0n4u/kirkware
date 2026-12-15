// RVA 0x4306f0  size 381 B  kind function
// class -
// symbol sub_1E5DD0306F0  category unclassified
// body is Hex-Rays output, unmodified: 004306f0.c
// RVA 0x4306F0  EA 0x1E5DD0306F0  size 381
// name sub_1E5DD0306F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0306F0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  CHAR *v4; // rdi
  size_t v5; // rbx
  __int64 v6; // rax
  CHAR *v7; // r14
  int v8; // ebp
  char *v9; // rsi
  CHAR v10; // al
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // rax
  _BYTE pAddrBuf[16]; // [rsp+20h] [rbp-58h] BYREF

  if ( a3 < 4 )
    return 22;
  v4 = (CHAR *)(a2 + 1);
  v5 = a3 - 2;
  v6 = sub_1E5DD0D5E70(a2 + 1, "0123456789abcdefABCDEF:.");
  if ( v5 != v6 )
  {
    v7 = &v4[v6];
    v5 = v6;
    if ( v4[v6] != 37 )
      return 22;
    v8 = 0;
    v9 = v7 + 1;
    if ( !(unsigned int)sub_1E5DD16BE50(v7 + 1, "25", 2) )
    {
      v10 = v7[3];
      if ( v10 )
      {
        if ( v10 != 93 )
          v9 = v7 + 3;
      }
    }
    v11 = *v9;
    if ( !*v9 )
      return 22;
    v12 = 0;
    do
    {
      if ( v11 == 93 )
        break;
      if ( v12 >= 15 )
        break;
      ++v9;
      pAddrBuf[v12] = v11;
      ++v8;
      ++v12;
      v11 = *v9;
    }
    while ( *v9 );
    if ( !v8 || *v9 != 93 )
      return 22;
    if ( (unsigned __int64)v8 >= 0x10 )
      sub_1E5DD09CAD8(v12);
    pAddrBuf[v8] = 0;
    v13 = off_1E5DD2F6DB0(pAddrBuf);
    *(_QWORD *)(a1 + 40) = v13;
    if ( !v13 )
      return 7;
    *(_WORD *)v7 = 93;
  }
  v4[v5] = 0;
  if ( inet_pton(23, v4, pAddrBuf) != 1 )
    return 22;
  if ( inet_ntop(23, pAddrBuf, v4, v5) )
  {
    v5 = -1;
    do
      ++v5;
    while ( v4[v5] );
    v4[v5 + 1] = 0;
  }
  v4[v5] = 93;
  return 0;
}

