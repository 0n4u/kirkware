// RVA 0xd84e0  size 175 B  kind function
// class -
// symbol sub_1E5DCCD84E0  category unclassified
// body is Hex-Rays output, unmodified: 000d84e0.c
// RVA 0xD84E0  EA 0x1E5DCCD84E0  size 175
// name sub_1E5DCCD84E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD84E0(SOCKET *a1)
{
  SOCKET v1; // rbx
  __int64 (__fastcall ***v2)(); // rsi
  int Error; // edi
  u_long argp; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 != -1 && closesocket(*a1) )
  {
    if ( (v2 = sub_1E5DCCD6340(), Error = WSAGetLastError(), v2[1] == sub_1E5DCCD6340()[1]) && Error == 10035
      || v2[1] == sub_1E5DCCD6340()[1] && Error == 1237 )
    {
      argp = 0;
      ioctlsocket(v1, -2147195266, &argp);
      if ( closesocket(v1) )
      {
        sub_1E5DCCD6340();
        WSAGetLastError();
      }
    }
  }
}

