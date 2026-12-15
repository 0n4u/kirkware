// RVA 0x40ab50  size 691 B  kind function
// class -
// symbol sub_1E5DD00AB50  category unclassified
// body is Hex-Rays output, unmodified: 0040ab50.c
// RVA 0x40AB50  EA 0x1E5DD00AB50  size 691
// name sub_1E5DD00AB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00AB50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // r14d
  void *v9; // rsi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // r8
  int v16; // ecx

  if ( sub_1E5DCFE8420((_BYTE *)a4, "WWW-Authenticate:", 17) && (v8 = *(_DWORD *)(a2 + 328), v8 == 401)
    || sub_1E5DCFE8420((_BYTE *)a4, "Proxy-authenticate:", 19) && (v8 = *(_DWORD *)(a2 + 328), v8 == 407) )
  {
    v9 = (void *)sub_1E5DD027C20(a4);
    if ( !v9 )
      return 27;
    sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT: fwd auth header '%s'", (const char *)a4);
    LOBYTE(v11) = v8 == 407;
    v12 = sub_1E5DD027F40(a2, v11, v9);
    off_1E5DD2F6DA0(v9);
    if ( v12 )
      return v12;
  }
  else if ( sub_1E5DCFE8420((_BYTE *)a4, "Content-Length:", 15) )
  {
    v13 = *(_DWORD *)(a2 + 328);
    if ( (unsigned int)(v13 - 200) >= 0x64 )
      sub_1E5DD014AA0(a4 + 15, 0, 10, a3 + 160);
    else
      sub_1E5DCFE9190(a2, "Ignoring Content-Length in CONNECT %03d response", v13);
  }
  else
  {
    if ( !(unsigned __int8)sub_1E5DD027B50(a4, (unsigned int)"Connection:", 11, (unsigned int)"close", 5) )
    {
      if ( sub_1E5DCFE8420((_BYTE *)a4, "Transfer-Encoding:", 18) )
      {
        v14 = *(_DWORD *)(a2 + 328);
        if ( (unsigned int)(v14 - 200) >= 0x64 )
        {
          if ( (unsigned __int8)sub_1E5DD027B50(a4, (unsigned int)"Transfer-Encoding:", 18, (unsigned int)"chunked", 7) )
          {
            sub_1E5DCFE9190(a2, "CONNECT responded chunked");
            *(_BYTE *)(a3 + 172) = 1;
            LOBYTE(v15) = 1;
            sub_1E5DD035680(a2, a3 + 80, v15);
          }
        }
        else
        {
          sub_1E5DCFE9190(a2, "Ignoring Transfer-Encoding in CONNECT %03d response", v14);
        }
        return 0;
      }
      if ( !(unsigned __int8)sub_1E5DD027B50(a4, (unsigned int)"Proxy-Connection:", 17, (unsigned int)"close", 5) )
      {
        if ( !(unsigned int)sub_1E5DD16BE50(a4, "HTTP/1.", 7)
          && (unsigned __int8)(*(_BYTE *)(a4 + 7) - 48) <= 1u
          && *(_BYTE *)(a4 + 8) == 32
          && (unsigned __int8)(*(_BYTE *)(a4 + 9) - 48) <= 9u
          && (unsigned __int8)(*(_BYTE *)(a4 + 10) - 48) <= 9u
          && (unsigned __int8)(*(_BYTE *)(a4 + 11) - 48) <= 9u
          && (unsigned __int8)(*(_BYTE *)(a4 + 12) - 48) > 9u )
        {
          v16 = *(char *)(a4 + 11) + 2 * (5 * (*(char *)(a4 + 10) + 10 * *(char *)(a4 + 9)) - 2664);
          *(_DWORD *)(a2 + 328) = v16;
          *(_DWORD *)(a2 + 4988) = v16;
        }
        return 0;
      }
    }
    *(_BYTE *)(a3 + 173) = 1;
  }
  return 0;
}

