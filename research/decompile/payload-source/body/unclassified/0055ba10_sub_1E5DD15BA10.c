// RVA 0x55ba10  size 328 B  kind function
// class -
// symbol sub_1E5DD15BA10  category unclassified
// body is Hex-Rays output, unmodified: 0055ba10.c
// RVA 0x55BA10  EA 0x1E5DD15BA10  size 328
// name sub_1E5DD15BA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15BA10(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // rsi
  void *v5; // rcx
  size_t v6; // r8
  __int64 v7; // r9
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4B9u,
    "=> write finished message");
  v2 = sub_1E5DD15C5D0(
         (_DWORD)a1,
         (unsigned int)a1[14] + 2041,
         64,
         (unsigned int)a1[14] + 2112,
         *(unsigned __int8 *)(*a1 + 8LL));
  v3 = v2;
  if ( v2 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x496u,
      (__int64)"calculate_verify_data failed",
      v2);
  }
  else
  {
    v3 = sub_1E5DD142920((__int64)a1, 20, &v9, &v10);
    if ( !v3 )
    {
      v4 = *(_QWORD *)(a1[14] + 2112LL);
      if ( sub_1E5DD136FC0(v9, v9 + v10, v4) )
      {
        v3 = -27136;
      }
      else
      {
        memmove(v5, (const void *)(v7 + 2041), v6);
        v3 = sub_1E5DD136DA0((__int64)a1, 20, v9, v4);
        if ( !v3 )
          v3 = sub_1E5DD140AB0((__int64)a1, v10, v4);
      }
    }
  }
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4CAu,
    "<= write finished message");
  return v3;
}

