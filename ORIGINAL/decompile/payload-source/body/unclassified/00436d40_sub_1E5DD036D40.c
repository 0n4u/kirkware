// RVA 0x436d40  size 821 B  kind function
// class -
// symbol sub_1E5DD036D40  category unclassified
// body is Hex-Rays output, unmodified: 00436d40.c
// RVA 0x436D40  EA 0x1E5DD036D40  size 821
// name sub_1E5DD036D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

SOCKET __fastcall sub_1E5DD036D40(__int64 a1, __int64 a2, __int64 a3, SOCKET *a4, char a5)
{
  SOCKET result; // rax
  SOCKET v7; // rsi
  SOCKET v8; // rax
  SOCKET v9; // rax
  __int64 v10; // rdi
  char *v11; // r14
  __int128 v12; // xmm6
  int v13; // eax
  int Error; // eax
  int v15; // r15d
  int namelen; // [rsp+30h] [rbp-71h] BYREF
  char optval[12]; // [rsp+34h] [rbp-6Dh] BYREF
  __int128 v18; // [rsp+40h] [rbp-61h] BYREF
  __int128 v19; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-41h] BYREF
  struct sockaddr name; // [rsp+70h] [rbp-31h] BYREF
  SOCKET v22; // [rsp+80h] [rbp-21h] BYREF
  int v23; // [rsp+88h] [rbp-19h]
  char buf[8]; // [rsp+90h] [rbp-11h] BYREF
  char v25; // [rsp+98h] [rbp-9h]
  char v26[8]; // [rsp+A0h] [rbp-1h] BYREF
  char v27; // [rsp+A8h] [rbp+7h]

  namelen = 16;
  result = socket(2, 1, 6);
  v7 = result;
  if ( result != -1 )
  {
    *(_QWORD *)&name.sa_data[6] = 0;
    name.sa_family = 2;
    *(_WORD *)name.sa_data = 0;
    *(_DWORD *)&name.sa_data[2] = htonl(0x7F000001u);
    a4[1] = -1;
    *a4 = -1;
    *(_DWORD *)optval = 1;
    if ( setsockopt(v7, 0xFFFF, -5, optval, 4) == -1 )
      goto LABEL_16;
    if ( bind(v7, &name, 16) == -1 )
      goto LABEL_16;
    if ( getsockname(v7, &name, &namelen) == -1 )
      goto LABEL_16;
    if ( namelen < 16 )
      goto LABEL_16;
    if ( listen(v7, 1) == -1 )
      goto LABEL_16;
    v8 = socket(2, 1, 0);
    *a4 = v8;
    if ( v8 == -1 )
      goto LABEL_16;
    if ( connect(v8, &name, 16) == -1 )
      goto LABEL_16;
    if ( sub_1E5DD015740(v7, 1) < 0 )
      goto LABEL_16;
    v22 = v7;
    v23 = 768;
    sub_1E5DD015800((__int64)&v22, 1u, 1000);
    v9 = accept(v7, nullptr, nullptr);
    a4[1] = v9;
    if ( v9 == -1 )
      goto LABEL_16;
    v10 = 9;
    v11 = v26;
    v12 = *(_OWORD *)sub_1E5DD010AE0((__int64)&v18);
    if ( (unsigned int)sub_1E5DCFE9840(0, buf, 9u) )
      goto LABEL_16;
    send(*a4, buf, 9, 0);
    while ( 1 )
    {
      while ( 1 )
      {
        v22 = a4[1];
        v23 = 768;
        sub_1E5DD015800((__int64)&v22, 1u, 1000);
        v13 = recv(a4[1], v11, v10, 0);
        if ( v13 != -1 )
          break;
        Error = WSAGetLastError();
        v19 = v12;
        v15 = Error;
        v18 = *(_OWORD *)sub_1E5DD010AE0((__int64)v20);
        if ( sub_1E5DD010B70((__int64)&v18, (__int64)&v19) > 60000 || v15 != 10035 )
          goto LABEL_16;
      }
      v10 -= v13;
      if ( !v10 )
        break;
      v11 += v13;
    }
    if ( *(_QWORD *)buf != *(_QWORD *)v26
      || v25 != v27
      || a5 && (sub_1E5DD015740(*a4, 1) < 0 || sub_1E5DD015740(a4[1], 1) < 0) )
    {
LABEL_16:
      closesocket(v7);
      closesocket(*a4);
      closesocket(a4[1]);
      return 0xFFFFFFFFLL;
    }
    else
    {
      closesocket(v7);
      return 0;
    }
  }
  return result;
}

