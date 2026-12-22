// RVA 0x556ad0  size 456 B  kind function
// class -
// symbol sub_1E5DD156AD0  category unclassified
// body is Hex-Rays output, unmodified: 00556ad0.c
// RVA 0x556AD0  EA 0x1E5DD156AD0  size 456
// name sub_1E5DD156AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD156AD0(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  int v4; // ebp
  __int64 v5; // rax
  __int64 (__fastcall *v7)(__int64); // rdx
  int v8; // r9d
  const char *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0;
  v12 = 0;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    1955,
    "=> parse client hello");
  v2 = sub_1E5DD15A040(a1, 1, &v11, &v12);
  if ( v2 )
    goto LABEL_17;
  v3 = sub_1E5DD154440((_QWORD *)a1, v11, v11 + v12);
  v2 = v3;
  if ( v3 < 0 )
    goto LABEL_17;
  v4 = v3;
  v5 = *(_QWORD *)a1;
  if ( v4 != 2 )
  {
    v7 = *(__int64 (__fastcall **)(__int64))(v5 + 376);
    if ( v7 && (v2 = v7(a1)) != 0 )
    {
      v8 = 1901;
      v9 = "f_cert_cb";
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3496LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3504LL) = 0;
      v2 = sub_1E5DD15DEA0(a1);
      if ( !v2 )
      {
        v10 = 18;
        v2 = 0;
        if ( !v4 )
          v10 = 2;
        *(_DWORD *)(a1 + 8) = v10;
        goto LABEL_17;
      }
      v8 = 1912;
      v9 = "mbedtls_ssl_tls1_3_key_schedule_stage_early";
    }
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      v8,
      (__int64)v9,
      v2);
LABEL_17:
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      2003,
      "<= parse client hello");
    return v2;
  }
  if ( *(int *)(v5 + 4) > 771 || *(int *)v5 < 771 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1980,
      "TLS 1.2 not supported.");
    sub_1E5DD141770(a1, 70, -28288);
    return 4294939008LL;
  }
  else
  {
    *(_DWORD *)(a1 + 316) = 1;
    *(_DWORD *)(a1 + 20) = 771;
    return 0;
  }
}

