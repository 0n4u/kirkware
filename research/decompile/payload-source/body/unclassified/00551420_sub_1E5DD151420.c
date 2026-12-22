// RVA 0x551420  size 3314 B  kind function
// class -
// symbol sub_1E5DD151420  category unclassified
// body is Hex-Rays output, unmodified: 00551420.c
// RVA 0x551420  EA 0x1E5DD151420  size 3314
// name sub_1E5DD151420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD151420(_QWORD *a1, _WORD *a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // r14
  int v7; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 v12; // rsi
  char v13; // dl
  int v14; // ebx
  __int64 v15; // r14
  char *v16; // rsi
  size_t v17; // r8
  __int64 v18; // rax
  __int64 v19; // r12
  __int64 v20; // r15
  char *v21; // rsi
  __int64 v22; // r8
  __int16 v23; // ax
  char *v24; // rsi
  int v25; // r14d
  const char **v26; // r15
  int *v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r12
  _WORD *v31; // rsi
  __int16 v32; // ax
  char *v33; // rsi
  unsigned __int16 v34; // ax
  unsigned __int64 v35; // r13
  int v36; // r15d
  unsigned int v37; // edx
  int v38; // ebp
  __int16 *v39; // rbx
  unsigned int v40; // r14d
  unsigned __int64 v41; // rcx
  int v42; // r12d
  unsigned int v43; // r14d
  unsigned int v44; // r14d
  unsigned int v45; // r14d
  __int64 v46; // r8
  __int16 v47; // cx
  char *v48; // rbx
  unsigned __int16 v49; // cx
  int v50; // edx
  const char *v51; // rax
  __int64 v52; // r15
  __int64 v53; // r8
  __int16 v54; // bp
  char *v55; // rbx
  unsigned __int16 v56; // bp
  void *v57; // rax
  _WORD *v58; // rcx
  char v59; // dl
  __int64 v60; // [rsp+48h] [rbp-40h]
  unsigned int v61; // [rsp+90h] [rbp+8h]
  unsigned int v62; // [rsp+98h] [rbp+10h]

  v4 = a1[14];
  v60 = v4;
  v7 = 2;
  if ( a4 )
    v7 = -2;
  v10 = -110;
  v61 = v7;
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 0x26u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1617,
      "missing input data in %s",
      "ssl_tls13_parse_server_hello");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  sub_1E5DD159150(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1619,
    (__int64)"server hello",
    (__int64)a2,
    a3 - (_QWORD)a2);
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1620,
    (__int64)"server hello, version",
    (__int64)a2,
    2);
  if ( sub_1E5DD142360(a2, *(unsigned __int8 *)(*a1 + 9LL)) != 771 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1630,
      "Unsupported version of TLS.");
    v10 = -28288;
    sub_1E5DD141770((__int64)a1, 70, -28288);
    return v10;
  }
  v12 = (__int64)(a2 + 1);
  if ( !a4 )
  {
    *(_OWORD *)(v4 + 2152) = *(_OWORD *)v12;
    *(_OWORD *)(v4 + 2168) = *(_OWORD *)(v12 + 16);
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1648,
      (__int64)"server hello, random bytes",
      v12,
      32);
  }
  if ( sub_1E5DD136FC0(v12 + 32, a3, 1u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1551,
      "missing input data in %s",
      "ssl_tls13_check_server_hello_session_id_echo");
    v13 = 50;
    v14 = -29440;
LABEL_90:
    sub_1E5DD141770((__int64)a1, v13, v14);
    goto LABEL_91;
  }
  v15 = *(unsigned __int8 *)(v12 + 32);
  v16 = (char *)(v12 + 33);
  if ( sub_1E5DD136FC0((unsigned __int64)v16, a3, (unsigned int)v15) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1554,
      "missing input data in %s",
      "ssl_tls13_check_server_hello_session_id_echo");
    v13 = 50;
    v14 = -29440;
    goto LABEL_90;
  }
  v18 = a1[13];
  v19 = *(_QWORD *)(v18 + 24);
  v20 = v18 + 32;
  if ( v19 != v15 || memcmp((const void *)(v18 + 32), v16, v17) )
  {
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1561,
      (__int64)"Expected Session ID",
      v20,
      v19);
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1563,
      (__int64)"Received Session ID",
      (__int64)v16,
      v15);
    v13 = 47;
    v14 = -26112;
    goto LABEL_90;
  }
  v21 = &v16[v15];
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1575,
    (__int64)"Session ID",
    v20,
    v19);
  if ( sub_1E5DD136FC0((unsigned __int64)v21, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1667,
      "missing input data in %s",
      "ssl_tls13_parse_server_hello");
    v10 = -29440;
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return v10;
  }
  v23 = *(_WORD *)v21;
  v24 = &v21[v22];
  v25 = (unsigned __int16)__ROR2__(v23, 8);
  v26 = (const char **)sub_1E5DD145DA0(v25);
  if ( (unsigned int)sub_1E5DD13B860((_QWORD **)a1, (__int64)v26, *((_DWORD *)a1 + 5), *((_DWORD *)a1 + 5)) )
    goto LABEL_21;
  v27 = *(int **)(*a1 + 24LL);
  v28 = 0;
  v29 = *v27;
  if ( !*v27 )
    goto LABEL_21;
  while ( v29 != v25 )
  {
    v29 = v27[++v28];
    if ( !v29 )
      goto LABEL_21;
  }
  v30 = v60;
  if ( !a4 && *(_BYTE *)(v60 + 57) && v25 != *(_DWORD *)(a1[13] + 16LL) )
  {
LABEL_21:
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1695,
      "invalid ciphersuite(%04x) parameter",
      v25);
LABEL_91:
    sub_1E5DD141770((__int64)a1, 47, -26112);
    return (unsigned int)-26112;
  }
  sub_1E5DD1394B0((__int64)a1, (__int64)v26);
  *(_QWORD *)(v60 + 16) = v26;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1704,
    "server hello, chosen ciphersuite: ( %04x ) - %s",
    v25,
    v26[1]);
  *(_QWORD *)(a1[13] + 8LL) = sub_1E5DD0D5D34(nullptr);
  if ( (unsigned __int64)v24 >= a3 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1714,
      "missing input data in %s",
      "ssl_tls13_parse_server_hello");
    v10 = -29440;
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return v10;
  }
  if ( *v24 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1716,
      "bad legacy compression method");
    goto LABEL_91;
  }
  v31 = v24 + 1;
  if ( (unsigned __int64)v31 > a3 || a3 - (unsigned __int64)v31 < 2 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1730,
      "missing input data in %s",
      "ssl_tls13_parse_server_hello");
    v10 = -29440;
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return v10;
  }
  v32 = *v31;
  v33 = (char *)(v31 + 1);
  v34 = __ROR2__(v32, 8);
  if ( (unsigned __int64)v33 > a3 || v34 > a3 - (unsigned __int64)v33 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1735,
      "missing input data in %s",
      "ssl_tls13_parse_server_hello");
    v10 = -29440;
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return v10;
  }
  v35 = (unsigned __int64)&v33[v34];
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1738,
    (__int64)"server hello extensions",
    (__int64)v33,
    v34);
  v36 = a4;
  *(_DWORD *)(v60 + 3276) = 0;
  v37 = 4235264;
  if ( a4 )
    v37 = 4292608;
  v38 = 0;
  v62 = v37;
  if ( (unsigned __int64)v33 >= v35 )
    goto LABEL_84;
  while ( 1 )
  {
    if ( v35 - (unsigned __int64)v33 < 4 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1750,
        "missing input data in %s",
        "ssl_tls13_parse_server_hello");
      v10 = -29440;
      sub_1E5DD141770((__int64)a1, 50, -29440);
      return v10;
    }
    v39 = (__int16 *)(v33 + 4);
    v40 = (unsigned __int16)__ROR2__(*(_WORD *)v33, 8);
    v41 = (unsigned __int16)__ROR2__(*((_WORD *)v33 + 1), 8);
    if ( (unsigned __int64)(v33 + 4) > v35 || v41 > v35 - (unsigned __int64)v39 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1755,
        "missing input data in %s",
        "ssl_tls13_parse_server_hello");
      v10 = -29440;
      sub_1E5DD141770((__int64)a1, 50, -29440);
      return v10;
    }
    v33 = (char *)v39 + v41;
    v42 = v38;
    result = sub_1E5DD159DA0(a1, v61, v40, v37);
    if ( (_DWORD)result )
      return result;
    v43 = v40 - 41;
    if ( !v43 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1788,
        "found pre_shared_key extension");
      v10 = sub_1E5DD152120(a1, v39, v33);
      if ( v10 )
      {
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          1793,
          (__int64)"ssl_tls13_parse_server_pre_shared_key_ext",
          v10);
        return v10;
      }
      goto LABEL_64;
    }
    v44 = v43 - 2;
    if ( !v44 )
      break;
    v45 = v44 - 1;
    if ( v45 )
    {
      if ( v45 != 7 )
        return (unsigned int)-27648;
      sub_1E5DD1599B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1800,
        "found key_shares extension");
      if ( (*(_BYTE *)(*a1 + 32LL) & 6) == 0 )
      {
        v10 = -29952;
        sub_1E5DD141770((__int64)a1, 110, -29952);
        return v10;
      }
      if ( v36 )
      {
        v10 = sub_1E5DD150D40(a1, v39, (unsigned __int64)v33);
        if ( v10 )
          goto LABEL_70;
        goto LABEL_64;
      }
      if ( sub_1E5DD136FC0((unsigned __int64)v39, (unsigned __int64)v33, 2u) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          477,
          "missing input data in %s",
          "ssl_tls13_parse_key_share_ext");
        v59 = 50;
        v10 = -29440;
        goto LABEL_69;
      }
      v47 = *v39;
      v48 = (char *)v39 + v46;
      v49 = __ROR2__(v47, 8);
      v50 = *(unsigned __int16 *)(a1[14] + 2032LL);
      if ( (_WORD)v50 != v49 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          486,
          "Invalid server key share, our group %u, their group %u",
          v50,
          v49);
        v59 = 40;
        v10 = -28160;
LABEL_69:
        sub_1E5DD141770((__int64)a1, v59, v10);
        goto LABEL_70;
      }
      if ( (unsigned __int16)(v49 - 29) > 1u
        && (unsigned __int16)(v49 - 23) > (unsigned __int16)v46
        && (unsigned __int16)(v49 - 256) > 4u )
      {
        v10 = -27648;
LABEL_70:
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          1816,
          (__int64)"ssl_tls13_parse_key_share_ext",
          v10);
        return v10;
      }
      v51 = (const char *)sub_1E5DD158C80();
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        496,
        "DHE group name: %s",
        v51);
      v10 = sub_1E5DD15B450(a1, v48, v33 - v48);
      if ( v10 )
        goto LABEL_70;
      v10 = 0;
    }
    else
    {
      v52 = a1[14];
      if ( sub_1E5DD136FC0((unsigned __int64)v39, (unsigned __int64)v33, 2u) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          538,
          "missing input data in %s",
          "ssl_tls13_parse_cookie_ext");
        v10 = -29440;
        sub_1E5DD141770((__int64)a1, 50, -29440);
        goto LABEL_75;
      }
      v54 = *v39;
      v55 = (char *)v39 + v53;
      v56 = __ROR2__(v54, 8);
      if ( v55 > v33 || v56 > (unsigned __int64)(v33 - v55) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          542,
          "missing input data in %s",
          "ssl_tls13_parse_cookie_ext");
        v10 = -29440;
        sub_1E5DD141770((__int64)a1, 50, -29440);
        goto LABEL_75;
      }
      sub_1E5DD159150(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        543,
        (__int64)"cookie extension",
        (__int64)v55,
        v56);
      sub_1E5DD0C58E0(*(LPVOID *)(v52 + 1872));
      *(_WORD *)(v52 + 1880) = 0;
      v57 = (void *)sub_1E5DD0C5850(1);
      *(_QWORD *)(v52 + 1872) = v57;
      if ( !v57 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          551,
          "alloc failed ( %ud bytes )",
          v56);
        v10 = -32512;
LABEL_75:
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          1772,
          (__int64)"ssl_tls13_parse_cookie_ext",
          v10);
        return v10;
      }
      memmove(v57, v55, v56);
      *(_WORD *)(v52 + 1880) = v56;
      v36 = a4;
      v10 = 0;
      v38 = v42;
    }
LABEL_64:
    if ( (unsigned __int64)v33 >= v35 )
    {
      v30 = v60;
LABEL_84:
      sub_1E5DD13A460(
        (int)a1,
        3,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1829,
        v61,
        *(_DWORD *)(v30 + 3276),
        nullptr);
      return v10;
    }
    v37 = v62;
  }
  if ( !sub_1E5DD136FC0((unsigned __int64)v39, (unsigned __int64)v33, 2u) )
  {
    if ( sub_1E5DD142360(v58, *(unsigned __int8 *)(*a1 + 9LL)) != 772 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        107,
        "unexpected version");
      v10 = -26112;
      sub_1E5DD141770((__int64)a1, 47, -26112);
      return v10;
    }
    if ( v39 + 1 != (__int16 *)v33 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        116,
        "supported_versions ext data length incorrect");
      goto LABEL_79;
    }
    v10 = 0;
    goto LABEL_64;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    104,
    "missing input data in %s",
    "ssl_tls13_parse_supported_versions_ext");
LABEL_79:
  v10 = -29440;
  sub_1E5DD141770((__int64)a1, 50, -29440);
  return v10;
}

