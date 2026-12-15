// RVA 0x55cc40  size 805 B  kind function
// class -
// symbol sub_1E5DD15CC40  category unclassified
// body is Hex-Rays output, unmodified: 0055cc40.c
// RVA 0x55CC40  EA 0x1E5DD15CC40  size 805
// name sub_1E5DD15CC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15CC40(__int64 *a1)
{
  __int64 v1; // r15
  int v3; // r12d
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  int v6; // esi
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // eax
  size_t v11[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v12[64]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v13[64]; // [rsp+A0h] [rbp-78h] BYREF

  v1 = a1[14];
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x6DCu,
    "=> mbedtls_ssl_tls13_compute_resumption_master_secret");
  v3 = *(unsigned __int8 *)(*(_QWORD *)(v1 + 16) + 17LL);
  result = sub_1E5DD138490((__int64)a1, v3, (__int64)v12, 0x40u, v11);
  if ( !(_DWORD)result )
  {
    v5 = 16;
    v6 = v3 | 0x2000000;
    v7 = a1[13];
    if ( (v3 | 0x2000000) == 0x2000003 )
    {
      v8 = 16;
    }
    else
    {
      switch ( v6 )
      {
        case 33554436:
          v8 = 20;
          break;
        case 33554437:
          v8 = 20;
          break;
        case 33554440:
          v8 = 28;
          break;
        case 33554441:
          v8 = 32;
          break;
        case 33554442:
          v8 = 48;
          break;
        case 33554443:
          v8 = 64;
          break;
        case 33554444:
          v8 = 28;
          break;
        case 33554445:
          v8 = 32;
          break;
        case 33554448:
          v8 = 28;
          break;
        case 33554449:
          v8 = 32;
          break;
        case 33554450:
          v8 = 48;
          break;
        default:
          v8 = 0;
          if ( v6 == 33554451 )
            v8 = 64;
          break;
      }
    }
    v9 = v11[0];
    if ( v11[0] > 0x40 )
      return 4294939648LL;
    memmove(v13, v12, v11[0]);
    result = sub_1E5DD15DC90(
               v6,
               (int)v1 + 3304,
               v8,
               (unsigned int)"res masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
               10,
               (__int64)v13,
               v9,
               v7 + 428,
               v8);
    if ( !(_DWORD)result )
    {
      sub_1E5DD1016B0((void *)(v1 + 3304), 0x40u);
      v10 = v3 | 0x2000000;
      if ( (v3 | 0x2000000) == 0x2000003 )
      {
LABEL_50:
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x6F7u,
          (__int64)"Resumption master secret",
          a1[13] + 428,
          v5);
        sub_1E5DD1599B0(
          (__int64)a1,
          2,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x6FAu,
          "<= mbedtls_ssl_tls13_compute_resumption_master_secret");
        return 0;
      }
      if ( v10 == 33554436 || v10 == 33554437 )
      {
        v5 = 20;
        goto LABEL_50;
      }
      if ( v10 != 33554440 )
      {
        switch ( v10 )
        {
          case 33554441:
            goto LABEL_45;
          case 33554442:
            goto LABEL_47;
          case 33554443:
            v5 = 64;
            goto LABEL_50;
        }
        if ( v10 != 33554444 )
        {
          switch ( v10 )
          {
            case 33554445:
              goto LABEL_45;
            case 33554448:
              goto LABEL_43;
            case 33554449:
LABEL_45:
              v5 = 32;
              goto LABEL_50;
          }
          if ( v10 != 33554450 )
          {
            v5 = 0;
            if ( v10 == 33554451 )
              v5 = 64;
            goto LABEL_50;
          }
LABEL_47:
          v5 = 48;
          goto LABEL_50;
        }
      }
LABEL_43:
      v5 = 28;
      goto LABEL_50;
    }
  }
  return result;
}

