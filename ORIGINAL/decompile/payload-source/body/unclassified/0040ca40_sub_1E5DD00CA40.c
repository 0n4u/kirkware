// RVA 0x40ca40  size 1488 B  kind function
// class -
// symbol sub_1E5DD00CA40  category unclassified
// body is Hex-Rays output, unmodified: 0040ca40.c
// RVA 0x40CA40  EA 0x1E5DD00CA40  size 1488
// name sub_1E5DD00CA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00CA40(__int64 a1, int *a2, __int64 a3)
{
  int *v3; // rdi
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r15
  int v8; // eax
  int v10; // r13d
  char v11; // r12
  const char *v12; // r8
  int v13; // ecx
  int v14; // eax
  bool v15; // zf
  __int64 v16; // rsi
  __int64 v17; // rsi
  _BYTE *v18; // rdx
  unsigned __int64 v19; // r8
  __int64 result; // rax
  __int64 v21; // rax
  int v22; // eax
  _BYTE *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  char *v26; // rcx
  unsigned __int64 v27; // rsi
  _BYTE *v28; // rdx
  char v29; // al
  int v30; // r11d
  int v31; // r9d
  int v32; // r8d
  _QWORD *v33; // [rsp+20h] [rbp-B8h]
  _QWORD v34[2]; // [rsp+40h] [rbp-98h] BYREF
  char v35[64]; // [rsp+50h] [rbp-88h] BYREF

  v3 = a2 + 4;
  v5 = "a";
  v6 = *(_QWORD *)(a1 + 24);
  v7 = byte_1E5DD243C45;
  v8 = *a2 - 1;
  v10 = a1;
  v11 = *(_BYTE *)(v6 + 204);
  v34[0] = 0;
  switch ( v8 )
  {
    case 0:
      v15 = *(_BYTE *)(v6 + 952) == 0;
      *(_BYTE *)(v6 + 2015) = 1;
      if ( !v15 )
      {
        v12 = byte_1E5DD243C45;
        if ( v11 == 6 )
          v12 = "a";
        sub_1E5DCFE9190(a3, "SOCKS4%s: connecting to HTTP proxy %s port %d", v12, *((_QWORD *)a2 + 78), a2[158]);
      }
      sub_1E5DCFE9190(a3, "SOCKS4 communication to %s:%d", *((const char **)a2 + 78), a2[158]);
      *(_WORD *)v3 = 260;
      *((_BYTE *)v3 + 2) = BYTE1(a2[158]);
      *((_BYTE *)v3 + 3) = *((_BYTE *)a2 + 632);
      if ( v11 == 6 )
      {
        if ( *a2 != 9 )
          *a2 = 9;
        goto LABEL_21;
      }
      v33 = v34;
      v13 = sub_1E5DD013F40(a3, *((_QWORD *)a2 + 78), (unsigned int)a2[158]);
      if ( v13 == -1 )
        return 27;
      v14 = *a2;
      if ( v13 != 1 )
      {
        v15 = v14 == 11;
        goto LABEL_13;
      }
      if ( v14 != 10 )
        *a2 = 10;
      sub_1E5DCFE9190(a3, "SOCKS4 non-blocking resolve of %s", *((_QWORD *)a2 + 78));
      return 0;
    case 3:
      goto LABEL_53;
    case 8:
      goto LABEL_21;
    case 9:
      v21 = sub_1E5DD0136B0(a3, *((_QWORD *)a2 + 78), *(unsigned int *)(v6 + 372));
      v34[0] = v21;
      if ( v21 )
      {
        *(_QWORD *)(a3 + 3392) = v21;
        *(_BYTE *)(a3 + 3424) = 1;
        sub_1E5DCFE9190(a3, "Hostname '%s' was found", *((const char **)a2 + 78));
        v15 = *a2 == 11;
LABEL_13:
        if ( !v15 )
          *a2 = 11;
      }
      else
      {
        v22 = sub_1E5DD0144D0(a3, v34);
        if ( !v34[0] )
        {
          if ( !v22 )
            return 0;
          return 27;
        }
      }
LABEL_15:
      if ( !v34[0] )
      {
        sub_1E5DCFE90A0(a3, "Failed to resolve \"%s\" for SOCKS4 connect.", *((const char **)a2 + 78));
        return 27;
      }
      v16 = *(_QWORD *)v34[0];
      if ( *(_QWORD *)v34[0] )
      {
        while ( *(_DWORD *)(v16 + 4) != 2 )
        {
          v16 = *(_QWORD *)(v16 + 40);
          if ( !v16 )
            goto LABEL_19;
        }
        sub_1E5DD013F00(v16, v35, 64);
        v23 = *(_BYTE **)(v16 + 32);
        *((_BYTE *)v3 + 4) = v23[4];
        *((_BYTE *)v3 + 5) = v23[5];
        *((_BYTE *)v3 + 6) = v23[6];
        *((_BYTE *)v3 + 7) = v23[7];
        sub_1E5DCFE9190(a3, "SOCKS4 connect to IPv4 %s (locally resolved)", v35);
        sub_1E5DD014580(a3, v34);
      }
      else
      {
LABEL_19:
        sub_1E5DCFE90A0(a3, "SOCKS4 connection to %s not supported", *((const char **)a2 + 78));
      }
      if ( !v16 )
        return 27;
LABEL_21:
      *((_BYTE *)v3 + 8) = 0;
      v17 = -1;
      v18 = *((_BYTE **)a2 + 80);
      if ( v18 )
      {
        v19 = -1;
        do
          ++v19;
        while ( v18[v19] );
        if ( v19 > 0xFF )
        {
          sub_1E5DCFE90A0(a3, "Too long SOCKS proxy username", v19, v5);
          return 11;
        }
        memmove(v3 + 2, v18, v19 + 1);
      }
      v24 = -1;
      do
        ++v24;
      while ( *((_BYTE *)v3 + v24 + 8) );
      v25 = v24 + 9;
      if ( v11 == 6 )
      {
        v3[1] = 0x1000000;
        v26 = *((char **)a2 + 78);
        do
          ++v17;
        while ( v26[v17] );
        v27 = v17 + 1;
        if ( v27 > 0xFF || (v6 = v27 + v25, v27 + v25 >= 0x258) )
        {
          sub_1E5DCFE90A0(a3, "SOCKS4: too long hostname", v6, v5, v33);
          return 9;
        }
        v28 = (char *)v3 + v25;
        do
        {
          v29 = *v26++;
          *v28++ = v29;
        }
        while ( v29 );
        v25 = v6;
      }
      v15 = *a2 == 14;
      *((_QWORD *)a2 + 77) = v3;
      *((_QWORD *)a2 + 1) = v25;
      if ( !v15 )
        *a2 = 14;
LABEL_49:
      result = sub_1E5DD00DB60(v10, (_DWORD)a2, a3, 29, (__int64)"SOCKS4 connect request");
      if ( !(_DWORD)result )
      {
        if ( *((_QWORD *)a2 + 1) )
          return 0;
        v15 = *a2 == 4;
        *((_QWORD *)a2 + 1) = 8;
        *((_QWORD *)a2 + 77) = v3;
        if ( !v15 )
          *a2 = 4;
LABEL_53:
        result = sub_1E5DD00DAA0(v10, (_DWORD)a2, a3, 15, (__int64)"connect request ack");
        if ( !(_DWORD)result )
        {
          if ( !*((_QWORD *)a2 + 1) )
          {
            if ( *a2 != 17 )
              *a2 = 17;
LABEL_57:
            if ( *(_BYTE *)v3 )
            {
              sub_1E5DCFE90A0(a3, "SOCKS4 reply has wrong version, version should be 0.", v6, "a");
              return 2;
            }
            v30 = *((unsigned __int8 *)v3 + 1);
            if ( v30 != 90 )
            {
              v31 = *((unsigned __int8 *)v3 + 5);
              v32 = *((unsigned __int8 *)v3 + 4);
              switch ( *((_BYTE *)v3 + 1) )
              {
                case '[':
                  sub_1E5DCFE90A0(
                    a3,
                    "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.",
                    v32,
                    v31,
                    *((unsigned __int8 *)v3 + 6),
                    *((unsigned __int8 *)v3 + 7),
                    *((unsigned __int8 *)v3 + 3) | (*((unsigned __int8 *)v3 + 2) << 8),
                    v30);
                  return 26;
                case '\\':
                  sub_1E5DCFE90A0(
                    a3,
                    "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server can"
                    "not connect to identd on the client.",
                    v32,
                    v31,
                    *((unsigned __int8 *)v3 + 6),
                    *((unsigned __int8 *)v3 + 7),
                    *((unsigned __int8 *)v3 + 3) | (*((unsigned __int8 *)v3 + 2) << 8),
                    v30);
                  return 7;
                case ']':
                  sub_1E5DCFE90A0(
                    a3,
                    "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client progr"
                    "am and identd report different user-ids.",
                    v32,
                    v31,
                    *((unsigned __int8 *)v3 + 6),
                    *((unsigned __int8 *)v3 + 7),
                    *((unsigned __int8 *)v3 + 3) | (*((unsigned __int8 *)v3 + 2) << 8),
                    v30);
                  return 8;
                default:
                  sub_1E5DCFE90A0(
                    a3,
                    "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                    v32,
                    v31,
                    *((unsigned __int8 *)v3 + 6),
                    *((unsigned __int8 *)v3 + 7),
                    *((unsigned __int8 *)v3 + 3) | (*((unsigned __int8 *)v3 + 2) << 8),
                    v30);
                  return 31;
              }
            }
            if ( v11 == 6 )
              v7 = "a";
            sub_1E5DCFE9190(a3, "SOCKS4%s request granted.", v7);
          }
          return 0;
        }
      }
      return result;
    case 10:
      goto LABEL_15;
    case 13:
      goto LABEL_49;
    default:
      goto LABEL_57;
  }
}

