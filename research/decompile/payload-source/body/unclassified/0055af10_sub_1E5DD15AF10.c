// RVA 0x55af10  size 696 B  kind function
// class -
// symbol sub_1E5DD15AF10  category unclassified
// body is Hex-Rays output, unmodified: 0055af10.c
// RVA 0x55AF10  EA 0x1E5DD15AF10  size 696
// name sub_1E5DD15AF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15AF10(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE *v4; // rax
  __int64 v5; // r14
  __int64 v6; // rsi
  char v7; // cl
  __int128 v8; // xmm0
  char v9; // al
  __int128 v10; // xmm1
  unsigned __int64 v11; // rbx
  unsigned __int64 v13; // [rsp+40h] [rbp-118h] BYREF
  _OWORD v14[6]; // [rsp+50h] [rbp-108h] BYREF
  char v15; // [rsp+B0h] [rbp-A8h]
  char v16; // [rsp+B1h] [rbp-A7h]
  _BYTE v17[78]; // [rsp+B2h] [rbp-A6h] BYREF
  _BYTE v18[64]; // [rsp+100h] [rbp-58h] BYREF

  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x166u,
    "=> parse certificate verify");
  v2 = sub_1E5DD141FB0(a1, 0);
  v3 = v2;
  if ( v2 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x41u,
      (__int64)"mbedtls_ssl_read_record",
      v2);
LABEL_13:
    sub_1E5DD1599B0(
      a1,
      2,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x192u,
      "<= parse certificate verify");
    sub_1E5DD159AC0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x193u,
      (__int64)"mbedtls_ssl_tls13_process_certificate_verify",
      v3);
    return v3;
  }
  if ( *(_DWORD *)(a1 + 248) != 22 || (v4 = *(_BYTE **)(a1 + 232), *v4 != 15) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x47u,
      "Receive unexpected handshake message.");
    v3 = -30464;
    sub_1E5DD141770(a1, 10, -30464);
    goto LABEL_13;
  }
  v5 = (__int64)(v4 + 4);
  v6 = *(_QWORD *)(a1 + 304) - 4LL;
  v3 = sub_1E5DD138490(
         a1,
         *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL) + 17LL),
         (__int64)v18,
         0x40u,
         &v13);
  if ( !v3 )
  {
    sub_1E5DD159150(
      (__int64 *)a1,
      3u,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x17Cu,
      (__int64)"handshake hash",
      (__int64)v18,
      v13);
    v7 = *(_BYTE *)(*(_QWORD *)a1 + 8LL);
    v14[0] = _mm_load_si128(xmmword_1E5DD223520);
    v14[1] = v14[0];
    v14[2] = v14[0];
    v14[3] = v14[0];
    if ( v7 )
    {
      v8 = *(_OWORD *)"TLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify";
      v9 = aFinishedresump[203];
      v10 = *(_OWORD *)"CertificateVerifyTLS 1.3, server CertificateVerify";
    }
    else
    {
      v8 = *(_OWORD *)"TLS 1.3, server CertificateVerify";
      v9 = aFinishedresump[236];
      v10 = *(_OWORD *)"CertificateVerify";
    }
    v11 = v13;
    v15 = v9;
    v14[5] = v10;
    v14[4] = v8;
    v16 = 0;
    memmove(v17, v18, v13);
    v3 = sub_1E5DD15BB60(a1, v5, (int)v5 + (int)v6, (unsigned int)v14, v11 + 98);
    if ( !v3 )
      v3 = sub_1E5DD136DA0(a1, 15, v5, v6);
    goto LABEL_13;
  }
  sub_1E5DD141770(a1, 80, -27648);
  return v3;
}

