// RVA 0xd8070  size 321 B  kind function
// class -
// symbol sub_1E5DCCD8070  category unclassified
// body is Hex-Rays output, unmodified: 000d8070.c
// RVA 0xD8070  EA 0x1E5DCCD8070  size 321
// name sub_1E5DCCD8070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCD8070(SOCKET s, char *a2, char a3, __int64 a4)
{
  char v7; // al
  int result; // eax
  int v9; // esi
  __int64 (__fastcall ***v10)(); // rbx
  int v11; // ebx
  __int128 v12; // [rsp+30h] [rbp-28h]
  u_long optval; // [rsp+60h] [rbp+8h] BYREF

  if ( s == -1 )
    return 0;
  if ( a3 )
  {
    v7 = *a2;
    if ( (*a2 & 8) != 0 )
    {
      optval = 0;
      *a2 = v7 | 8;
      if ( setsockopt(s, 0xFFFF, 128, (const char *)&optval, 4) )
      {
        sub_1E5DCCD6340();
        WSAGetLastError();
      }
    }
  }
  result = closesocket(s);
  v9 = result;
  if ( result )
  {
    v10 = sub_1E5DCCD6340();
    LODWORD(v12) = WSAGetLastError();
    *((_QWORD *)&v12 + 1) = v10;
    *(_OWORD *)a4 = v12;
    if ( *(__int64 (__fastcall ***)())(*(_QWORD *)(a4 + 8) + 8LL) == sub_1E5DCCD6340()[1] && *(_DWORD *)a4 == 10035
      || *(__int64 (__fastcall ***)())(*(_QWORD *)(a4 + 8) + 8LL) == sub_1E5DCCD6340()[1] && *(_DWORD *)a4 == 1237 )
    {
      optval = 0;
      ioctlsocket(s, -2147195266, &optval);
      *a2 &= 0xFCu;
      v11 = closesocket(s);
      sub_1E5DCCD8020((_OWORD *)a4, v11 != 0);
      return v11;
    }
    else
    {
      return v9;
    }
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
  return result;
}

