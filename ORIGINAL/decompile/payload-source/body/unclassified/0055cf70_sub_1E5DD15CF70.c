// RVA 0x55cf70  size 763 B  kind function
// class -
// symbol sub_1E5DD15CF70  category unclassified
// body is Hex-Rays output, unmodified: 0055cf70.c
// RVA 0x55CF70  EA 0x1E5DD15CF70  size 763
// name sub_1E5DD15CF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15CF70(__int64 *a1, int a2, int a3, int a4, int a5, __int64 a6, __int64 a7)
{
  int v9; // eax
  unsigned __int64 v10; // rdi
  int v12; // eax
  unsigned int v13; // esi
  char *v14; // r9
  unsigned int v15; // r9d
  const char *v16; // rax
  unsigned __int64 v17; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v18[64]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v19[64]; // [rsp+A0h] [rbp-88h] BYREF

  v9 = (unsigned __int8)a2 | 0x2000000;
  switch ( v9 )
  {
    case 33554435:
      v10 = 16;
      break;
    case 33554436:
      v10 = 20;
      break;
    case 33554437:
      v10 = 20;
      break;
    case 33554440:
      v10 = 28;
      break;
    case 33554441:
      v10 = 32;
      break;
    case 33554442:
      v10 = 48;
      break;
    case 33554443:
      v10 = 64;
      break;
    case 33554444:
      v10 = 28;
      break;
    case 33554445:
      v10 = 32;
      break;
    case 33554448:
      v10 = 28;
      break;
    case 33554449:
      v10 = 32;
      break;
    case 33554450:
      v10 = 48;
      break;
    default:
      v10 = 0;
      if ( v9 == 33554451 )
        v10 = 64;
      break;
  }
  if ( (a2 & 0x7F000000) != 0x2000000 )
    return 4294939648LL;
  v12 = sub_1E5DD15D890(a2, 0, a3, a4, (__int64)v18);
  v13 = v12;
  if ( v12 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x36Au,
      (__int64)"mbedtls_ssl_tls13_evolve_secret",
      v12);
  }
  else
  {
    sub_1E5DD159150(
      a1,
      4u,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x36Fu,
      (__int64)"mbedtls_ssl_tls13_create_psk_binder",
      (__int64)v18,
      v10);
    v14 = "res binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify";
    if ( a5 != 1 )
      v14 = "ext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify";
    v13 = sub_1E5DD15D690(a2, (unsigned int)v18, v10, (_DWORD)v14, 10, 0, 0, 0, (__int64)v19, v10);
    v15 = 888;
    v16 = "Derive Early Secret with 'res binder'";
    if ( a5 != 1 )
    {
      v16 = "Derive Early Secret with 'ext binder'";
      v15 = 896;
    }
    sub_1E5DD1599B0(
      (__int64)a1,
      4,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      v15,
      v16);
    if ( v13 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x384u,
        (__int64)"mbedtls_ssl_tls13_derive_secret",
        v13);
    }
    else
    {
      v13 = sub_1E5DD15E400(a2, (unsigned int)v19, a6, a7, (__int64)&v17);
      if ( !v13 )
        sub_1E5DD159150(
          a1,
          3u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x393u,
          (__int64)"psk binder",
          a7,
          v17);
    }
  }
  sub_1E5DD1016B0(v18, 0x40u);
  sub_1E5DD1016B0(v19, 0x40u);
  return v13;
}

