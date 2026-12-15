// RVA 0x556fc0  size 467 B  kind function
// class -
// symbol sub_1E5DD156FC0  category unclassified
// body is Hex-Rays output, unmodified: 00556fc0.c
// RVA 0x556FC0  EA 0x1E5DD156FC0  size 467
// name sub_1E5DD156FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD156FC0(__int64 a1)
{
  unsigned int v2; // edi
  _WORD *v3; // rsi
  unsigned __int64 v4; // r10
  __int64 v5; // rbp
  int v6; // eax
  unsigned __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  sub_1E5DD1428A0(a1, *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3296LL));
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2616,
    "switching to handshake transform for outbound data");
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2618,
    "=> write encrypted extensions");
  v2 = sub_1E5DD142920(a1, 8, &v8, &v9);
  if ( !v2 )
  {
    v3 = (_WORD *)v8;
    if ( sub_1E5DD136FC0(v8, v8 + v9, 2u) )
    {
      v2 = -27136;
    }
    else
    {
      v2 = sub_1E5DD13BD50(a1, (unsigned __int64)(v3 + 1), v4, &v10);
      if ( !v2 )
      {
        v5 = v10 + 2;
        *v3 = __ROR2__(v10, 8);
        sub_1E5DD159150(
          a1,
          4,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2598,
          (__int64)"encrypted extensions",
          (__int64)v3,
          v5);
        sub_1E5DD13A460(
          a1,
          3,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2601,
          8u,
          *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL),
          nullptr);
        v2 = sub_1E5DD136DA0(a1, 8, v8, v5);
        if ( !v2 )
        {
          v2 = sub_1E5DD140AB0(a1, v9, v5);
          if ( !v2 )
          {
            v6 = 5;
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 112) + 56LL) & 5) != 0 )
              v6 = 13;
            *(_DWORD *)(a1 + 8) = v6;
          }
        }
      }
    }
  }
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2646,
    "<= write encrypted extensions");
  return v2;
}

