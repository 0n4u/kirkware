// RVA 0x549460  size 1847 B  kind function
// class -
// symbol sub_1E5DD149460  category unclassified
// body is Hex-Rays output, unmodified: 00549460.c
// RVA 0x549460  EA 0x1E5DD149460  size 1847
// name sub_1E5DD149460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD149460(_QWORD *a1)
{
  __int64 v2; // rbp
  char v3; // cl
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdi
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // eax
  unsigned int v28; // ebx
  unsigned int v29; // eax
  unsigned int v30; // ebx
  _BYTE *v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // [rsp+28h] [rbp-20h]
  __int64 v35; // [rsp+28h] [rbp-20h]
  __int64 v36; // [rsp+28h] [rbp-20h]
  unsigned __int64 v37; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1[14] + 16LL);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    2714,
    "=> write client key exchange");
  v3 = *(_BYTE *)(v2 + 18);
  if ( v3 == 2 )
  {
    v4 = sub_1E5DD165640(a1[14] + 120LL);
    v5 = a1[48];
    v6 = 6;
    v37 = v4;
    *(_WORD *)(v5 + 4) = __ROR2__(v4, 8);
    v7 = *a1;
    v8 = a1[48];
    v9 = sub_1E5DD165640(a1[14] + 120LL);
    v10 = sub_1E5DD165780((unsigned int)a1[14] + 120, v9, (int)v8 + 6, v37, *(_QWORD *)(v7 + 56), *(_QWORD *)(v7 + 64));
    v11 = v10;
    if ( v10 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2731,
        (__int64)"mbedtls_dhm_make_public",
        v10);
      return v11;
    }
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2735,
      (__int64)"DHM: X ",
      a1[14] + 152LL);
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2736,
      (__int64)"DHM: GX",
      a1[14] + 168LL);
    v13 = sub_1E5DD165450(
            (unsigned int)a1[14] + 120,
            (unsigned int)a1[14] + 2184,
            1076,
            (unsigned int)a1[14] + 3264,
            *(_QWORD *)(*a1 + 56LL),
            *(_QWORD *)(*a1 + 64LL));
    v14 = v13;
    if ( v13 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2743,
        (__int64)"mbedtls_dhm_calc_secret",
        v13);
      return v14;
    }
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2747,
      (__int64)"DHM: K ",
      a1[14] + 200LL);
LABEL_40:
    v31 = (_BYTE *)a1[48];
    a1[50] = v6 + v37;
    *((_DWORD *)a1 + 98) = 22;
    *v31 = 16;
    ++*((_DWORD *)a1 + 2);
    v32 = sub_1E5DD142EE0((__int64)a1, 1, 1u);
    v33 = v32;
    if ( v32 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        3205,
        (__int64)"mbedtls_ssl_write_handshake_msg",
        v32);
      return v33;
    }
    else
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        3209,
        "<= write client key exchange");
      return 0;
    }
  }
  if ( (unsigned __int8)(v3 - 3) <= 1u || (unsigned __int8)(v3 - 9) <= 1u )
  {
    v6 = 4;
    v27 = sub_1E5DD12F8E0(
            (unsigned __int8 *)(a1[14] + 280LL),
            &v37,
            (_BYTE *)(a1[48] + 4LL),
            1000,
            *(_QWORD *)(*a1 + 56LL),
            *(_QWORD *)(*a1 + 64LL));
    v28 = v27;
    if ( v27 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2851,
        (__int64)"mbedtls_ecdh_make_public",
        v27);
      return v28;
    }
    LODWORD(v35) = 0;
    sub_1E5DD159B80(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2861,
      a1[14] + 280LL,
      v35);
    v29 = sub_1E5DD12F4A0(
            a1[14] + 280LL,
            (__int64 *)(a1[14] + 3264LL),
            a1[14] + 2184LL,
            0x400u,
            *(_QWORD *)(*a1 + 56LL),
            *(_QWORD *)(*a1 + 64LL));
    v30 = v29;
    if ( v29 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2879,
        (__int64)"mbedtls_ecdh_calc_secret",
        v29);
      return v30;
    }
    LODWORD(v36) = 2;
    sub_1E5DD159B80(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      2889,
      a1[14] + 280LL,
      v36);
    goto LABEL_40;
  }
  if ( sub_1E5DD145E20(v2) )
  {
    if ( sub_1E5DD137540((_QWORD *)*a1) )
    {
      v15 = *(_QWORD *)(*a1 + 320LL);
      v37 = v15;
      if ( v15 + 6 > 0x4000 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          3039,
          "psk identity too long or SSL buffer too short");
        return 4294940160LL;
      }
      *(_BYTE *)(a1[48] + 4LL) = BYTE1(v15);
      *(_BYTE *)(a1[48] + 5LL) = v37;
      memmove((void *)(a1[48] + 6LL), *(const void **)(*a1 + 312LL), *(_QWORD *)(*a1 + 320LL));
      v16 = *(_BYTE *)(v2 + 18);
      v6 = *(_QWORD *)(*a1 + 320LL) + 6LL;
      switch ( v16 )
      {
        case 5:
          v37 = 0;
          goto LABEL_27;
        case 7:
          result = sub_1E5DD149BA0(a1, *(_QWORD *)(*a1 + 320LL) + 6LL, &v37, 2);
          if ( (_DWORD)result )
            return result;
          goto LABEL_27;
        case 6:
          v17 = sub_1E5DD165640(a1[14] + 120LL);
          v37 = v17;
          if ( v17 + v6 + 2 > 0x4000 )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3074,
              "psk identity or DHM size too long or SSL buffer too short");
            return 4294940160LL;
          }
          *(_BYTE *)(v6 + a1[48]) = BYTE1(v17);
          *(_BYTE *)(v6 + a1[48] + 1) = v37;
          v6 += 2;
          v18 = *a1;
          v19 = v6 + a1[48];
          v20 = sub_1E5DD165640(a1[14] + 120LL);
          v21 = sub_1E5DD165780((unsigned int)a1[14] + 120, v20, v19, v37, *(_QWORD *)(v18 + 56), *(_QWORD *)(v18 + 64));
          v22 = v21;
          if ( v21 )
          {
            sub_1E5DD159AC0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3086,
              (__int64)"mbedtls_dhm_make_public",
              v21);
            return v22;
          }
          goto LABEL_27;
        case 8:
          v23 = sub_1E5DD12F8E0(
                  (unsigned __int8 *)(a1[14] + 280LL),
                  &v37,
                  (_BYTE *)(v6 + a1[48]),
                  0x4000 - v6,
                  *(_QWORD *)(*a1 + 56LL),
                  *(_QWORD *)(*a1 + 64LL));
          v24 = v23;
          if ( v23 )
          {
            sub_1E5DD159AC0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3121,
              (__int64)"mbedtls_ecdh_make_public",
              v23);
            return v24;
          }
          LODWORD(v34) = 0;
          sub_1E5DD159B80(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            3126,
            a1[14] + 280LL,
            v34);
LABEL_27:
          v25 = sub_1E5DD13A650(a1, *(unsigned __int8 *)(v2 + 18));
          v26 = v25;
          if ( v25 )
          {
            sub_1E5DD159AC0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3139,
              (__int64)"mbedtls_ssl_psk_derive_premaster",
              v25);
            return v26;
          }
          goto LABEL_40;
      }
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        3130,
        "should never happen");
    }
    return 4294939648LL;
  }
  if ( *(_BYTE *)(v2 + 18) != 1 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      3194,
      "should never happen");
    return 4294939648LL;
  }
  v6 = 4;
  result = sub_1E5DD149BA0(a1, 4, &v37, 0);
  if ( !(_DWORD)result )
    goto LABEL_40;
  return result;
}

