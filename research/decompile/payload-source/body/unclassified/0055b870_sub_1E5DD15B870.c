// RVA 0x55b870  size 204 B  kind function
// class -
// symbol sub_1E5DD15B870  category unclassified
// body is Hex-Rays output, unmodified: 0055b870.c
// RVA 0x55B870  EA 0x1E5DD15B870  size 204
// name sub_1E5DD15B870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15B870(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x407u,
    "=> write certificate verify");
  v2 = sub_1E5DD142920(a1, 15, &v4, &v6);
  if ( !v2 )
  {
    v2 = sub_1E5DD15C050(a1, v4, v4 + v6, &v5);
    if ( !v2 )
    {
      v2 = sub_1E5DD136DA0(a1, 15, v4, v5);
      if ( !v2 )
        v2 = sub_1E5DD140AB0(a1, v6, v5);
    }
  }
  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x419u,
    "<= write certificate verify");
  return v2;
}

