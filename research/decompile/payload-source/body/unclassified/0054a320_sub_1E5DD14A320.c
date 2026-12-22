// RVA 0x54a320  size 429 B  kind function
// class -
// symbol sub_1E5DD14A320  category unclassified
// body is Hex-Rays output, unmodified: 0054a320.c
// RVA 0x54A320  EA 0x1E5DD14A320  size 429
// name sub_1E5DD14A320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14A320(__int64 a1, int a2, __int64 *a3)
{
  const char **v6; // rax
  __int64 v7; // rdi
  int v9; // ecx
  _WORD *v10; // rcx
  int v11; // eax
  int v12; // esi
  unsigned __int8 v13; // al

  v6 = (const char **)sub_1E5DD145DA0(a2);
  v7 = (__int64)v6;
  if ( v6 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      813,
      "trying ciphersuite: %#04x (%s)",
      a2,
      v6[1]);
    v9 = *(_DWORD *)(a1 + 20);
    if ( *(unsigned __int16 *)(v7 + 20) > v9 || *(unsigned __int16 *)(v7 + 22) < v9 )
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        817,
        "ciphersuite mismatch: version");
    }
    else if ( !(unsigned int)sub_1E5DD145DD0(v7)
           || (v10 = *(_WORD **)(*(_QWORD *)(a1 + 112) + 1672LL)) != nullptr && *v10 )
    {
      if ( !sub_1E5DD145E20(v7) || (unsigned int)sub_1E5DD14A4D0(*(_QWORD *)a1) )
      {
        if ( (unsigned int)sub_1E5DD14D300(a1, v7) )
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            862,
            "ciphersuite mismatch: no suitable certificate");
        }
        else
        {
          v11 = sub_1E5DD145E90(v7);
          v12 = v11;
          if ( !v11 || (v13 = sub_1E5DD13B6C0(v11), (unsigned int)sub_1E5DD13B7D0(a1, v13)) )
            *a3 = v7;
          else
            sub_1E5DD1599B0(
              a1,
              3,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              875,
              "ciphersuite mismatch: no suitable hash algorithm for signature algorithm %u",
              v12);
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          847,
          "ciphersuite mismatch: no pre-shared key");
      }
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        837,
        "ciphersuite mismatch: no common elliptic curve");
    }
    return 0;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      808,
      "should never happen");
    return 4294939648LL;
  }
}

