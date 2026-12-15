// RVA 0x55bb60  size 1256 B  kind function
// class -
// symbol sub_1E5DD15BB60  category unclassified
// body is Hex-Rays output, unmodified: 0055bb60.c
// RVA 0x55BB60  EA 0x1E5DD15BB60  size 1256
// name sub_1E5DD15BB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15BB60(__int64 *a1, __int16 *a2, unsigned __int64 a3, const void *a4, size_t a5)
{
  unsigned int *v7; // r12
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rax
  __int16 v12; // di
  __int16 *v13; // r15
  unsigned __int16 v14; // di
  __int16 *v15; // rax
  __int16 v16; // cx
  unsigned int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // ebp
  int v20; // edx
  __int16 v21; // ax
  unsigned __int64 v22; // r15
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // r13
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // [rsp+40h] [rbp-A8h] BYREF
  int v28; // [rsp+44h] [rbp-A4h]
  unsigned __int64 v29; // [rsp+48h] [rbp-A0h] BYREF
  const void *v30; // [rsp+50h] [rbp-98h]
  _BYTE v31[64]; // [rsp+60h] [rbp-88h] BYREF

  v30 = a4;
  v7 = nullptr;
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0xFAu,
      "missing input data in %s",
      "ssl_tls13_parse_certificate_verify");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v11 = a1[14];
  v12 = *a2;
  v13 = (__int16 *)((char *)a2 + v9);
  v14 = __ROR2__(v12, 8);
  if ( (!v11 || *(_BYTE *)(v11 + 15) != 1 || (v15 = *(__int16 **)(v11 + 112)) == nullptr)
    && (v15 = *(__int16 **)(*a1 + 240)) == nullptr
    || (v16 = *v15) == 0 )
  {
LABEL_10:
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x112u,
      "Received signature algorithm(%04x) is not offered.",
      v14);
    goto LABEL_11;
  }
  while ( v16 != v14 )
  {
    v15 = (__int16 *)((char *)v15 + v9);
    v16 = *v15;
    if ( !*v15 )
      goto LABEL_10;
  }
  v17 = sub_1E5DD13A2E0(v14);
  v18 = sub_1E5DD139450(SHIBYTE(v14));
  v19 = v18;
  if ( v17 && v18 )
  {
    v20 = v14;
    goto LABEL_23;
  }
  v20 = v14;
  if ( v14 == 2052 )
  {
    v19 = 9;
    goto LABEL_22;
  }
  if ( v14 == 2053 )
  {
    v19 = 10;
    goto LABEL_22;
  }
  if ( v14 != 2054 )
  {
LABEL_11:
    sub_1E5DD141770((__int64)a1, 51, -28160);
    return 4294939136LL;
  }
  v19 = 11;
LABEL_22:
  v17 = 6;
LABEL_23:
  sub_1E5DD1599B0(
    (__int64)a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x121u,
    "Certificate Verify: Signature algorithm ( %04x )",
    v20);
  if ( !(unsigned int)sub_1E5DD0FEAA0(*(_QWORD *)(a1[13] + 112) + 360LL, v17) )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x127u,
      "signature algorithm doesn't match cert key");
    goto LABEL_11;
  }
  if ( (unsigned __int64)v13 > a3 || a3 - (unsigned __int64)v13 < 2 )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x12Bu,
      "missing input data in %s",
      "ssl_tls13_parse_certificate_verify");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v21 = *v13;
  v22 = (unsigned __int64)(v13 + 1);
  v23 = __ROR2__(v21, 8);
  v24 = v23;
  if ( v22 > a3 || v23 > a3 - v22 )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x12Eu,
      "missing input data in %s",
      "ssl_tls13_parse_certificate_verify");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v25 = sub_1E5DD0FB170(v19 | 0x2000000, v30, a5, v31, 0x40u, &v29);
  if ( v25 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x137u,
      (__int64)"hash computation PSA error",
      v25);
    goto LABEL_11;
  }
  sub_1E5DD159150(
    a1,
    3u,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x13Bu,
    (__int64)"verify hash",
    (__int64)v31,
    v29);
  if ( v17 == 6 )
  {
    v26 = (unsigned __int8)v19 | 0x2000000;
    v27 = v19;
    if ( v26 == 33554435 )
    {
      v28 = 16;
LABEL_52:
      v7 = &v27;
      goto LABEL_53;
    }
    if ( (unsigned int)(v26 - 33554436) <= 1 )
    {
      v28 = 20;
      goto LABEL_52;
    }
    if ( v26 != 33554440 )
    {
      switch ( v26 )
      {
        case 33554441:
          goto LABEL_49;
        case 33554442:
LABEL_48:
          v28 = 48;
          goto LABEL_52;
        case 33554443:
          v28 = 64;
          goto LABEL_52;
      }
      if ( v26 != 33554444 )
      {
        if ( v26 == 33554445 )
          goto LABEL_49;
        if ( v26 != 33554448 )
        {
          if ( v26 != 33554449 )
          {
            if ( v26 != 33554450 )
            {
              if ( v26 == 33554451 )
                LODWORD(v7) = 64;
              v28 = (int)v7;
              goto LABEL_52;
            }
            goto LABEL_48;
          }
LABEL_49:
          v28 = 32;
          goto LABEL_52;
        }
      }
    }
    v28 = 28;
    goto LABEL_52;
  }
LABEL_53:
  result = sub_1E5DD0FEF70(v17, v7, (_QWORD *)(*(_QWORD *)(a1[13] + 112) + 360LL), v19, (__int64)v31, v29, v22, v24);
  if ( (_DWORD)result )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x14Bu,
      (__int64)"mbedtls_pk_verify_ext",
      result);
    goto LABEL_11;
  }
  return result;
}

