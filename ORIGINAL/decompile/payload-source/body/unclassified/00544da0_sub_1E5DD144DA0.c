// RVA 0x544da0  size 670 B  kind function
// class -
// symbol sub_1E5DD144DA0  category unclassified
// body is Hex-Rays output, unmodified: 00544da0.c
// RVA 0x544DA0  EA 0x1E5DD144DA0  size 670
// name sub_1E5DD144DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD144DA0(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rax
  _BYTE *v5; // rcx
  char v6; // dl
  __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edi

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 == 772 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5591,
      "received post-handshake message");
    if ( *(_BYTE *)(*(_QWORD *)a1 + 8LL) )
      return 4294936832LL;
    v3 = 12;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
      v3 = 4;
    if ( *(_QWORD *)(a1 + 304) == v3 || **(_BYTE **)(a1 + 232) != 4 )
      return 4294936832LL;
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5597,
      "NewSessionTicket received");
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 17LL) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 316) = 1;
      *(_DWORD *)(a1 + 8) = 28;
      return 4294940416LL;
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5606,
        "Ignoring NewSessionTicket, handling disabled.");
      return 0;
    }
  }
  if ( v1 > 771 )
    return 4294939648LL;
  v5 = *(_BYTE **)a1;
  v6 = v5[8];
  if ( !v6 )
  {
    if ( **(_BYTE **)(a1 + 232) )
      goto LABEL_17;
    v7 = 12;
    if ( v5[9] != 1 )
      v7 = 4;
    if ( *(_QWORD *)(a1 + 304) != v7 )
    {
LABEL_17:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5647,
        "handshake received (not HelloRequest)");
      v8 = -30464;
      if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
        return 0;
      return v8;
    }
  }
  if ( v6 != 1 || **(_BYTE **)(a1 + 232) == 1 )
  {
    if ( v5[16] && (*(_DWORD *)(a1 + 464) || v5[11]) )
    {
      if ( v5[9] == 1 && !v6 )
        *(_DWORD *)(a1 + 12) = 3;
      v10 = sub_1E5DD13B6E0(a1);
      v11 = v10;
      if ( v10 != -27392 && v10 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          5695,
          (__int64)"mbedtls_ssl_start_renegotiation",
          v10);
        return v11;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5705,
        "refusing renegotiation, sending alert");
      v12 = sub_1E5DD142640(a1, 1u, 0x64u);
      if ( v12 )
        return v12;
    }
    return 0;
  }
  sub_1E5DD1599B0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5662,
    "handshake received (not ClientHello)");
  v9 = -30464;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
    return 0;
  return v9;
}

