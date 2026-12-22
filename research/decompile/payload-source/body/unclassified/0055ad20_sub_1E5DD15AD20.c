// RVA 0x55ad20  size 488 B  kind function
// class -
// symbol sub_1E5DD15AD20  category unclassified
// body is Hex-Rays output, unmodified: 0055ad20.c
// RVA 0x55AD20  EA 0x1E5DD15AD20  size 488
// name sub_1E5DD15AD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15AD20(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  _BYTE *v4; // rax
  __int64 v5; // r14
  __int64 v6; // rsi
  unsigned __int8 v7; // cl
  int v8; // edi
  char v9; // cl
  char v10; // dl

  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x2C3u,
    "=> parse certificate");
  v2 = sub_1E5DD141FB0(a1, 0);
  v3 = v2;
  if ( !v2 )
  {
    if ( *(_DWORD *)(a1 + 248) != 22 || (v4 = *(_BYTE **)(a1 + 232), *v4 != 11) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x47u,
        "Receive unexpected handshake message.");
      v10 = 10;
      v3 = -30464;
      goto LABEL_17;
    }
    v5 = (__int64)(v4 + 4);
    v6 = *(_QWORD *)(a1 + 304) - 4LL;
    v3 = sub_1E5DD15A6B0((__int64 *)a1, (unsigned __int64)(v4 + 4), (unsigned __int64)&v4[*(_QWORD *)(a1 + 304)]);
    if ( v3 )
      goto LABEL_18;
    v7 = *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2LL);
    if ( v7 == 3 )
      v7 = *(_BYTE *)(*(_QWORD *)a1 + 10LL);
    v8 = v7;
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x290u,
        "peer has no certificate");
      v9 = *(_BYTE *)(*(_QWORD *)a1 + 8LL);
      if ( v9 == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 120LL) = 64;
        if ( v8 != 1 )
        {
          v3 = -29824;
          v10 = 41;
LABEL_17:
          sub_1E5DD141770(a1, v10, v3);
          goto LABEL_18;
        }
LABEL_15:
        v3 = sub_1E5DD136DA0(a1, 11, v5, v6);
        goto LABEL_18;
      }
      if ( !v9 )
      {
        v3 = -30592;
        v10 = 41;
        goto LABEL_17;
      }
    }
    v3 = sub_1E5DD13B8B0(a1, v8, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL), 0, 0);
    if ( v3 )
      goto LABEL_18;
    goto LABEL_15;
  }
  sub_1E5DD159AC0(
    a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x41u,
    (__int64)"mbedtls_ssl_read_record",
    v2);
LABEL_18:
  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x2DBu,
    "<= parse certificate");
  return v3;
}

