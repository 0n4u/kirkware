// RVA 0x55b1d0  size 626 B  kind function
// class -
// symbol sub_1E5DD15B1D0  category unclassified
// body is Hex-Rays output, unmodified: 0055b1d0.c
// RVA 0x55B1D0  EA 0x1E5DD15B1D0  size 626
// name sub_1E5DD15B1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15B1D0(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  _BYTE *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int8 *v10; // r14
  char v11; // dl

  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x46Bu,
    "=> parse finished message");
  v2 = sub_1E5DD141FB0((__int64)a1, 0);
  v3 = v2;
  if ( !v2 )
  {
    if ( *((_DWORD *)a1 + 62) == 22 && (v4 = (_BYTE *)a1[29], *v4 == 20) )
    {
      v5 = (__int64)(v4 + 4);
      v6 = a1[38] - 4;
      v7 = sub_1E5DD15C5D0(
             (_DWORD)a1,
             (unsigned int)a1[14] + 2041,
             64,
             (unsigned int)a1[14] + 2112,
             *(_BYTE *)(*a1 + 8) == 0);
      v3 = v7;
      if ( v7 )
      {
        sub_1E5DD159AC0(
          (__int64)a1,
          1,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x434u,
          (__int64)"mbedtls_ssl_tls13_calculate_verify_data",
          v7);
        goto LABEL_14;
      }
      v8 = a1[14];
      v9 = *(_QWORD *)(v8 + 2112);
      v10 = (unsigned __int8 *)(v8 + 2041);
      if ( v6 == v9 )
      {
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x454u,
          (__int64)"verify_data (self-computed):",
          (__int64)v10,
          *(_QWORD *)(v8 + 2112));
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x456u,
          (__int64)"verify_data (received message):",
          v5,
          v9);
        if ( !(unsigned int)sub_1E5DD115540(v5, v10, v9) )
        {
          v3 = sub_1E5DD136DA0((__int64)a1, 20, v5, v6);
          goto LABEL_14;
        }
        sub_1E5DD1599B0(
          (__int64)a1,
          1,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x45Cu,
          "bad finished message");
        v11 = 51;
        v3 = -28160;
      }
      else
      {
        sub_1E5DD1599B0(
          (__int64)a1,
          1,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x44Bu,
          "bad finished message");
        v11 = 50;
        v3 = -29440;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x47u,
        "Receive unexpected handshake message.");
      v11 = 10;
      v3 = -30464;
    }
    sub_1E5DD141770((__int64)a1, v11, v3);
    goto LABEL_14;
  }
  sub_1E5DD159AC0(
    (__int64)a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x41u,
    (__int64)"mbedtls_ssl_read_record",
    v2);
LABEL_14:
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x47Bu,
    "<= parse finished message");
  return v3;
}

