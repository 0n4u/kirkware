// RVA 0x542e10  size 200 B  kind function
// class -
// symbol sub_1E5DD142E10  category unclassified
// body is Hex-Rays output, unmodified: 00542e10.c
// RVA 0x542E10  EA 0x1E5DD142E10  size 200
// name sub_1E5DD142E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142E10(__int64 a1)
{
  _BYTE *v2; // rax
  unsigned int v3; // eax
  unsigned int v4; // edi

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5189,
    "=> write change cipher spec");
  v2 = *(_BYTE **)(a1 + 384);
  *(_DWORD *)(a1 + 392) = 20;
  *(_QWORD *)(a1 + 400) = 1;
  *v2 = 1;
  ++*(_DWORD *)(a1 + 8);
  v3 = sub_1E5DD142EE0(a1, 1, 1);
  v4 = v3;
  if ( v3 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5198,
      (__int64)"mbedtls_ssl_write_handshake_msg",
      v3);
    return v4;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5202,
      "<= write change cipher spec");
    return 0;
  }
}

