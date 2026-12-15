// RVA 0x5415e0  size 398 B  kind function
// class -
// symbol sub_1E5DD1415E0  category unclassified
// body is Hex-Rays output, unmodified: 005415e0.c
// RVA 0x5415E0  EA 0x1E5DD1415E0  size 398
// name sub_1E5DD1415E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1415E0(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // zf

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5211,
    "=> parse change cipher spec");
  v2 = sub_1E5DD141FB0(a1, 1);
  v3 = v2;
  if ( v2 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5214,
      (__int64)"mbedtls_ssl_read_record",
      v2);
    return v3;
  }
  if ( *(_DWORD *)(a1 + 248) != 20 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5219,
      "bad change cipher spec message");
    LOBYTE(v5) = 10;
    LOBYTE(v6) = 2;
    sub_1E5DD142640(a1, v6, v5);
    return 4294936832LL;
  }
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5232,
    "switching to new transform spec for inbound data");
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a1 + 104);
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    v7 = (*(_WORD *)(a1 + 272))++ == 0xFFFF;
    *(_QWORD *)(a1 + 288) = 0;
    *(_QWORD *)(a1 + 296) = 0;
    if ( v7 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5246,
        "DTLS epoch would wrap");
      return 4294939776LL;
    }
  }
  else
  {
    **(_QWORD **)(a1 + 192) = 0;
  }
  sub_1E5DD142AC0(a1);
  ++*(_DWORD *)(a1 + 8);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5259,
    "<= parse change cipher spec");
  return 0;
}

