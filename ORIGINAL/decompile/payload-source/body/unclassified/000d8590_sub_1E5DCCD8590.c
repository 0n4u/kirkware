// RVA 0xd8590  size 194 B  kind function
// class -
// symbol sub_1E5DCCD8590  category unclassified
// body is Hex-Rays output, unmodified: 000d8590.c
// RVA 0xD8590  EA 0x1E5DCCD8590  size 194
// name sub_1E5DCCD8590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD8590(SOCKET *a1)
{
  SOCKET v1; // rbx
  __int64 (__fastcall ***v3)(); // rbp
  int Error; // esi
  u_long argp; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 != -1 )
  {
    if ( closesocket(*a1) )
    {
      if ( (v3 = sub_1E5DCCD6340(), Error = WSAGetLastError(), v3[1] == sub_1E5DCCD6340()[1]) && Error == 10035
        || v3[1] == sub_1E5DCCD6340()[1] && Error == 1237 )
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
    *a1 = -1;
  }
}

