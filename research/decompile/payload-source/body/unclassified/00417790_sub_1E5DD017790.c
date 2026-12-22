// RVA 0x417790  size 439 B  kind function
// class -
// symbol sub_1E5DD017790  category unclassified
// body is Hex-Rays output, unmodified: 00417790.c
// RVA 0x417790  EA 0x1E5DD017790  size 439
// name sub_1E5DD017790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD017790(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // r13
  _BYTE *v5; // rsi
  _QWORD *v6; // rbx
  _BYTE *v7; // rax
  u_short v8; // ax
  __int16 v9; // r14
  char v10; // r15
  u_short v11; // ax
  _BYTE *v12; // r9
  int Error; // eax
  int v14; // eax

  if ( a2 == 31 )
  {
    v2 = *(_QWORD *)(a1 + 456);
    v4 = *(_QWORD *)(a1 + 24);
    v5 = (_BYTE *)(v2 + 7240);
    v6 = (_QWORD *)(v2 + 7752);
    *(_QWORD *)(v2 + 7752) = v2 + 7240;
    v7 = (_BYTE *)(v2 + 7240);
    if ( v2 + 7240 < (unsigned __int64)(v2 + 7752) )
    {
      v7 = (_BYTE *)(v2 + 7241);
      *v5 = -1;
      *v6 = v2 + 7241;
    }
    if ( v7 < (_BYTE *)v6 )
    {
      *v7 = -6;
      if ( ++*v6 < (unsigned __int64)v6 )
        *(_BYTE *)(*v6)++ = 31;
    }
    v8 = htons(*(_WORD *)(v2 + 7192));
    v9 = HIBYTE(v8);
    v10 = v8;
    v11 = htons(*(_WORD *)(v2 + 7194));
    v12 = (_BYTE *)*v6;
    if ( *v6 < (unsigned __int64)v6 )
    {
      *v12 = v10;
      v12 = (_BYTE *)++*v6;
    }
    if ( v12 < (_BYTE *)v6 )
    {
      *v12 = v9;
      v12 = (_BYTE *)++*v6;
    }
    if ( v12 < (_BYTE *)v6 )
    {
      *v12 = v11;
      v12 = (_BYTE *)++*v6;
      if ( *v6 < (unsigned __int64)v6 )
      {
        *v12 = HIBYTE(v11);
        v12 = (_BYTE *)++*v6;
        if ( *v6 < (unsigned __int64)v6 )
        {
          *v12 = -1;
          v12 = (_BYTE *)++*v6;
          if ( *v6 < (unsigned __int64)v6 )
          {
            *v12 = -16;
            v12 = (_BYTE *)(*v6 + 1LL);
          }
        }
      }
    }
    *(_QWORD *)(v2 + 7760) = v12;
    *v6 = v5;
    sub_1E5DD017240(a1, 62, (const char *)(v2 + 7242), v12 - v5 - 2);
    if ( send(*(_QWORD *)(v4 + 568), (const char *)(v2 + 7240), 3, 0) < 0 )
    {
      Error = WSAGetLastError();
      sub_1E5DCFE90A0(a1, "Sending data failed (%d)", Error);
    }
    sub_1E5DD017610(a1, (_BYTE *)(v2 + 7243), 4);
    if ( send(*(_QWORD *)(v4 + 568), (const char *)(v2 + 7247), 2, 0) < 0 )
    {
      v14 = WSAGetLastError();
      sub_1E5DCFE90A0(a1, "Sending data failed (%d)", v14);
    }
  }
}

