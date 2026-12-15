// RVA 0x559fd0  size 102 B  kind function
// class -
// symbol sub_1E5DD159FD0  category unclassified
// body is Hex-Rays output, unmodified: 00559fd0.c
// RVA 0x559FD0  EA 0x1E5DD159FD0  size 102
// name sub_1E5DD159FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD159FD0(__int64 a1)
{
  int v2; // eax
  int v3; // ebx

  v2 = sub_1E5DD0FA170();
  v3 = v2;
  if ( v2 )
    sub_1E5DD159AC0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x2Du,
      (__int64)"psa_crypto_init",
      v2);
  return sub_1E5DD1178A0(v3, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
}

