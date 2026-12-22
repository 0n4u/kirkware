// RVA 0x53f8e0  size 2830 B  kind function
// class -
// symbol sub_1E5DD13F8E0  category unclassified
// body is Hex-Rays output, unmodified: 0053f8e0.c
// RVA 0x53F8E0  EA 0x1E5DD13F8E0  size 2830
// name sub_1E5DD13F8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13F8E0(int a1, __int64 a2, __int64 a3, char *a4, __int64 a5)
{
  unsigned __int64 v6; // r14
  __int64 result; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r12
  __int64 v14; // r13
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r13
  int v17; // eax
  unsigned int v18; // edi
  unsigned __int64 v19; // rdx
  size_t v20; // rdi
  __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // edi
  int v24; // r14d
  unsigned __int64 v25; // rcx
  __int64 v26; // r9
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rcx
  char *v33; // rax
  unsigned int v34; // eax
  unsigned int v35; // r14d
  char *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r12
  __int64 v39; // rdi
  unsigned int v40; // edi
  __int64 v41; // [rsp+30h] [rbp-D0h]
  char *v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h]
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  char *v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  _BYTE v48[48]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v49[56]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0;
  v45 = a4;
  v46 = a5;
  v43 = 0;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    935,
    "=> encrypt buf");
  if ( !a2 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      938,
      "no transform provided to encrypt_buf");
    return 4294939648LL;
  }
  if ( !a3
    || !*(_QWORD *)(a3 + 16)
    || (v10 = *(_QWORD *)(a3 + 24), v11 = *(_QWORD *)(a3 + 32), v10 < v11)
    || v10 - v11 < *(_QWORD *)(a3 + 40)
    || *(_BYTE *)(a3 + 48) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      949,
      "bad record structure provided to encrypt_buf");
    return 4294939648LL;
  }
  v12 = sub_1E5DD138AE0(a2);
  v13 = *(_QWORD *)(a3 + 32) + *(_QWORD *)(a3 + 16);
  v14 = *(_QWORD *)(a3 + 24) - *(_QWORD *)(a3 + 40) - *(_QWORD *)(a3 + 32);
  v41 = *(_QWORD *)(a3 + 40);
  LODWORD(v42) = v12;
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    958,
    (__int64)"before encrypt: output payload",
    v13,
    v41);
  v15 = *(_QWORD *)(a3 + 40);
  if ( v15 > 0x4000 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      964,
      "Record content %zu too large, maximum %zu",
      v15,
      0x4000u);
    return 4294938368LL;
  }
  if ( *(_DWORD *)(a2 + 124) == 772 )
  {
    if ( (unsigned int)sub_1E5DD1440C0(v13, (int)a3 + 40, v14, *(unsigned __int8 *)(a3 + 8), -((_DWORD)v15 + 1) & 0xF) )
      return 4294940160LL;
    *(_BYTE *)(a3 + 8) = 23;
  }
  *(_BYTE *)(a3 + 48) = *(_BYTE *)(a2 + 321);
  memmove((void *)(a3 + 49), (const void *)(a2 + 354), *(unsigned __int8 *)(a2 + 321));
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    1003,
    (__int64)&unk_1E5DD199F34,
    a3 + 49,
    *(unsigned __int8 *)(a3 + 48));
  if ( !*(_BYTE *)(a3 + 48) )
    goto LABEL_16;
  if ( (unsigned int)sub_1E5DD1440C0(
                       v13,
                       (int)a3 + 40,
                       v14,
                       *(unsigned __int8 *)(a3 + 8),
                       -(*(_DWORD *)(a3 + 40) + 1) & 0xF) )
    return 4294940160LL;
  *(_BYTE *)(a3 + 8) = 25;
LABEL_16:
  v16 = *(_QWORD *)(a3 + 24) - *(_QWORD *)(a3 + 40) - *(_QWORD *)(a3 + 32);
  v17 = (int)v42;
  if ( (unsigned int)v42 <= 1 )
  {
    if ( v16 < *(_QWORD *)(a2 + 24) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1037,
        "Buffer provided for encrypted record not large enough");
      return 4294940160LL;
    }
    sub_1E5DD1444C0((unsigned int)v49, (unsigned int)&v44, a3, *(_DWORD *)(a2 + 124), *(_QWORD *)(a2 + 32));
    v18 = sub_1E5DD101E40((_QWORD *)(a2 + 72), (__int64)v49, v44);
    if ( v18
      || (v18 = sub_1E5DD101E40((_QWORD *)(a2 + 72), v13, *(_QWORD *)(a3 + 40))) != 0
      || (v18 = sub_1E5DD101BB0((__int64 *)(a2 + 72), (__int64)v48)) != 0
      || (v18 = sub_1E5DD101C90((_QWORD *)(a2 + 72))) != 0 )
    {
      sub_1E5DD1016B0(v48, *(_QWORD *)(a2 + 24));
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1115,
        (__int64)"mbedtls_md_hmac_xxx",
        v18);
      return v18;
    }
    memmove((void *)(v13 + *(_QWORD *)(a3 + 40)), v48, *(_QWORD *)(a2 + 24));
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1099,
      (__int64)"computed mac",
      v13 + *(_QWORD *)(a3 + 40),
      *(_QWORD *)(a2 + 24));
    *(_QWORD *)(a3 + 40) += *(_QWORD *)(a2 + 24);
    v16 -= *(_QWORD *)(a2 + 24);
    v19 = *(_QWORD *)(a2 + 24);
    v43 = 1;
    sub_1E5DD1016B0(v48, v19);
    v17 = (int)v42;
  }
  if ( v17 == 3 )
  {
    v20 = *(_QWORD *)(a2 + 16);
    v42 = *(char **)(a2 + 8);
    v45 = (char *)v20;
    if ( v16 < *(_QWORD *)(a2 + 32) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1149,
        "Buffer provided for encrypted record not large enough");
      return 4294940160LL;
    }
    v46 = 0;
    v47 = 0;
    memmove(&v46, (const void *)(a2 + 40), v20);
    sub_1E5DD0F9B40((__int64)&v46 + 4, (__int64)&v46 + 4, (_QWORD *)a3, 8u);
    sub_1E5DD1444C0((unsigned int)v49, (unsigned int)&v44, a3, *(_DWORD *)(a2 + 124), *(_QWORD *)(a2 + 32));
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1183,
      (__int64)"IV used (internal)",
      (__int64)&v46,
      *(_QWORD *)(a2 + 8));
    if ( v42 != (char *)v20 )
      v6 = 8;
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1186,
      (__int64)"IV used (transmitted)",
      a3,
      v6);
    v21 = v44;
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1188,
      (__int64)"additional data used for AEAD",
      (__int64)v49,
      v44);
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1191,
      "before encrypt: msglen = %zu, including 0 bytes of padding",
      *(_QWORD *)(a3 + 40));
    v22 = sub_1E5DD12B070(
            (_QWORD *)(a2 + 128),
            (int)&v46,
            *(_QWORD *)(a2 + 8),
            (__int64)v49,
            v21,
            v13,
            *(_QWORD *)(a3 + 40),
            v13,
            *(_QWORD *)(a3 + 16) + *(_QWORD *)(a3 + 24) - v13,
            (_QWORD *)(a3 + 40),
            *(_QWORD *)(a2 + 32));
    v23 = v22;
    if ( v22 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1218,
        (__int64)"mbedtls_cipher_auth_encrypt_ext",
        v22);
      return v23;
    }
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1225,
      (__int64)"after encrypt: tag",
      v13 + *(_QWORD *)(a3 + 40) - *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 32));
    if ( v42 != v45 )
    {
      if ( *(_QWORD *)(a3 + 32) < 8u )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          1234,
          "Buffer provided for encrypted record not large enough");
        return 4294940160LL;
      }
      *(_QWORD *)(v13 - 8) = *(_QWORD *)a3;
      *(_QWORD *)(a3 + 32) -= 8LL;
      *(_QWORD *)(a3 + 40) += 8LL;
    }
    v24 = v43 + 1;
    goto LABEL_39;
  }
  if ( (unsigned int)(v17 - 1) > 1 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1464,
      "should never happen");
    return 4294939648LL;
  }
  v25 = *(_QWORD *)(a2 + 8);
  v26 = *(_QWORD *)(a3 + 40);
  v27 = 0;
  v28 = (v26 + 1) % v25;
  v29 = v25 - v28;
  if ( v28 )
    v27 = v29;
  v30 = v27 + 1;
  if ( v16 < v27 + 1 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1267,
      "Buffer provided for encrypted record not large enough");
    return 4294940160LL;
  }
  if ( v30 >= 0x10 && (v26 + v13 > (unsigned __int64)(a3 + 40) || v13 + v26 + v27 < a3 + 40) )
  {
    v31 = v27 - (v30 & 0xF);
    do
      v6 += 16LL;
    while ( v6 <= v31 );
    memset((void *)(v26 + v13), (unsigned __int8)v27, (v31 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  for ( ; v6 <= v27; *(_BYTE *)(v32 + v13) = v27 )
  {
    v32 = v6 + *(_QWORD *)(a3 + 40);
    ++v6;
  }
  v33 = v45;
  *(_QWORD *)(a3 + 40) += v27 + 1;
  if ( !v33 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1284,
      "No PRNG provided to encrypt_record routine");
    return 4294939648LL;
  }
  if ( *(_QWORD *)(a3 + 32) < *(_QWORD *)(a2 + 8) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1289,
      "Buffer provided for encrypted record not large enough");
    return 4294940160LL;
  }
  result = ((__int64 (__fastcall *)(__int64, __int64))v33)(v46, a2 + 40);
  if ( !(_DWORD)result )
  {
    memmove((void *)(v13 - *(_QWORD *)(a2 + 8)), (const void *)(a2 + 40), *(_QWORD *)(a2 + 8));
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1309,
      "before encrypt: msglen = %zu, including %zu bytes of IV and %zu bytes of padding",
      *(_QWORD *)(a3 + 40),
      *(_QWORD *)(a2 + 8),
      v27 + 1);
    v34 = sub_1E5DD12B2B0(
            (_QWORD *)(a2 + 128),
            (const void *)(a2 + 40),
            *(_QWORD *)(a2 + 8),
            v13,
            *(_QWORD *)(a3 + 40),
            v13,
            &v42);
    v35 = v34;
    if ( v34 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1359,
        (__int64)"mbedtls_cipher_crypt",
        v34);
      return v35;
    }
    v36 = *(char **)(a3 + 40);
    if ( v36 != v42 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1365,
        "should never happen");
      return 4294939648LL;
    }
    v37 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a3 + 32) -= v37;
    v38 = v13 - v37;
    v24 = v43;
    *(_QWORD *)(a3 + 40) = &v36[*(_QWORD *)(a2 + 8)];
    if ( v24 )
    {
LABEL_39:
      if ( v24 == 1 )
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          1474,
          "<= encrypt buf");
        return 0;
      }
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1470,
        "should never happen");
      return 4294939648LL;
    }
    if ( v16 - v27 - 1 < *(_QWORD *)(a2 + 24) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1385,
        "Buffer provided for encrypted record not large enough");
      return 4294940160LL;
    }
    sub_1E5DD1444C0((unsigned int)v49, (unsigned int)&v44, a3, *(_DWORD *)(a2 + 124), *(_QWORD *)(a2 + 32));
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1393,
      "using encrypt then mac");
    v39 = v44;
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1395,
      (__int64)"MAC'd meta-data",
      (__int64)v49,
      v44);
    v40 = sub_1E5DD101E40((_QWORD *)(a2 + 72), (__int64)v49, v39);
    if ( !v40 )
    {
      v40 = sub_1E5DD101E40((_QWORD *)(a2 + 72), v38, *(_QWORD *)(a3 + 40));
      if ( !v40 )
      {
        v40 = sub_1E5DD101BB0((__int64 *)(a2 + 72), (__int64)v48);
        if ( !v40 )
        {
          v40 = sub_1E5DD101C90((_QWORD *)(a2 + 72));
          if ( !v40 )
          {
            memmove((void *)(v38 + *(_QWORD *)(a3 + 40)), v48, *(_QWORD *)(a2 + 24));
            v24 = 1;
            *(_QWORD *)(a3 + 40) += *(_QWORD *)(a2 + 24);
            sub_1E5DD1016B0(v48, *(_QWORD *)(a2 + 24));
            goto LABEL_39;
          }
        }
      }
    }
    sub_1E5DD1016B0(v48, *(_QWORD *)(a2 + 24));
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1456,
      (__int64)"HMAC calculation failed",
      v40);
    return v40;
  }
  return result;
}

