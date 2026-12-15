// RVA 0x554440  size 3984 B  kind function
// class -
// symbol sub_1E5DD154440  category unclassified
// body is Hex-Rays output, unmodified: 00554440.c
// RVA 0x554440  EA 0x1E5DD154440  size 3984
// name sub_1E5DD154440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD154440(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _WORD *v6; // rcx
  __int64 result; // rax
  size_t v8; // rbp
  _OWORD *v9; // r12
  char *v10; // rdi
  const void *v11; // r13
  char *v12; // rdi
  __int16 v13; // ax
  _WORD *v14; // rdi
  unsigned __int16 v15; // ax
  __int64 v16; // r15
  unsigned __int8 *v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int64 v24; // r12
  int v25; // r15d
  BOOL v26; // ebp
  unsigned __int8 *v27; // rsi
  __int64 v28; // rcx
  int v29; // r8d
  int *v30; // rdx
  int v31; // eax
  _DWORD *v32; // rbp
  _DWORD *v33; // rax
  __int16 v34; // ax
  char *v35; // rdi
  unsigned __int16 v36; // ax
  char *v37; // r13
  __int64 v38; // r9
  __int64 v39; // rsi
  __int16 v40; // ax
  char *v41; // rdi
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // r15
  unsigned int v44; // eax
  unsigned int v45; // esi
  unsigned int v46; // eax
  unsigned int v47; // esi
  int v48; // esi
  int v49; // esi
  unsigned __int64 v50; // rbp
  unsigned __int8 *v51; // r14
  const char *v52; // r9
  int v53; // ecx
  unsigned int v54; // eax
  unsigned int v55; // esi
  unsigned int v56; // eax
  unsigned int v57; // esi
  char *v58; // rdi
  unsigned int v59; // eax
  unsigned int v60; // esi
  int v61; // edi
  char v62; // dl
  unsigned int v63; // esi
  char v64; // dl
  unsigned int v65; // edi
  __int64 (__fastcall *v66)(_QWORD *, unsigned __int64, char *); // rax
  unsigned int v67; // eax
  unsigned int v68; // eax
  int v69; // r8d
  BOOL v70; // edx
  unsigned int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // [rsp+30h] [rbp-98h]
  __int64 v74; // [rsp+40h] [rbp-88h]
  unsigned __int64 v75; // [rsp+40h] [rbp-88h]
  __int64 v76; // [rsp+48h] [rbp-80h]
  char *v77; // [rsp+50h] [rbp-78h]
  int v78; // [rsp+58h] [rbp-70h]
  __int64 v79; // [rsp+60h] [rbp-68h] BYREF
  __int64 v80; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int8 *v81; // [rsp+70h] [rbp-58h]
  __int64 v82; // [rsp+78h] [rbp-50h] BYREF
  __int64 v83; // [rsp+80h] [rbp-48h]
  int v84; // [rsp+D0h] [rbp+8h]

  v74 = a1[14];
  v84 = 0;
  v82 = 0;
  v83 = 0;
  v77 = nullptr;
  v78 = 0;
  if ( sub_1E5DD136FC0(a2, a3, 0x26u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1295,
      "missing input data in %s",
      "ssl_tls13_parse_client_hello");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  if ( sub_1E5DD142360(v6, *(unsigned __int8 *)(*a1 + 9LL)) != 771 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1305,
      "Unsupported version of TLS.");
    sub_1E5DD141770((__int64)a1, 70, -28288);
    return 4294939008LL;
  }
  v8 = *(unsigned __int8 *)(a2 + 34);
  v9 = (_OWORD *)(a2 + 2);
  v10 = (char *)(a2 + 35);
  v11 = v10;
  if ( (unsigned __int64)v10 > a3 || v8 + 2 > a3 - (unsigned __int64)v10 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1332,
      "missing input data in %s",
      "ssl_tls13_parse_client_hello");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v12 = &v10[v8];
  v13 = *(_WORD *)v12;
  v14 = v12 + 2;
  v15 = __ROR2__(v13, 8);
  v16 = v15;
  v76 = (__int64)v14;
  if ( (v15 & 1) != 0 )
  {
LABEL_123:
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  if ( (unsigned __int64)v14 > a3 || (unsigned __int64)v15 + 1 > a3 - (unsigned __int64)v14 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1360,
      "missing input data in %s",
      "ssl_tls13_parse_client_hello");
    goto LABEL_123;
  }
  v17 = (unsigned __int8 *)v14 + v15;
  v81 = v17;
  if ( (unsigned __int64)(v17 + 1) > a3 || (unsigned __int64)*v17 + 2 > a3 - (unsigned __int64)(v17 + 1) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1367,
      "missing input data in %s",
      "ssl_tls13_parse_client_hello");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v18 = sub_1E5DD15A460((_DWORD)a1, (unsigned int)v17 + *v17 + 1, a3, (unsigned int)&v80, (__int64)&v79);
  v19 = v18;
  if ( v18 < 0 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1378,
      (__int64)"mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts",
      v18);
    return v19;
  }
  if ( !v18 )
    return 2;
  if ( v18 == 1 )
  {
    v20 = sub_1E5DD156230(a1, v80, v79);
    v21 = v20;
    if ( v20 < 0 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        1392,
        (__int64)"ssl_tls13_parse_supported_versions_ext",
        v20);
      return v21;
    }
    if ( v20 == 771 )
      return 2;
  }
  v22 = a1[13];
  *((_DWORD *)a1 + 5) = 772;
  *(_DWORD *)(v22 + 4) = 772;
  *(_BYTE *)(a1[13] + 2LL) = *(_BYTE *)(*a1 + 8LL);
  result = sub_1E5DD159FD0(a1);
  if ( !(_DWORD)result )
  {
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1427,
      (__int64)"client hello, random bytes",
      (__int64)v9,
      32);
    *(_OWORD *)(v74 + 2120) = *v9;
    v23 = v9[1];
    v24 = v74;
    *(_OWORD *)(v74 + 2136) = v23;
    if ( v8 > 0x20 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        1431,
        "bad client hello message");
      return 4294937856LL;
    }
    *(_QWORD *)(a1[13] + 24LL) = v8;
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1436,
      (__int64)"client hello, session id",
      (__int64)v11,
      v8);
    memmove((void *)(a1[13] + 32LL), v11, v8);
    v73 = v16;
    v25 = v76;
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      1444,
      (__int64)"client hello, list of cipher suites",
      v76,
      v73);
    v26 = 0;
    v27 = (unsigned __int8 *)v76;
    *(_QWORD *)(v74 + 16) = 0;
    if ( v76 < (unsigned __int64)v17 )
    {
      do
      {
        v28 = 0;
        v29 = (unsigned __int16)__ROR2__(*(_WORD *)v27, 8);
        v30 = *(int **)(*a1 + 24LL);
        v31 = *v30;
        if ( *v30 )
        {
          while ( v31 != v29 )
          {
            v31 = v30[++v28];
            if ( !v31 )
              goto LABEL_30;
          }
          v32 = sub_1E5DD145DA0(v29);
          if ( !(unsigned int)sub_1E5DD13B860((_QWORD **)a1, (__int64)v32, *((_DWORD *)a1 + 5), *((_DWORD *)a1 + 5))
            && v32 )
          {
            *(_QWORD *)(v74 + 16) = v32;
            v26 = 0;
LABEL_32:
            v33 = *(_DWORD **)(v74 + 16);
            if ( !v33 )
            {
              sub_1E5DD141770((__int64)a1, 40, -28160);
              return 4294939136LL;
            }
            *(_DWORD *)(a1[13] + 16LL) = *v33;
            sub_1E5DD1599B0(
              (_DWORD)a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
              1458,
              "selected ciphersuite: %04x - %s",
              **(_DWORD **)(v74 + 16),
              *(const char **)(*(_QWORD *)(v74 + 16) + 8LL));
            if ( *v17 != 1 || v17[1] )
            {
              sub_1E5DD1599B0(
                (_DWORD)a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                1465,
                "bad legacy compression method");
            }
            else
            {
              v34 = *((_WORD *)v17 + 1);
              v35 = (char *)(v17 + 4);
              v36 = __ROR2__(v34, 8);
              if ( (unsigned __int64)v35 > a3 || v36 > a3 - (unsigned __int64)v35 )
              {
                sub_1E5DD1599B0(
                  (_DWORD)a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                  1483,
                  "missing input data in %s",
                  "ssl_tls13_parse_client_hello");
LABEL_86:
                v64 = 50;
                v65 = -29440;
                goto LABEL_87;
              }
              v37 = &v35[v36];
              sub_1E5DD159150(
                (_DWORD)a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                1486,
                (__int64)"client hello extensions",
                (__int64)v35,
                v36);
              *(_DWORD *)(v74 + 3276) = 0;
              if ( v35 >= v37 )
                goto LABEL_76;
              while ( 1 )
              {
                v38 = 536330239;
                if ( !*(_BYTE *)(a1[14] + 57LL) )
                  v38 = 536346623;
                if ( (*(_DWORD *)(v24 + 3276) & 0x2000) != 0 )
                  break;
                if ( v35 > v37 || (unsigned __int64)(v37 - v35) < 4 )
                {
                  sub_1E5DD1599B0(
                    (_DWORD)a1,
                    1,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ss"
                                  "l_tls13_server.c",
                    1516,
                    "missing input data in %s",
                    "ssl_tls13_parse_client_hello");
                  goto LABEL_86;
                }
                v39 = (unsigned __int16)__ROR2__(*(_WORD *)v35, 8);
                v40 = *((_WORD *)v35 + 1);
                v41 = v35 + 4;
                v42 = (unsigned __int16)__ROR2__(v40, 8);
                v75 = v42;
                if ( v41 > v37 || v42 > v37 - v41 )
                {
                  sub_1E5DD1599B0(
                    (_DWORD)a1,
                    1,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ss"
                                  "l_tls13_server.c",
                    1521,
                    "missing input data in %s",
                    "ssl_tls13_parse_client_hello");
                  goto LABEL_86;
                }
                v43 = (unsigned __int64)&v41[v42];
                result = sub_1E5DD159DA0(a1, 1, (unsigned int)v39, v38);
                if ( (_DWORD)result )
                  return result;
                switch ( v39 )
                {
                  case 0LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1534,
                      "found ServerName extension");
                    v44 = sub_1E5DD139CF0(a1, v41, v43);
                    v45 = v44;
                    if ( !v44 )
                      goto LABEL_74;
                    sub_1E5DD159AC0(
                      (_DWORD)a1,
                      1,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1539,
                      (__int64)"mbedtls_ssl_parse_servername_ext",
                      v44);
                    return v45;
                  case 10LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1547,
                      "found supported group extension");
                    v46 = sub_1E5DD155F40(a1, v41, v43);
                    v47 = v46;
                    if ( !v46 )
                      goto LABEL_74;
                    sub_1E5DD159AC0(
                      (_DWORD)a1,
                      1,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1559,
                      (__int64)"ssl_tls13_parse_supported_groups_ext",
                      v46);
                    return v47;
                  case 13LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1647,
                      "found signature_algorithms extension");
                    v56 = sub_1E5DD139FB0((__int64)a1, (unsigned __int64)v41, v43);
                    v57 = v56;
                    if ( !v56 )
                      goto LABEL_74;
                    sub_1E5DD159AC0(
                      (_DWORD)a1,
                      1,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1653,
                      (__int64)"mbedtls_ssl_parse_sig_alg_ext",
                      v56);
                    return v57;
                  case 16LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1634,
                      "found alpn extension");
                    v54 = sub_1E5DD1394D0(a1, (unsigned __int64)v41, v43);
                    v55 = v54;
                    if ( !v54 )
                      goto LABEL_74;
                    sub_1E5DD159AC0(
                      (_DWORD)a1,
                      1,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1639,
                      (__int64)"mbedtls_ssl_parse_alpn_ext",
                      v54);
                    return v55;
                  case 41LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1614,
                      "found pre_shared_key extension");
                    if ( (*(_DWORD *)(v24 + 3276) & 0x20000) == 0 )
                      goto LABEL_119;
                    v77 = v41;
                    v78 = v43;
                    goto LABEL_74;
                  case 43LL:
                    goto LABEL_74;
                  case 45LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1600,
                      "found psk key exchange modes extension");
                    v49 = 0;
                    if ( sub_1E5DD136FC0((unsigned __int64)v41, v43, 1u) )
                    {
                      sub_1E5DD1599B0(
                        (_DWORD)a1,
                        1,
                        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library"
                                      "\\ssl_tls13_server.c",
                        118,
                        "missing input data in %s",
                        "ssl_tls13_parse_key_exchange_modes_ext");
                      goto LABEL_82;
                    }
                    v50 = (unsigned __int8)*v41;
                    v51 = (unsigned __int8 *)(v41 + 1);
                    if ( v50 > 2 )
                    {
                      v63 = -28160;
                      v62 = 47;
                      v61 = -26112;
                      goto LABEL_84;
                    }
                    if ( sub_1E5DD136FC0((unsigned __int64)(v41 + 1), v43, (unsigned __int8)*v41) )
                    {
                      sub_1E5DD1599B0(
                        (_DWORD)a1,
                        1,
                        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library"
                                      "\\ssl_tls13_server.c",
                        128,
                        "missing input data in %s",
                        v52);
LABEL_82:
                      v62 = 50;
                      v61 = -29440;
LABEL_83:
                      v63 = v61;
LABEL_84:
                      sub_1E5DD141770((__int64)a1, v62, v61);
                      sub_1E5DD159AC0(
                        (_DWORD)a1,
                        1,
                        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library"
                                      "\\ssl_tls13_server.c",
                        1606,
                        (__int64)"ssl_tls13_parse_key_exchange_modes_ext",
                        v63);
                      return v63;
                    }
                    while ( v50 )
                    {
                      v53 = *v51++;
                      --v50;
                      if ( v53 )
                      {
                        if ( v53 != 1 )
                        {
                          v61 = -26112;
                          v62 = 47;
                          goto LABEL_83;
                        }
                        v49 |= 4u;
                        sub_1E5DD1599B0(
                          (_DWORD)a1,
                          3,
                          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\libra"
                                        "ry\\ssl_tls13_server.c",
                          138,
                          "Found PSK_EPHEMERAL KEX MODE");
                      }
                      else
                      {
                        v49 |= 1u;
                        sub_1E5DD1599B0(
                          (_DWORD)a1,
                          3,
                          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\libra"
                                        "ry\\ssl_tls13_server.c",
                          134,
                          "Found PSK KEX MODE");
                      }
                    }
                    v26 = 0;
                    *(_BYTE *)(a1[14] + 59LL) = v49;
LABEL_74:
                    v35 = &v41[v75];
                    if ( v35 >= v37 )
                    {
                      v25 = v76;
LABEL_76:
                      sub_1E5DD13A460(
                        (int)a1,
                        3,
                        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                        1684,
                        1u,
                        *(_DWORD *)(v24 + 3276),
                        nullptr);
                      v58 = &v35[-a2];
                      v59 = sub_1E5DD136D60((__int64)a1, 1, (int)v58);
                      v60 = v59;
                      if ( v59 )
                      {
                        sub_1E5DD159AC0(
                          (_DWORD)a1,
                          1,
                          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\libra"
                                        "ry\\ssl_tls13_server.c",
                          1690,
                          (__int64)"mbedtls_ssl_add_hs_hdr_to_checksum",
                          v59);
                        return v60;
                      }
                      v66 = *(__int64 (__fastcall **)(_QWORD *, unsigned __int64, char *))(v24 + 24);
                      if ( (*(_DWORD *)(v24 + 3276) & 0x2000) != 0 )
                      {
                        v67 = v66(a1, a2, &v77[-a2]);
                        v65 = v67;
                        if ( v67 )
                        {
                          sub_1E5DD159AC0(
                            (_DWORD)a1,
                            1,
                            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\lib"
                                          "rary\\ssl_tls13_server.c",
                            1706,
                            (__int64)"update_checksum",
                            v67);
                          return v65;
                        }
                        v68 = sub_1E5DD155790((_DWORD)a1, (_DWORD)v77, v78, v25, (__int64)v81, (__int64)&v82);
                        v65 = v68;
                        if ( v68 && v68 != -27776 )
                        {
                          sub_1E5DD159AC0(
                            (_DWORD)a1,
                            1,
                            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\lib"
                                          "rary\\ssl_tls13_server.c",
                            1719,
                            (__int64)"ssl_tls13_parse_pre_shared_key_ext",
                            v68);
                          return v65;
                        }
                        v69 = HIDWORD(v82);
                        v70 = v68 == 0;
                        if ( !v68 && HIDWORD(v82) == 4 )
                        {
                          *(_BYTE *)(v24 + 56) = 4;
                          sub_1E5DD1599B0(
                            (_DWORD)a1,
                            2,
                            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\lib"
                                          "rary\\ssl_tls13_server.c",
                            1751,
                            "key exchange mode: psk_ephemeral");
LABEL_110:
                          if ( (*(_BYTE *)(v24 + 56) & 5) != 0 )
                          {
                            v72 = v83;
                            *(_QWORD *)(v24 + 16) = v83;
                            *(_DWORD *)(a1[13] + 16LL) = *(_DWORD *)v72;
                            sub_1E5DD1599B0(
                              (_DWORD)a1,
                              2,
                              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\l"
                                            "ibrary\\ssl_tls13_server.c",
                              1785,
                              "Select PSK ciphersuite: %04x - %s",
                              *(_DWORD *)v72,
                              *(const char **)(v72 + 8));
                            if ( (_DWORD)v82 == 1 )
                              *(_BYTE *)v24 = 1;
                          }
                          if ( *(_BYTE *)(v24 + 56) != 1 )
                            v26 = v84 != 0;
                          sub_1E5DD1394B0((__int64)a1, *(_QWORD *)(v24 + 16));
                          return v26;
                        }
                      }
                      else
                      {
                        v71 = v66(a1, a2, v58);
                        v65 = v71;
                        if ( v71 )
                        {
                          sub_1E5DD159AC0(
                            (_DWORD)a1,
                            1,
                            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\lib"
                                          "rary\\ssl_tls13_server.c",
                            1727,
                            (__int64)"update_checksum",
                            v71);
                          return v65;
                        }
                        v70 = 0;
                        v69 = HIDWORD(v82);
                      }
                      if ( (*(_BYTE *)(*a1 + 32LL) & 2) != 0 && (*(_DWORD *)(a1[14] + 3276LL) & 0x400030) == 0x400030 )
                      {
                        *(_BYTE *)(v24 + 56) = 2;
                        sub_1E5DD1599B0(
                          (_DWORD)a1,
                          2,
                          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\libra"
                                        "ry\\ssl_tls13_server.c",
                          1758,
                          "key exchange mode: ephemeral");
                        goto LABEL_110;
                      }
                      if ( v70 && v69 == 1 )
                      {
                        *(_BYTE *)(v24 + 56) = 1;
                        sub_1E5DD1599B0(
                          (_DWORD)a1,
                          2,
                          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\libra"
                                        "ry\\ssl_tls13_server.c",
                          1765,
                          "key exchange mode: psk");
                        goto LABEL_110;
                      }
                      sub_1E5DD1599B0(
                        (_DWORD)a1,
                        1,
                        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library"
                                      "\\ssl_tls13_server.c",
                        1771,
                        "ClientHello message misses mandatory extensions.");
                      v64 = 109;
                      v65 = -26112;
LABEL_87:
                      sub_1E5DD141770((__int64)a1, v64, v65);
                      return v65;
                    }
                    break;
                  case 51LL:
                    sub_1E5DD1599B0(
                      (_DWORD)a1,
                      3,
                      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\"
                                    "ssl_tls13_server.c",
                      1568,
                      "found key share extension");
                    v48 = sub_1E5DD1553D0(a1, v41, v43);
                    if ( v48 == 1 )
                    {
                      sub_1E5DD1599B0(
                        (_DWORD)a1,
                        2,
                        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library"
                                      "\\ssl_tls13_server.c",
                        1580,
                        "No usable share for key agreement.");
                      v84 = 1;
                    }
                    else if ( v48 < 0 )
                    {
                      sub_1E5DD159AC0(
                        (_DWORD)a1,
                        1,
                        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library"
                                      "\\ssl_tls13_server.c",
                        1586,
                        (__int64)"ssl_tls13_parse_key_shares_ext",
                        v48);
                      return (unsigned int)v48;
                    }
                    goto LABEL_74;
                  default:
                    sub_1E5DD13A300(
                      (int)a1,
                      3,
                      (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                      1676,
                      1u,
                      v39,
                      "( ignored )",
                      nullptr);
                    goto LABEL_74;
                }
              }
              sub_1E5DD1599B0(
                (_DWORD)a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                1509,
                "pre_shared_key is not last extension.");
            }
LABEL_119:
            v65 = -26112;
            v64 = 47;
            goto LABEL_87;
          }
          v26 = 0;
        }
LABEL_30:
        v27 += 2;
      }
      while ( v27 < v17 );
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      97,
      "No matched ciphersuite, psk_ciphersuite_id=%x, psk_hash_alg=%lx",
      0,
      0);
    goto LABEL_32;
  }
  return result;
}

