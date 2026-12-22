// RVA 0x561390  size 489 B  kind function
// class -
// symbol sub_1E5DD161390  category unclassified
// body is Hex-Rays output, unmodified: 00561390.c
// RVA 0x561390  EA 0x1E5DD161390  size 489
// name sub_1E5DD161390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD161390(__int64 a1, unsigned __int8 *a2, _DWORD *a3)
{
  unsigned __int64 v5; // rsi
  size_t v6; // rbp
  __int64 v7; // rbx
  int v8; // r15d
  int v9; // r12d
  __int64 v10; // rdi
  INT v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // rax
  _BYTE pAddrBuf[16]; // [rsp+20h] [rbp-58h] BYREF

  v5 = -1;
  do
    ++v5;
  while ( a2[v5] );
  if ( (*(_BYTE *)(a1 + 640) & 0x20) != 0 )
  {
    v6 = 0;
    v7 = a1 + 448;
    v8 = 0;
    v9 = 0;
    v10 = a1 + 448;
    if ( a1 != -448 )
    {
      do
      {
        switch ( *(_BYTE *)v10 & 0x1F )
        {
          case 2:
            if ( !(unsigned int)sub_1E5DD160460(v10, a2, v5) )
              return;
            break;
          case 6:
            v9 = 1;
            break;
          case 7:
            v8 = 1;
            break;
        }
        v10 = *(_QWORD *)(v10 + 24);
      }
      while ( v10 );
      if ( v8 )
      {
        if ( sub_1E5DD0BDD7C((__int64)a2, 0x3Au) )
        {
          v11 = inet_pton(23, (PCSTR)a2, pAddrBuf);
          v12 = 16;
        }
        else
        {
          v11 = inet_pton(2, (PCSTR)a2, pAddrBuf);
          v12 = 4;
        }
        if ( v11 == 1 )
          v6 = v12;
        if ( v6 )
        {
          v13 = v7;
          while ( (*(_BYTE *)v13 & 0x1F) != 7
               || *(_QWORD *)(v13 + 8) != v6
               || memcmp(*(const void **)(v13 + 16), pAddrBuf, v6) )
          {
            v13 = *(_QWORD *)(v13 + 24);
            if ( !v13 )
              goto LABEL_24;
          }
          return;
        }
      }
LABEL_24:
      if ( v9 )
      {
        while ( (*(_BYTE *)v7 & 0x1F) != 6 || *(_QWORD *)(v7 + 8) != v5 || memcmp(*(const void **)(v7 + 16), a2, v5) )
        {
          v7 = *(_QWORD *)(v7 + 24);
          if ( !v7 )
            goto LABEL_36;
        }
        return;
      }
    }
LABEL_36:
    *a3 |= 4u;
    return;
  }
  v14 = (_QWORD *)(a1 + 224);
  if ( a1 == -224 )
    goto LABEL_36;
  while ( 1 )
  {
    if ( v14[1] == 3 )
    {
      v15 = v14[2];
      if ( *(_WORD *)v15 == 1109
        && *(_BYTE *)(v15 + 2) == 3
        && !(unsigned int)sub_1E5DD160460((__int64)(v14 + 3), a2, v5) )
      {
        break;
      }
    }
    v14 = (_QWORD *)v14[6];
    if ( !v14 )
      goto LABEL_36;
  }
}

