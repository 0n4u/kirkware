// RVA 0x428b20  size 2839 B  kind function
// class -
// symbol sub_1E5DD028B20  category unclassified
// body is Hex-Rays output, unmodified: 00428b20.c
// RVA 0x428B20  EA 0x1E5DD028B20  size 2839
// name sub_1E5DD028B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD028B20(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rbp
  unsigned int v7; // esi
  char v8; // al
  unsigned __int16 v9; // ax
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // rax
  char *v13; // rax
  char *v14; // rdi
  unsigned __int8 *v15; // r10
  unsigned __int8 v16; // cl
  char v17; // al
  __int64 v18; // rax
  char *v19; // rax
  void *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // r8
  char *v24; // rdi
  unsigned __int8 v25; // dl
  unsigned int v26; // ebx
  char *v27; // rax
  const char *v28; // rsi
  BOOL v29; // eax
  __int64 v30; // r14
  __int64 v31; // rdi
  bool v32; // sf
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // r14
  _BYTE *v36; // rdi
  __int64 v37; // rsi
  char v38; // al
  unsigned __int8 v39; // si
  __int64 v40; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  switch ( *(_BYTE *)a2 )
  {
    case 'A':
    case 'a':
      if ( !*(_QWORD *)(a1 + 2696) )
        goto LABEL_82;
      if ( !(unsigned __int8)sub_1E5DD002DB0(v4, 0) )
        goto LABEL_82;
      if ( a3 < 8 )
        goto LABEL_82;
      v7 = 8;
      if ( !sub_1E5DCFE8420("Alt-Svc:", (unsigned __int8 *)a2, 8) || a2 == -8 )
        goto LABEL_82;
      v8 = *(_BYTE *)(a1 + 337);
      if ( v8 == 30 )
      {
        v7 = 32;
      }
      else if ( v8 == 20 )
      {
        v7 = 16;
      }
      v9 = sub_1E5DCFE84C0(*(_DWORD *)(v4 + 1996));
      return sub_1E5DCFF7C20(a1, *(_QWORD *)(a1 + 2696), (unsigned __int8 *)(a2 + 8), v7, *(_QWORD *)(v4 + 104), v9);
    case 'C':
    case 'c':
      if ( *(_BYTE *)(a1 + 484) )
        goto LABEL_32;
      if ( !*(_BYTE *)(a1 + 2654)
        && a3 >= 0xF
        && sub_1E5DCFE8420("Content-Length:", (unsigned __int8 *)a2, 15)
        && a2 != -15 )
      {
        v11 = sub_1E5DD014AA0((unsigned __int8 *)(a2 + 15), nullptr, 10, &v40);
        if ( !v11 )
        {
          v12 = v40;
          *(_QWORD *)(a1 + 256) = v40;
          *(_QWORD *)(a1 + 264) = v12;
          return 0;
        }
        if ( v11 == 1 )
        {
          if ( !*(_QWORD *)(a1 + 1744) )
          {
            sub_1E5DD004D60(v4, 2);
            sub_1E5DCFE9190(a1, "Overflow Content-Length: value");
            return 0;
          }
          sub_1E5DCFE90A0(a1, "Maximum file size exceeded");
          return 63;
        }
        else
        {
          sub_1E5DCFE90A0(a1, "Invalid Content-Length: value");
          return 8;
        }
      }
      if ( *(_BYTE *)(a1 + 484) || !*(_QWORD *)(a1 + 2056) || a3 < 0x11 )
      {
LABEL_32:
        if ( a3 < 0xD )
          goto LABEL_39;
      }
      else if ( sub_1E5DCFE8420("Content-Encoding:", (unsigned __int8 *)a2, 17) && a2 != -17 )
      {
        return sub_1E5DCFF7220(a1, (char *)(a2 + 17), 0);
      }
      if ( sub_1E5DCFE8420("Content-Type:", (unsigned __int8 *)a2, 13) )
      {
        if ( a2 != -13 )
        {
          v13 = sub_1E5DD027C20((char *)a2);
          v14 = v13;
          if ( !v13 )
            return 27;
          if ( *v13 )
          {
            off_1E5DD2F6DA0(*(LPVOID *)(a1 + 5040));
            *(_QWORD *)(a1 + 5040) = v14;
          }
          else
          {
            off_1E5DD2F6DA0(v13);
          }
          return 0;
        }
        goto LABEL_40;
      }
LABEL_39:
      if ( a3 < 0xB )
      {
LABEL_44:
        if ( *(_BYTE *)(a1 + 337) == 10
          && a3 >= 0xB
          && sub_1E5DCFE8420("Connection:", (unsigned __int8 *)a2, 11)
          && a3 > 0x15
          && sub_1E5DD027B50((_BYTE *)a2, "Connection:", 11, "keep-alive", 0xAu) )
        {
          sub_1E5DD004D60(v4, 0);
          sub_1E5DCFE9190(a1, "HTTP/1.0 connection set to keep alive");
          return 0;
        }
        if ( !*(_BYTE *)(a1 + 484) && a3 >= 0xE && sub_1E5DCFE8420("Content-Range:", (unsigned __int8 *)a2, 14) )
        {
          v15 = (unsigned __int8 *)(a2 + 14);
          if ( a2 != -14 )
          {
            v16 = *v15;
            if ( *v15 )
            {
              v17 = *v15;
              do
              {
                if ( v17 >= 48 )
                {
                  v16 = v17;
                  if ( v17 <= 57 )
                    break;
                }
                v16 = v17;
                if ( v17 == 42 )
                  break;
                v16 = *++v15;
                v17 = v16;
              }
              while ( v16 );
            }
            if ( (unsigned __int8)(v16 - 48) > 9u )
            {
              if ( *(int *)(a1 + 328) < 300 )
                *(_QWORD *)(a1 + 4392) = 0;
            }
            else if ( !(unsigned int)sub_1E5DD014AA0(v15, nullptr, 10, (__int64 *)(a1 + 320))
                   && *(_QWORD *)(a1 + 4392) == *(_QWORD *)(a1 + 320) )
            {
              *(_BYTE *)(a1 + 475) = 1;
            }
          }
        }
        goto LABEL_82;
      }
LABEL_40:
      if ( sub_1E5DCFE8420("Connection:", (unsigned __int8 *)a2, 11)
        && a3 > 0x10
        && sub_1E5DD027B50((_BYTE *)a2, "Connection:", 11, "close", 5u) )
      {
        sub_1E5DD004D60(v4, 2);
        return 0;
      }
      goto LABEL_44;
    case 'L':
    case 'l':
      if ( !*(_BYTE *)(a1 + 484)
        && (*(_BYTE *)(a1 + 2614) || *(_BYTE *)(a1 + 2628))
        && a3 >= 0xE
        && sub_1E5DCFE8420("Last-Modified:", (unsigned __int8 *)a2, 14)
        && a2 != -14 )
      {
        v18 = sub_1E5DD014C90(a2 + 14);
        *(_QWORD *)(a1 + 432) = v18;
        if ( *(_BYTE *)(a1 + 2628) )
          *(_QWORD *)(a1 + 5000) = v18;
        return 0;
      }
      if ( (unsigned int)(*(_DWORD *)(a1 + 328) - 300) > 0x63
        || a3 < 9
        || !sub_1E5DCFE8420("Location:", (unsigned __int8 *)a2, 9)
        || *(_QWORD *)(a1 + 440) )
      {
        goto LABEL_82;
      }
      v19 = sub_1E5DD027C20((char *)a2);
      if ( !v19 )
        return 27;
      if ( !*v19 )
      {
        v20 = v19;
        goto LABEL_81;
      }
      v21 = *(_BYTE *)(a1 + 2642) == 0;
      *(_QWORD *)(a1 + 440) = v19;
      if ( v21 )
        goto LABEL_82;
      v22 = off_1E5DD2F6DB0(v19);
      *(_QWORD *)(a1 + 448) = v22;
      if ( !v22 )
        return 27;
      result = sub_1E5DD02A290(a1, v4, v23);
      if ( !(_DWORD)result )
      {
        *(_BYTE *)(a1 + 4953) = 1;
        goto LABEL_82;
      }
      return result;
    case 'P':
    case 'p':
      if ( a3 >= 0x11 && sub_1E5DCFE8420("Proxy-Connection:", (unsigned __int8 *)a2, 17) && a2 != -17 )
      {
        if ( *(_BYTE *)(a1 + 337) == 10
          && *(_BYTE *)(v4 + 952)
          && sub_1E5DCFE8420("Proxy-Connection:", (unsigned __int8 *)a2, 17)
          && a3 > 0x1B
          && sub_1E5DD027B50((_BYTE *)a2, "Proxy-Connection:", 17, "keep-alive", 0xAu) )
        {
          sub_1E5DD004D60(v4, 0);
          sub_1E5DCFE9190(a1, "HTTP/1.0 proxy connection set to keep alive");
        }
        else if ( *(_BYTE *)(a1 + 337) == 11
               && *(_BYTE *)(v4 + 952)
               && sub_1E5DCFE8420("Proxy-Connection:", (unsigned __int8 *)a2, 17)
               && a3 > 0x16
               && sub_1E5DD027B50((_BYTE *)a2, "Proxy-Connection:", 17, "close", 5u) )
        {
          sub_1E5DD004D60(v4, 1);
          sub_1E5DCFE9190(a1, "HTTP/1.1 proxy connection set close");
        }
        return 0;
      }
      if ( *(_DWORD *)(a1 + 328) != 407 || a3 < 0x13 )
      {
        if ( a3 < 0x10 )
          goto LABEL_82;
LABEL_110:
        if ( sub_1E5DCFE8420("Persistent-Auth:", (unsigned __int8 *)a2, 16) && *(_DWORD *)(a1 + 3356) == 4 )
        {
          v27 = sub_1E5DD027C20((char *)a2);
          v28 = v27;
          if ( !v27 )
            return 27;
          v29 = sub_1E5DCFE8420(v27, (unsigned __int8 *)&dword_1E5DD243C38, 5);
          *(_BYTE *)(v4 + 1553) = 1;
          *(_BYTE *)(v4 + 1552) = v29;
          sub_1E5DCFE9190(a1, "Negotiate: noauthpersist -> %d, header part: %s", v29, v28);
          v20 = (void *)v28;
LABEL_81:
          off_1E5DD2F6DA0(v20);
        }
LABEL_82:
        if ( (*(_DWORD *)(*(_QWORD *)(v4 + 992) + 148LL) & 0x40000) != 0 )
          return sub_1E5DD02C3B0(a1, a2);
        return 0;
      }
      if ( !sub_1E5DCFE8420("Proxy-authenticate:", (unsigned __int8 *)a2, 19) )
        goto LABEL_110;
      v24 = sub_1E5DD027C20((char *)a2);
      if ( !v24 )
        return 27;
      v25 = 1;
LABEL_108:
      v26 = sub_1E5DD027F40(a1, v25, v24);
      off_1E5DD2F6DA0(v24);
      return v26;
    case 'R':
    case 'r':
      if ( a3 < 0xC )
        goto LABEL_82;
      if ( !sub_1E5DCFE8420("Retry-After:", (unsigned __int8 *)a2, 12) )
        goto LABEL_82;
      v30 = a2 + 12;
      if ( a2 == -12 )
        goto LABEL_82;
      v40 = 0;
      sub_1E5DD014AA0((unsigned __int8 *)(a2 + 12), nullptr, 10, &v40);
      v31 = v40;
      v32 = v40 < 0;
      if ( !v40 )
      {
        v33 = sub_1E5DD014C90(v30);
        v34 = sub_1E5DD0D5D34(0);
        if ( v33 == -1 || v33 <= v34 )
          v31 = v40;
        else
          v31 = v33 - v34;
        v32 = v31 < 0;
      }
      if ( v32 )
      {
        *(_QWORD *)(a1 + 5056) = 0;
      }
      else
      {
        if ( v31 > 21600 )
          v31 = 21600;
        *(_QWORD *)(a1 + 5056) = v31;
      }
      return 0;
    case 'S':
    case 's':
      if ( *(_QWORD *)(a1 + 2680) )
      {
        if ( *(_BYTE *)(a1 + 4963) )
        {
          if ( a3 >= 0xB && sub_1E5DCFE8420("Set-Cookie:", (unsigned __int8 *)a2, 11) )
          {
            v35 = a2 + 11;
            if ( a2 != -11 )
            {
              v36 = *(_BYTE **)(a1 + 4880);
              if ( !v36 )
                v36 = *(_BYTE **)(v4 + 104);
              if ( (*(_BYTE *)(*(_QWORD *)(v4 + 992) + 148LL) & 2) != 0
                || sub_1E5DCFE83B0("localhost", v36)
                || !(unsigned int)sub_1E5DD16BEE0(v36, "127.0.0.1") )
              {
LABEL_141:
                v39 = 1;
              }
              else
              {
                v37 = 0;
                while ( 1 )
                {
                  v38 = v36[v37++];
                  if ( v38 != a1_0[v37 - 1] )
                    break;
                  if ( v37 == 4 )
                    goto LABEL_141;
                }
                v39 = 0;
              }
              sub_1E5DCFF7940(a1, 2, 2);
              sub_1E5DCFED900(a1, *(_QWORD *)(a1 + 2680), 1, 0, v35, (__int64)v36, *(_QWORD *)(a1 + 4528), v39);
              sub_1E5DCFF7980(a1, 2);
              return 0;
            }
          }
        }
      }
      if ( *(_QWORD *)(a1 + 2688)
        && (unsigned __int8)sub_1E5DD002DB0(v4, 0)
        && a3 >= 0x1A
        && sub_1E5DCFE8420("Strict-Transport-Security:", (unsigned __int8 *)a2, 26)
        && a2 != -26
        && (unsigned int)sub_1E5DCFF9030(*(_QWORD *)(a1 + 2688), *(CHAR **)(v4 + 104), (unsigned __int8 *)(a2 + 26)) )
      {
        sub_1E5DCFE9190(a1, "Illegal STS header skipped");
      }
      goto LABEL_82;
    case 'T':
    case 't':
      if ( *(_BYTE *)(a1 + 484) || *(_BYTE *)(a1 + 4946) == 5 || *(_DWORD *)(a1 + 328) == 304 || a3 < 0x12 )
      {
        if ( a3 < 8 )
          goto LABEL_82;
      }
      else if ( sub_1E5DCFE8420("Transfer-Encoding:", (unsigned __int8 *)a2, 18) && a2 != -18 )
      {
        result = sub_1E5DCFF7220(a1, (char *)(a2 + 18), 1);
        if ( (_DWORD)result )
          return result;
        if ( !*(_BYTE *)(a1 + 485) && *(_BYTE *)(a1 + 2643) )
        {
          sub_1E5DD004D60(v4, 1);
          *(_BYTE *)(a1 + 487) = 1;
        }
        return 0;
      }
      if ( sub_1E5DCFE8420("Trailer:", (unsigned __int8 *)a2, 8) && a2 != -8 )
      {
        *(_BYTE *)(a1 + 486) = 1;
        return 0;
      }
      goto LABEL_82;
    case 'W':
    case 'w':
      if ( *(_DWORD *)(a1 + 328) != 401 || a3 < 0x11 || !sub_1E5DCFE8420("WWW-Authenticate:", (unsigned __int8 *)a2, 17) )
        goto LABEL_82;
      v24 = sub_1E5DD027C20((char *)a2);
      if ( !v24 )
        return 27;
      v25 = 0;
      goto LABEL_108;
    default:
      goto LABEL_82;
  }
}

