// RVA 0x547540  size 3960 B  kind function
// class -
// symbol sub_1E5DD147540  category unclassified
// body is Hex-Rays output, unmodified: 00547540.c
// RVA 0x547540  EA 0x1E5DD147540  size 3960
// name sub_1E5DD147540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD147540(_DWORD *a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  _BYTE *v5; // rbp
  __int64 v6; // rax
  int v7; // ecx
  int v8; // edx
  __int64 v9; // r15
  char v10; // cl
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbp
  int v14; // ecx
  __int64 v15; // rax
  int *v16; // rax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // rax
  size_t v20; // r14
  int v21; // r9d
  size_t v22; // rdx
  char v23; // cl
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // edi
  int v28; // eax
  __int64 v29; // rdx
  _BYTE *v30; // r12
  __int64 v31; // rcx
  const char *v32; // rcx
  int *v33; // rdx
  int v34; // ecx
  int v35; // r8d
  const char **v36; // rdi
  unsigned __int64 v37; // r12
  size_t v38; // r15
  unsigned int v39; // ecx
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // r14
  __int64 v42; // r14
  __int64 v43; // rcx
  size_t v44; // rbp
  _BYTE *v45; // rdi
  __int64 v46; // rax
  unsigned __int8 v47; // r8
  unsigned int v48; // edi
  __int64 v49; // rcx
  unsigned __int8 *v50; // rdx
  char v51; // bp
  char v52; // cl
  __int64 v53; // r8
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rdi
  const void *v56; // rbp
  unsigned int v57; // eax
  int v58; // r9d
  const char *v59; // rax
  int v60; // ecx
  int v61; // [rsp+88h] [rbp+10h]
  __int64 v62; // [rsp+90h] [rbp+18h]
  unsigned __int64 v63; // [rsp+90h] [rbp+18h]

  v61 = 0;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1195,
    "=> parse server hello");
  v2 = sub_1E5DD141FB0((__int64)a1, 1);
  v3 = v2;
  if ( v2 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1199,
      (__int64)"mbedtls_ssl_read_record",
      v2);
    return v3;
  }
  v5 = *((_BYTE **)a1 + 29);
  if ( a1[62] != 22 )
  {
    if ( a1[3] == 1 )
    {
      v6 = *(_QWORD *)a1;
      v7 = a1[4] + 1;
      a1[4] = v7;
      v8 = *(_DWORD *)(v6 + 348);
      if ( v8 < 0 || v7 <= v8 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1218,
          "non-handshake message during renegotiation");
        a1[79] = 1;
        return 4294939904LL;
      }
      else
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1213,
          "renegotiation requested, but not honored by server");
        return 4294936832LL;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1225,
        "bad server hello message");
      sub_1E5DD142640((__int64)a1, 2u, 0xAu);
      return 4294936832LL;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    if ( *v5 == 3 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1236,
        "received hello verify request");
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1237,
        "<= parse server hello");
      return sub_1E5DD146F20((__int64)a1);
    }
    sub_1E5DD0C58E0(*(LPVOID *)(*((_QWORD *)a1 + 14) + 1872LL));
    *(_QWORD *)(*((_QWORD *)a1 + 14) + 1872LL) = 0;
    *(_WORD *)(*((_QWORD *)a1 + 14) + 1880LL) = 0;
  }
  v9 = 50;
  v10 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
  v11 = 50;
  if ( v10 != 1 )
    v11 = 42;
  if ( *((_QWORD *)a1 + 38) < v11 || *v5 != 2 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1250,
      "bad server hello message");
    sub_1E5DD142640((__int64)a1, 2u, 0x32u);
    return 4294937856LL;
  }
  v12 = 12;
  if ( v10 != 1 )
    v12 = 4;
  v13 = (__int64)&v5[v12];
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1269,
    (__int64)"server hello, version",
    v13,
    2);
  v14 = (unsigned __int16)sub_1E5DD142360((_WORD *)v13, *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL));
  v15 = *((_QWORD *)a1 + 13);
  a1[5] = v14;
  *(_DWORD *)(v15 + 4) = v14;
  *(_BYTE *)(*((_QWORD *)a1 + 13) + 2LL) = *(_BYTE *)(*(_QWORD *)a1 + 8LL);
  v16 = *(int **)a1;
  v17 = a1[5];
  v18 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  if ( v17 < v18 || v17 > *v16 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1282,
      "server version out of bounds -  min: [0x%x], server: [0x%x], max: [0x%x]",
      v18,
      v17,
      *v16);
    sub_1E5DD142640((__int64)a1, 2u, 0x46u);
    return 4294939008LL;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1294,
    "server hello, current time: %lu",
    *(unsigned __int8 *)(v13 + 5)
  | ((*(unsigned __int8 *)(v13 + 4) | (((*(unsigned __int8 *)(v13 + 2) << 8) | *(unsigned __int8 *)(v13 + 3)) << 8)) << 8));
  v19 = *((_QWORD *)a1 + 14);
  *(_OWORD *)(v19 + 2152) = *(_OWORD *)(v13 + 2);
  *(_OWORD *)(v19 + 2168) = *(_OWORD *)(v13 + 18);
  v20 = *(unsigned __int8 *)(v13 + 34);
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1300,
    (__int64)"server hello, random bytes",
    v13 + 2,
    32);
  if ( v20 > 0x20 )
  {
    v21 = 1303;
LABEL_32:
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      v21,
      "bad server hello message");
    sub_1E5DD142640((__int64)a1, 2u, 0x32u);
    return 4294937856LL;
  }
  v22 = *((_QWORD *)a1 + 38);
  v23 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
  v24 = 51;
  if ( v23 != 1 )
    v24 = 43;
  if ( v22 <= v20 + v24 )
  {
    if ( v23 != 1 )
      v9 = 42;
    if ( v22 != v20 + v9 )
    {
      v21 = 1324;
      goto LABEL_32;
    }
    v62 = 0;
  }
  else
  {
    v25 = (unsigned __int16)__ROR2__(*(_WORD *)(v20 + v13 + 38), 8);
    v62 = v25;
    if ( (unsigned __int64)(v25 - 1) <= 2 )
      goto LABEL_31;
    v26 = 52;
    if ( v23 != 1 )
      v26 = 44;
    if ( v22 != v20 + v25 + v26 )
    {
LABEL_31:
      v21 = 1314;
      goto LABEL_32;
    }
  }
  v27 = (unsigned __int16)__ROR2__(*(_WORD *)(v20 + v13 + 35), 8);
  v28 = *(unsigned __int8 *)(v20 + v13 + 37);
  if ( (_BYTE)v28 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1340,
      "server hello, bad compression: %d",
      v28);
    sub_1E5DD142640((__int64)a1, 2u, 0x2Fu);
    return 4294938496LL;
  }
  *(_QWORD *)(*((_QWORD *)a1 + 14) + 16LL) = sub_1E5DD145DA0(v27);
  v29 = *(_QWORD *)(*((_QWORD *)a1 + 14) + 16LL);
  if ( !v29 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1354,
      "ciphersuite info for %04x not found",
      v27);
    sub_1E5DD142640((__int64)a1, 2u, 0x50u);
    return 4294938368LL;
  }
  sub_1E5DD1394B0((__int64)a1, v29);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1362,
    "server hello, session id len.: %zu",
    v20);
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1363,
    (__int64)"server hello, session id",
    v13 + 35,
    v20);
  v30 = *((_BYTE **)a1 + 14);
  if ( *v30
    && v20
    && !a1[3]
    && (v31 = *((_QWORD *)a1 + 13), *(_DWORD *)(v31 + 16) == v27)
    && *(_QWORD *)(v31 + 24) == v20
    && !memcmp((const void *)(v31 + 32), (const void *)(v13 + 35), v20) )
  {
    a1[2] = 12;
  }
  else
  {
    ++a1[2];
    *v30 = 0;
    *(_QWORD *)(*((_QWORD *)a1 + 13) + 8LL) = sub_1E5DD0D5D34(nullptr);
    *(_DWORD *)(*((_QWORD *)a1 + 13) + 16LL) = v27;
    *(_QWORD *)(*((_QWORD *)a1 + 13) + 24LL) = v20;
    memmove((void *)(*((_QWORD *)a1 + 13) + 32LL), (const void *)(v13 + 35), v20);
  }
  v32 = "no";
  if ( **((_BYTE **)a1 + 14) )
    v32 = "a";
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1388,
    "%s session has been resumed",
    v32);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1390,
    "server hello, chosen ciphersuite: %04x",
    v27);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1392,
    "server hello, compress alg.: %d",
    *(unsigned __int8 *)(v20 + v13 + 37));
  v33 = *(int **)(*(_QWORD *)a1 + 24LL);
  v34 = *v33;
  if ( !*v33 )
  {
LABEL_55:
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1400,
      "bad server hello message");
LABEL_56:
    sub_1E5DD142640((__int64)a1, 2u, 0x2Fu);
    return 4294941184LL;
  }
  v35 = *(_DWORD *)(*((_QWORD *)a1 + 13) + 16LL);
  while ( 1 )
  {
    ++v33;
    if ( v34 == v35 )
      break;
    v34 = *v33;
    if ( !*v33 )
      goto LABEL_55;
  }
  v36 = (const char **)sub_1E5DD145DA0(v35);
  if ( (unsigned int)sub_1E5DD13B860((_QWORD **)a1, (__int64)v36, a1[5], a1[5]) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1418,
      "bad server hello message");
    goto LABEL_151;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1427,
    "server hello, chosen ciphersuite: %s",
    v36[1]);
  v37 = v62;
  v38 = v20 + v13 + 40;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1449,
    "server hello, total extension length: %zu",
    v62);
  if ( !v62 )
  {
LABEL_121:
    if ( **((_BYTE **)a1 + 14) )
    {
      v57 = sub_1E5DD137C10((__int64)a1);
      v48 = v57;
      if ( v57 )
      {
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1612,
          (__int64)"mbedtls_ssl_derive_keys",
          v57);
        v47 = 80;
LABEL_81:
        sub_1E5DD142640((__int64)a1, 2u, v47);
        return v48;
      }
    }
    v60 = a1[116];
    if ( v60 || *(_BYTE *)(*(_QWORD *)a1 + 11LL) != 2 )
    {
      if ( a1[3] == 1 )
      {
        if ( v60 == 1 )
        {
          if ( !v61 )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              1636,
              "renegotiation_info extension missing (secure)");
            goto LABEL_151;
          }
        }
        else if ( !v60 )
        {
          if ( !*(_BYTE *)(*(_QWORD *)a1 + 11LL) )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              1642,
              "legacy renegotiation not allowed");
            goto LABEL_151;
          }
          if ( v61 == 1 )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              1648,
              "renegotiation_info extension present (legacy)");
            goto LABEL_151;
          }
        }
      }
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1661,
        "<= parse server hello");
      return 0;
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1628,
      "legacy renegotiation, breaking off handshake");
LABEL_151:
    sub_1E5DD142640((__int64)a1, 2u, 0x28u);
    return 4294939136LL;
  }
  while ( 1 )
  {
    v39 = (unsigned __int16)__ROR2__(*(_WORD *)v38, 8);
    v40 = (unsigned __int16)__ROR2__(*(_WORD *)(v38 + 2), 8);
    v41 = (unsigned int)(v40 + 4);
    v63 = v41;
    if ( v41 > v37 )
    {
      v21 = 1456;
      goto LABEL_32;
    }
    if ( v39 <= 0x17 )
    {
      switch ( v39 )
      {
        case 0x17u:
          sub_1E5DD1599B0(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1518,
            "found extended_master_secret extension");
          if ( !*(_BYTE *)(*(_QWORD *)a1 + 14LL) || (_DWORD)v40 )
          {
            v58 = 769;
            v59 = "non-matching extended master secret extension";
            goto LABEL_137;
          }
          *(_BYTE *)(*((_QWORD *)a1 + 14) + 12LL) = 1;
          break;
        case 1u:
          sub_1E5DD1599B0(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1480,
            "found max_fragment_length extension");
          v52 = *(_BYTE *)(*(_QWORD *)a1 + 12LL);
          if ( !v52 || (_DWORD)v40 != 1 || *(_BYTE *)(v38 + 4) != v52 )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              670,
              "non-matching max fragment length extension");
            goto LABEL_56;
          }
          break;
        case 0xBu:
          sub_1E5DD1599B0(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1545,
            "found supported_point_formats extension");
          if ( !(_DWORD)v40 || (v49 = *(unsigned __int8 *)(v38 + 4), v49 + 1 != v40) )
          {
            v48 = -29440;
            v51 = 50;
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              823,
              "bad server hello message");
            goto LABEL_134;
          }
          v50 = (unsigned __int8 *)(v38 + 5);
          if ( !*(_BYTE *)(v38 + 4) )
          {
LABEL_88:
            v48 = -28160;
            v51 = 40;
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              851,
              "no point format in common");
            goto LABEL_134;
          }
          while ( *v50 >= 2u )
          {
            ++v50;
            if ( !--v49 )
              goto LABEL_88;
          }
          *(_BYTE *)(*((_QWORD *)a1 + 14) + 280LL) = *v50;
          sub_1E5DD1599B0(
            (_DWORD)a1,
            4,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            843,
            "point format selected: %d",
            *v50);
          break;
        case 0x10u:
          sub_1E5DD1599B0(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1571,
            "found alpn extension");
          v42 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
          if ( !v42 )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              921,
              "non-matching ALPN extension");
            v47 = 110;
            v48 = -29952;
            goto LABEL_81;
          }
          if ( v40 < 4
            || (v43 = (unsigned __int16)__ROR2__(*(_WORD *)(v38 + 4), 8), v43 != v40 - 2)
            || (v44 = *(unsigned __int8 *)(v38 + 6), v44 != v43 - 1) )
          {
            v48 = -29440;
            v47 = 50;
            goto LABEL_81;
          }
          v45 = *(_BYTE **)v42;
          if ( !*(_QWORD *)v42 )
          {
LABEL_80:
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              969,
              "ALPN extension: no matching protocol");
            v47 = 40;
            v48 = -28160;
            goto LABEL_81;
          }
          while ( 1 )
          {
            v46 = -1;
            do
              ++v46;
            while ( v45[v46] );
            if ( v44 == v46 && !memcmp((const void *)(v38 + 7), v45, v44) )
              break;
            v45 = *(_BYTE **)(v42 + 8);
            v42 += 8;
            if ( !v45 )
              goto LABEL_80;
          }
          v41 = v63;
          *((_QWORD *)a1 + 55) = v45;
          break;
        case 0x16u:
          sub_1E5DD1599B0(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1505,
            "found encrypt_then_mac extension");
          if ( !*(_BYTE *)(*(_QWORD *)a1 + 13LL) || (_DWORD)v40 )
          {
            v58 = 744;
            v59 = "non-matching encrypt-then-MAC extension";
            goto LABEL_137;
          }
          *(_DWORD *)(*((_QWORD *)a1 + 13) + 232LL) = 1;
          break;
        default:
          goto LABEL_100;
      }
      goto LABEL_119;
    }
    if ( v39 == 35 )
      break;
    if ( v39 == 54 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1492,
        "found CID extension");
      v54 = v40;
      if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *((_BYTE *)a1 + 537) )
      {
        if ( (_DWORD)v40 )
        {
          v55 = *(unsigned __int8 *)(v38 + 4);
          v56 = (const void *)(v38 + 5);
          if ( v55 > 0x20 )
          {
            v48 = -26112;
            v51 = 47;
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              711,
              "CID extension invalid");
          }
          else
          {
            if ( v54 - 1 == v55 )
            {
              *(_BYTE *)(*((_QWORD *)a1 + 14) + 1944LL) = 1;
              *(_BYTE *)(*((_QWORD *)a1 + 14) + 1977LL) = v55;
              memmove((void *)(*((_QWORD *)a1 + 14) + 1945LL), v56, (unsigned int)v55);
              sub_1E5DD1599B0(
                (_DWORD)a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                728,
                "Use of CID extension negotiated");
              sub_1E5DD159150(
                (_DWORD)a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                729,
                (__int64)"Server CID",
                (__int64)v56,
                v55);
              goto LABEL_119;
            }
            v48 = -29440;
            v51 = 50;
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              718,
              "CID extension invalid");
          }
        }
        else
        {
          v48 = -29440;
          v51 = 50;
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            701,
            "CID extension invalid");
        }
      }
      else
      {
        v48 = -29952;
        v51 = 110;
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          694,
          "CID extension unexpected");
      }
LABEL_134:
      v47 = v51;
      goto LABEL_81;
    }
    if ( v39 != 65281 )
    {
LABEL_100:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1593,
        "unknown extension found: %u (ignoring)",
        v39);
      goto LABEL_119;
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1465,
      "found renegotiation extension");
    v61 = 1;
    if ( a1[3] )
    {
      v53 = *((_QWORD *)a1 + 59);
      if ( v40 != 2 * v53 + 1
        || *(unsigned __int8 *)(v38 + 4) != 2 * v53
        || (unsigned int)sub_1E5DD115540(v38 + 5, (unsigned __int8 *)a1 + 480, v53)
        || (unsigned int)sub_1E5DD115540(
                           v38 + *((_QWORD *)a1 + 59) + 5LL,
                           (unsigned __int8 *)a1 + 492,
                           *((_QWORD *)a1 + 59)) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          630,
          "non-matching renegotiation info");
        goto LABEL_151;
      }
    }
    else
    {
      if ( v40 != 1 || *(_BYTE *)(v38 + 4) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          642,
          "non-zero length renegotiation info");
        goto LABEL_151;
      }
      a1[116] = 1;
    }
LABEL_119:
    v37 -= v41;
    v38 += v41;
    if ( v37 - 1 <= 2 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1600,
        "bad server hello message");
      return 4294937856LL;
    }
    if ( !v37 )
      goto LABEL_121;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    1530,
    "found session_ticket extension");
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 17LL) & 1) != 0 && !(_DWORD)v40 )
  {
    *(_BYTE *)(*((_QWORD *)a1 + 14) + 4LL) = 1;
    goto LABEL_119;
  }
  v58 = 795;
  v59 = "non-matching session ticket extension";
LABEL_137:
  sub_1E5DD1599B0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    v58,
    v59);
  sub_1E5DD142640((__int64)a1, 2u, 0x6Eu);
  return 4294937344LL;
}

