// RVA 0x546f20  size 696 B  kind function
// class -
// symbol sub_1E5DD146F20  category unclassified
// body is Hex-Rays output, unmodified: 00546f20.c
// RVA 0x546F20  EA 0x1E5DD146F20  size 696
// name sub_1E5DD146F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD146F20(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  signed __int64 v6; // rsi
  const void *v7; // rdi
  void *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // edi

  v2 = 12;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v2 = 4;
  v3 = *(_QWORD *)(a1 + 232) + v2;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1106,
    "=> parse hello verify request");
  v4 = 15;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v4 = 7;
  if ( v4 <= *(_QWORD *)(a1 + 256) )
  {
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1126,
      (__int64)"server version",
      v3,
      2);
    if ( ((__ROR2__(*(_WORD *)v3, 8) + 259) & 0xFFFD) != 0 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1136,
        "bad server version");
      sub_1E5DD142640(a1, 2u, 0x46u);
      return 4294939008LL;
    }
    else
    {
      v6 = *(unsigned __int8 *)(v3 + 2);
      v7 = (const void *)(v3 + 3);
      if ( *(_QWORD *)(a1 + 232) + *(_QWORD *)(a1 + 256) - (_QWORD)v7 >= v6 )
      {
        sub_1E5DD159150(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1152,
          (__int64)"cookie",
          (__int64)v7,
          v6);
        sub_1E5DD0C58E0(*(LPVOID *)(*(_QWORD *)(a1 + 112) + 1872LL));
        *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1872LL) = sub_1E5DD0C5850(1);
        v8 = *(void **)(*(_QWORD *)(a1 + 112) + 1872LL);
        if ( v8 )
        {
          memmove(v8, v7, v6);
          *(_WORD *)(*(_QWORD *)(a1 + 112) + 1880LL) = v6;
          *(_DWORD *)(a1 + 8) = 1;
          v9 = sub_1E5DD13ABC0(a1);
          v10 = v9;
          if ( v9 )
          {
            sub_1E5DD159AC0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              1169,
              (__int64)"mbedtls_ssl_reset_checksum",
              v9);
            return v10;
          }
          else
          {
            sub_1E5DD142390(a1);
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              1175,
              "<= parse hello verify request");
            return 0;
          }
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1158,
            "alloc failed (%d bytes)",
            v6);
          return 4294934784LL;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1147,
          "cookie length does not match incoming message size");
        sub_1E5DD142640(a1, 2u, 0x32u);
        return 4294937856LL;
      }
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1114,
      "incoming HelloVerifyRequest message is too short");
    sub_1E5DD142640(a1, 2u, 0x32u);
    return 4294937856LL;
  }
}

