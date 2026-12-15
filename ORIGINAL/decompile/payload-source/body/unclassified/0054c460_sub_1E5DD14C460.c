// RVA 0x54c460  size 2056 B  kind function
// class -
// symbol sub_1E5DD14C460  category unclassified
// body is Hex-Rays output, unmodified: 0054c460.c
// RVA 0x54C460  EA 0x1E5DD14C460  size 2056
// name sub_1E5DD14C460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14C460(__int64 a1)
{
  __int64 v2; // rbp
  unsigned int v3; // eax
  unsigned int v4; // edi
  _BYTE *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  bool v10; // zf
  char v11; // cl
  unsigned int v12; // eax
  unsigned int v13; // esi
  int v14; // r9d
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // esi
  unsigned int v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // eax
  unsigned int v24; // edi
  unsigned int v25; // eax
  unsigned int v26; // edi
  unsigned int v27; // eax
  unsigned int v28; // esi
  unsigned int v29; // eax
  unsigned int v30; // esi
  unsigned int v31; // eax
  unsigned int v32; // edi
  unsigned int v33; // eax
  unsigned int v34; // esi
  int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // edi
  unsigned int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // edi
  __int64 v44; // [rsp+28h] [rbp-10h]
  __int64 v45; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    3672,
    "=> parse client key exchange");
  v3 = sub_1E5DD141FB0(a1, 1);
  v4 = v3;
  if ( v3 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3687,
      (__int64)"mbedtls_ssl_read_record",
      v3);
    return v4;
  }
  v6 = *(_BYTE **)(a1 + 232);
  v7 = 12;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v7 = 4;
  v8 = (unsigned __int64)&v6[*(_QWORD *)(a1 + 304)];
  v9 = (__int64)&v6[v7];
  v10 = *(_DWORD *)(a1 + 248) == 22;
  v45 = v9;
  if ( !v10 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3695,
      "bad client key exchange message");
    return 4294936832LL;
  }
  if ( *v6 != 16 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3700,
      "bad client key exchange message");
    return 4294936832LL;
  }
  v11 = *(_BYTE *)(v2 + 18);
  if ( v11 == 2 )
  {
    v12 = sub_1E5DD14ABD0(a1, (unsigned __int64 *)&v45, v8);
    v13 = v12;
    if ( v12 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3707,
        (__int64)"ssl_parse_client_dh_public",
        v12);
      return v13;
    }
    if ( v45 != v8 )
    {
      v14 = 3712;
      v15 = a1;
LABEL_40:
      sub_1E5DD1599B0(
        v15,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        v14,
        "bad client key exchange");
      return 4294937856LL;
    }
    v16 = sub_1E5DD165450(
            (unsigned int)*(_QWORD *)(a1 + 112) + 120,
            (unsigned int)*(_QWORD *)(a1 + 112) + 2184,
            1076,
            (unsigned int)*(_QWORD *)(a1 + 112) + 3264,
            *(_QWORD *)(*(_QWORD *)a1 + 56LL),
            *(_QWORD *)(*(_QWORD *)a1 + 64LL));
    if ( v16 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3721,
        (__int64)"mbedtls_dhm_calc_secret",
        v16);
      return 4294937856LL;
    }
    sub_1E5DD1597B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3725,
      (__int64)"DHM: K ",
      *(_QWORD *)(a1 + 112) + 200LL);
  }
  else if ( (unsigned __int8)(v11 - 3) <= 1u || (unsigned __int8)(v11 - 9) <= 1u )
  {
    v40 = sub_1E5DD12FA10(*(_QWORD *)(a1 + 112) + 280LL, v9, v8 - v9);
    if ( v40 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3800,
        (__int64)"mbedtls_ecdh_read_public",
        v40);
      return 4294937856LL;
    }
    sub_1E5DD159B80(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3805,
      *(_QWORD *)(a1 + 112) + 280LL,
      1);
    v41 = sub_1E5DD12F4A0(
            *(_QWORD *)(a1 + 112) + 280LL,
            (__int64 *)(*(_QWORD *)(a1 + 112) + 3264LL),
            *(_QWORD *)(a1 + 112) + 2184LL,
            0x400u,
            *(_QWORD *)(*(_QWORD *)a1 + 56LL),
            *(_QWORD *)(*(_QWORD *)a1 + 64LL));
    if ( v41 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3812,
        (__int64)"mbedtls_ecdh_calc_secret",
        v41);
      return 4294937856LL;
    }
    LODWORD(v44) = 2;
    sub_1E5DD159B80(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3817,
      *(_QWORD *)(a1 + 112) + 280LL,
      v44);
  }
  else
  {
    switch ( v11 )
    {
      case 5:
        v17 = sub_1E5DD14CC70(a1, &v45, v8);
        v18 = v17;
        if ( v17 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3827,
            (__int64)"ssl_parse_client_psk_identity",
            v17);
          return v18;
        }
        v15 = a1;
        if ( v45 != v8 )
        {
          v14 = 3832;
          goto LABEL_40;
        }
        v19 = sub_1E5DD13A650((_QWORD *)a1, *(unsigned __int8 *)(v2 + 18));
        v20 = v19;
        if ( v19 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3840,
            (__int64)"mbedtls_ssl_psk_derive_premaster",
            v19);
          return v20;
        }
        break;
      case 7:
        v21 = sub_1E5DD14CC70(a1, &v45, v8);
        v22 = v21;
        if ( v21 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3860,
            (__int64)"ssl_parse_client_psk_identity",
            v21);
          return v22;
        }
        v23 = sub_1E5DD14CE50(a1, v45, v8, 2);
        v24 = v23;
        if ( v23 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3865,
            (__int64)"ssl_parse_encrypted_pms",
            v23);
          return v24;
        }
        v25 = sub_1E5DD13A650((_QWORD *)a1, *(unsigned __int8 *)(v2 + 18));
        v26 = v25;
        if ( v25 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3873,
            (__int64)"mbedtls_ssl_psk_derive_premaster",
            v25);
          return v26;
        }
        break;
      case 6:
        v27 = sub_1E5DD14CC70(a1, &v45, v8);
        v28 = v27;
        if ( v27 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3882,
            (__int64)"ssl_parse_client_psk_identity",
            v27);
          return v28;
        }
        v29 = sub_1E5DD14ABD0(a1, (unsigned __int64 *)&v45, v8);
        v30 = v29;
        if ( v29 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3886,
            (__int64)"ssl_parse_client_dh_public",
            v29);
          return v30;
        }
        v15 = a1;
        if ( v45 != v8 )
        {
          v14 = 3891;
          goto LABEL_40;
        }
        v31 = sub_1E5DD13A650((_QWORD *)a1, *(unsigned __int8 *)(v2 + 18));
        v32 = v31;
        if ( v31 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            3915,
            (__int64)"mbedtls_ssl_psk_derive_premaster",
            v31);
          return v32;
        }
        break;
      case 8:
        v33 = sub_1E5DD14CC70(a1, &v45, v8);
        v34 = v33;
        if ( v33 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4007,
            (__int64)"ssl_parse_client_psk_identity",
            v33);
          return v34;
        }
        v35 = sub_1E5DD12FA10(*(_QWORD *)(a1 + 112) + 280LL, v45, v8 - v45);
        if ( v35 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4013,
            (__int64)"mbedtls_ecdh_read_public",
            v35);
          return 4294937856LL;
        }
        sub_1E5DD159B80(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          4018,
          *(_QWORD *)(a1 + 112) + 280LL,
          1);
        v36 = sub_1E5DD13A650((_QWORD *)a1, *(unsigned __int8 *)(v2 + 18));
        v37 = v36;
        if ( v36 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4023,
            (__int64)"mbedtls_ssl_psk_derive_premaster",
            v36);
          return v37;
        }
        break;
      case 1:
        v38 = sub_1E5DD14CE50(a1, v9, v8, 0);
        v39 = v38;
        if ( v38 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4032,
            (__int64)"ssl_parse_parse_encrypted_pms_secret",
            v38);
          return v39;
        }
        break;
      default:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          4068,
          "should never happen");
        return 4294939648LL;
    }
  }
  v42 = sub_1E5DD137C10(a1);
  v43 = v42;
  if ( v42 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      4073,
      (__int64)"mbedtls_ssl_derive_keys",
      v42);
    return v43;
  }
  else
  {
    ++*(_DWORD *)(a1 + 8);
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      4079,
      "<= parse client key exchange");
    return 0;
  }
}

