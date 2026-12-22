// RVA 0x556dd0  size 489 B  kind function
// class -
// symbol sub_1E5DD156DD0  category unclassified
// body is Hex-Rays output, unmodified: 00556dd0.c
// RVA 0x556DD0  EA 0x1E5DD156DD0  size 489
// name sub_1E5DD156DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD156DD0(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // al
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r10
  unsigned int v7; // eax
  __int64 v8; // rbp
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2746,
    "=> write certificate request");
  v2 = *(_QWORD *)(a1 + 112);
  v3 = *(_BYTE *)(v2 + 2);
  if ( v3 == 3 )
    v3 = *(_BYTE *)(*(_QWORD *)a1 + 10LL);
  if ( !v3 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 120LL) = 128;
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      2768,
      "<= skip write certificate request");
    v4 = 0;
LABEL_12:
    *(_DWORD *)(a1 + 8) = 3;
    goto LABEL_13;
  }
  *(_BYTE *)(v2 + 3) = 1;
  v4 = sub_1E5DD142920(a1, 13, &v11, &v12);
  if ( !v4 )
  {
    v5 = v11;
    v10 = 0;
    if ( sub_1E5DD136FC0(v11, v11 + v12, 3u) )
    {
      v4 = -27136;
    }
    else
    {
      *(_BYTE *)v5 = 0;
      v7 = sub_1E5DD13C450(a1, (char *)(v5 + 3), v6, &v10);
      if ( v7 )
      {
        v4 = v7;
      }
      else
      {
        v8 = v10 + 3;
        *(_WORD *)(v5 + 1) = __ROR2__(v10, 8);
        sub_1E5DD13A460(
          a1,
          3,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2736,
          0xDu,
          *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL),
          nullptr);
        v4 = sub_1E5DD136DA0(a1, 13, v11, v8);
        if ( !v4 )
        {
          v4 = sub_1E5DD140AB0(a1, v12, v8);
          if ( !v4 )
            goto LABEL_12;
        }
      }
    }
  }
LABEL_13:
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2779,
    "<= write certificate request");
  return v4;
}

