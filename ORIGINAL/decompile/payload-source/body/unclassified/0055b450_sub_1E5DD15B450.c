// RVA 0x55b450  size 372 B  kind function
// class -
// symbol sub_1E5DD15B450  category unclassified
// body is Hex-Rays output, unmodified: 0055b450.c
// RVA 0x55B450  EA 0x1E5DD15B450  size 372
// name sub_1E5DD15B450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15B450(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned __int64 v5; // r9
  _WORD *v6; // r10
  const void *v8; // rdx
  unsigned __int16 v9; // ax
  __int64 v10; // rbx

  v3 = *(_QWORD *)(a1 + 112);
  if ( sub_1E5DD136FC0(a2, a2 + a3, 2u) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x5C2u,
      "missing input data in %s",
      "mbedtls_ssl_tls13_read_public_xxdhe_share");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  else
  {
    v8 = v6 + 1;
    v9 = __ROR2__(*v6, 8);
    if ( (unsigned __int64)(v6 + 1) > v5 || (v10 = v9, v9 > v5 - (unsigned __int64)v8) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x5C7u,
        "missing input data in %s",
        "mbedtls_ssl_tls13_read_public_xxdhe_share");
      sub_1E5DD141770(a1, 50, -29440);
      return 4294937856LL;
    }
    else if ( v9 <= 0x400u )
    {
      memmove((void *)(v3 + 637), v8, v9);
      *(_QWORD *)(v3 + 1664) = v10;
      return 0;
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x5CDu,
        "Invalid public key length: %u > %zu",
        v9,
        0x400u);
      return 4294939136LL;
    }
  }
}

