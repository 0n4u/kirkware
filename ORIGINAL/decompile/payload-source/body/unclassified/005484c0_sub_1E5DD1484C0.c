// RVA 0x5484c0  size 2968 B  kind function
// class -
// symbol sub_1E5DD1484C0  category unclassified
// body is Hex-Rays output, unmodified: 005484c0.c
// RVA 0x5484C0  EA 0x1E5DD1484C0  size 2968
// name sub_1E5DD1484C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1484C0(__int64 a1)
{
  unsigned int *v1; // r12
  __int64 v3; // rsi
  char v4; // al
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // edi
  _BYTE *v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  int v12; // r9d
  signed __int64 v13; // rdx
  int v14; // r9d
  char *v15; // rdx
  char v16; // cl
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int16 v24; // si
  unsigned int v25; // r15d
  int v26; // eax
  int v27; // edi
  __int64 v28; // rax
  __int16 *v29; // rax
  __int16 v30; // cx
  int v31; // eax
  bool v32; // zf
  int v33; // eax
  _QWORD *v34; // r13
  char *v35; // rcx
  unsigned __int16 v36; // ax
  unsigned __int64 v37; // rsi
  void *v38; // rax
  unsigned __int8 v39; // al
  unsigned int v40; // eax
  unsigned int v41; // edi
  __int64 v42; // rcx
  unsigned int v43; // edi
  __int128 *v44; // rdi
  int v45; // eax
  unsigned int v46; // eax
  unsigned __int64 v47; // [rsp+28h] [rbp-71h]
  __int64 v48; // [rsp+30h] [rbp-69h]
  char *v49; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v50; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-49h] BYREF
  __int128 v52; // [rsp+60h] [rbp-39h] BYREF
  char *v53; // [rsp+70h] [rbp-29h]
  _BYTE v54[64]; // [rsp+80h] [rbp-19h] BYREF

  v1 = nullptr;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  v49 = nullptr;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    2089,
    "=> parse server key exchange");
  v4 = *(_BYTE *)(v3 + 18);
  if ( v4 == 1 )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2093,
      "<= skip parse server key exchange");
    ++*(_DWORD *)(a1 + 8);
    return 0;
  }
  if ( (unsigned __int8)(v4 - 9) <= 1u )
  {
    v42 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL);
    if ( v42 )
    {
      v44 = (__int128 *)(v42 + 360);
      if ( (unsigned int)sub_1E5DD0FEAA0(v42 + 360, 2u) )
      {
        v52 = *v44;
        v45 = sub_1E5DD0FEBC0((unsigned int **)&v52) - 2;
        if ( !v45 || (unsigned int)(v45 - 1) <= 1 )
          v1 = *((unsigned int **)&v52 + 1);
        v46 = sub_1E5DD12F700(*(_QWORD *)(a1 + 112) + 280LL, v1, 1u);
        v43 = v46;
        if ( v46 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            2060,
            (__int64)"mbedtls_ecdh_get_params",
            v46);
        }
        else
        {
          if ( !(unsigned int)sub_1E5DD146900((_QWORD *)a1) )
          {
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              2114,
              "<= skip parse server key exchange");
            ++*(_DWORD *)(a1 + 8);
            return 0;
          }
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            2065,
            "bad server certificate (ECDH curve)");
          v43 = -31232;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2007,
          "server key not ECDH capable");
        v43 = -27904;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1998,
        "should never happen");
      v43 = -27648;
    }
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2106,
      (__int64)"ssl_get_ecdh_params_from_cert",
      v43);
    sub_1E5DD142640(a1, 2u, 0x28u);
    return v43;
  }
  v6 = sub_1E5DD141FB0(a1, 1);
  v7 = v6;
  if ( v6 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2131,
      (__int64)"mbedtls_ssl_read_record",
      v6);
    return v7;
  }
  if ( *(_DWORD *)(a1 + 248) != 22 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2136,
      "bad server key exchange message");
    sub_1E5DD142640(a1, 2u, 0xAu);
    return 4294936832LL;
  }
  v8 = *(_BYTE **)(a1 + 232);
  if ( *v8 != 12 )
  {
    if ( ((*(_BYTE *)(v3 + 18) - 5) & 0xFD) != 0 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2158,
        "server key exchange message must not be skipped");
      sub_1E5DD142640(a1, 2u, 0xAu);
      return 4294936832LL;
    }
    *(_DWORD *)(a1 + 316) = 1;
    goto LABEL_12;
  }
  v9 = 12;
  v10 = 12;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v10 = 4;
  v11 = (unsigned __int64)&v8[*(_QWORD *)(a1 + 304)];
  v49 = &v8[v10];
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    2176,
    (__int64)"server key exchange",
    (__int64)&v8[v10],
    v11 - (_QWORD)&v8[v10]);
  if ( (unsigned __int8)(*(_BYTE *)(v3 + 18) - 5) > 3u )
  {
    v15 = v49;
  }
  else
  {
    if ( (__int64)(v11 - (_QWORD)v49) < 2 )
    {
      v12 = 1882;
LABEL_20:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        v12,
        "bad server key exchange message (psk_identity_hint length)");
      v14 = 2184;
LABEL_91:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        v14,
        "bad server key exchange message");
      sub_1E5DD142640(a1, 2u, 0x32u);
      return 4294937856LL;
    }
    v13 = (unsigned __int16)__ROR2__(*(_WORD *)v49, 8);
    if ( (__int64)(v11 - (_QWORD)(v49 + 2)) < v13 )
    {
      v12 = 1890;
      goto LABEL_20;
    }
    v15 = &v49[v13 + 2];
    v49 = v15;
  }
  v16 = *(_BYTE *)(v3 + 18);
  if ( ((v16 - 5) & 0xFD) != 0 )
  {
    if ( ((v16 - 2) & 0xFB) != 0 )
    {
      if ( ((v16 - 3) & 0xFA) != 0 || v16 == 7 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2289,
          "should never happen");
        return 4294939648LL;
      }
      v17 = sub_1E5DD12F990(*(_QWORD *)(a1 + 112) + 280LL, &v49, v11);
      if ( v17 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1844,
          (__int64)"mbedtls_ecdh_read_params",
          v17);
        v18 = 2224;
LABEL_86:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          v18,
          "bad server key exchange message");
        sub_1E5DD142640(a1, 2u, 0x2Fu);
        return 4294941184LL;
      }
      if ( (unsigned int)sub_1E5DD146900((_QWORD *)a1) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1855,
          "bad server key exchange message (ECDHE curve)");
        v18 = 2224;
        goto LABEL_86;
      }
    }
    else
    {
      v19 = sub_1E5DD165810(*(_QWORD *)(a1 + 112) + 120LL, &v49, v11);
      if ( v19 )
      {
        sub_1E5DD159AC0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1687,
          (__int64)"mbedtls_dhm_read_params",
          v19);
        v18 = 2207;
        goto LABEL_86;
      }
      v20 = sub_1E5DD165630(*(_QWORD *)(a1 + 112) + 120LL);
      v21 = *(unsigned int *)(*(_QWORD *)a1 + 364LL);
      if ( v20 < v21 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1695,
          "DHM prime too short: %zu < %u",
          v20,
          v21);
        v18 = 2207;
        goto LABEL_86;
      }
      sub_1E5DD1597B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1699,
        (__int64)"DHM: P ",
        *(_QWORD *)(a1 + 112) + 120LL);
      sub_1E5DD1597B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1700,
        (__int64)"DHM: G ",
        *(_QWORD *)(a1 + 112) + 136LL);
      sub_1E5DD1597B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1701,
        (__int64)"DHM: GY",
        *(_QWORD *)(a1 + 112) + 184LL);
    }
    v15 = v49;
  }
  if ( *(_BYTE *)(v3 + 18) == 2 || *(_BYTE *)(v3 + 18) == 3 || (v22 = 0, *(_BYTE *)(v3 + 18) == 4) )
    v22 = 1;
  if ( !v22 )
  {
LABEL_12:
    ++*(_DWORD *)(a1 + 8);
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2459,
      "<= parse server key exchange",
      v47,
      v48);
    return 0;
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v9 = 4;
  *(_QWORD *)&v52 = *(_QWORD *)(a1 + 232) + v9;
  v53 = &v15[-v52];
  v23 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL);
  if ( !v23 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2312,
      "should never happen");
    return 4294939648LL;
  }
  v50 = (_QWORD *)(v23 + 360);
  if ( (unsigned __int64)v15 > v11 || v11 - (unsigned __int64)v15 < 2 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2321,
      "missing input data in %s",
      "ssl_parse_server_key_exchange");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  v24 = __ROR2__(*(_WORD *)v15, 8);
  v25 = sub_1E5DD13A2E0(v24);
  v26 = sub_1E5DD139450(SHIBYTE(v24));
  v27 = v26;
  if ( !v25 || !v26 )
  {
    switch ( v24 )
    {
      case 0x804u:
        v27 = 9;
        break;
      case 0x805u:
        v27 = 10;
        break;
      case 0x806u:
        v27 = 11;
        break;
      default:
        v28 = *(_QWORD *)(a1 + 112);
        if ( v28 && *(_BYTE *)(v28 + 15) == 1 && (v29 = *(__int16 **)(v28 + 112)) != nullptr
          || (v29 = *(__int16 **)(*(_QWORD *)a1 + 240LL)) != nullptr )
        {
          v30 = *v29;
          if ( *v29 )
          {
            while ( v30 != v24 )
            {
              v30 = v29[1];
              ++v29;
              if ( !v30 )
                goto LABEL_61;
            }
            goto LABEL_84;
          }
        }
LABEL_61:
        v31 = *(_DWORD *)(a1 + 20);
        if ( v31 == 771 )
        {
          switch ( HIBYTE(v24) )
          {
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 5u:
            case 6u:
              if ( (unsigned __int8)v24 == 1 )
                goto LABEL_73;
              v32 = (unsigned __int8)v24 == 3;
              break;
            default:
              goto LABEL_79;
          }
        }
        else
        {
          if ( v31 != 772 )
            goto LABEL_75;
          if ( ((v24 - 1025) & 0xFFFFFCFF) == 0 && v24 != 1793 )
            goto LABEL_73;
          if ( v24 <= 0x804u )
          {
            if ( v24 != 2052 && v24 != 1027 && v24 != 1283 && v24 != 1539 )
              goto LABEL_79;
            goto LABEL_73;
          }
          if ( v24 == 2053 )
            goto LABEL_73;
          v32 = v24 == 2054;
        }
        if ( !v32 )
        {
LABEL_79:
          v33 = 0;
LABEL_74:
          if ( v33 )
            goto LABEL_84;
LABEL_75:
          v18 = 2328;
          goto LABEL_86;
        }
LABEL_73:
        v33 = 1;
        goto LABEL_74;
    }
    v25 = 6;
  }
LABEL_84:
  v34 = v50;
  v49 += 2;
  if ( !(unsigned int)sub_1E5DD0FEAA0((__int64)v50, v25) )
  {
    v18 = 2339;
    goto LABEL_86;
  }
  if ( (unsigned __int64)v49 > v11 - 2 )
  {
    v14 = 2352;
    goto LABEL_91;
  }
  v35 = v49 + 2;
  v36 = __ROR2__(*(_WORD *)v49, 8);
  v37 = v36;
  v49 = v35;
  if ( v35 != (char *)(v11 - v36) )
  {
    v14 = 2363;
    goto LABEL_91;
  }
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    2371,
    (__int64)"signature",
    (__int64)v35,
    v36);
  if ( !v27 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2384,
      "should never happen");
    return 4294939648LL;
  }
  result = sub_1E5DD138650(a1, (__int64)v54, &v51, v52, (__int64)v53, v27);
  if ( !(_DWORD)result )
  {
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2388,
      (__int64)"parameters hash",
      (__int64)v54,
      v51);
    if ( !(unsigned int)sub_1E5DD0FEAA0((__int64)v34, v25) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2394,
        "bad server key exchange message");
      sub_1E5DD142640(a1, 2u, 0x28u);
      return 4294939392LL;
    }
    if ( v25 != 6 )
    {
      v48 = 0;
      v47 = v37;
      v40 = sub_1E5DD0FEED0((__int64)v34, v27, (__int64)v54, v51);
LABEL_102:
      v41 = v40;
      if ( v40 )
      {
        sub_1E5DD142640(a1, 2u, 0x33u);
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2438,
          (__int64)"mbedtls_pk_verify",
          v41);
        return v41;
      }
      goto LABEL_12;
    }
    LODWORD(v50) = v27;
    v38 = sub_1E5DD101E70(v27);
    v39 = sub_1E5DD101B90((__int64)v38);
    HIDWORD(v50) = v39;
    if ( v39 )
    {
      v40 = sub_1E5DD0FEF70(6, &v50, v34, v27, (__int64)v54, v51, (__int64)v49, v37);
      goto LABEL_102;
    }
    return 4294939648LL;
  }
  return result;
}

