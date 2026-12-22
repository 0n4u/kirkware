// RVA 0x54d560  size 1876 B  kind function
// class -
// symbol sub_1E5DD14D560  category unclassified
// body is Hex-Rays output, unmodified: 0054d560.c
// RVA 0x54D560  EA 0x1E5DD14D560  size 1876
// name sub_1E5DD14D560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14D560(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int16 *v17; // rbx
  __int16 *v18; // rdx
  __int16 v19; // cx
  __int16 *v20; // r9
  __int16 v21; // ax
  const char *v22; // rax
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdi
  int v31; // r14d
  unsigned __int8 v32; // al
  char v33; // al
  unsigned int v34; // eax
  unsigned int v35; // ebx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // [rsp+28h] [rbp-D0h]
  __int64 v41; // [rsp+28h] [rbp-D0h]
  __int64 v42; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v45[64]; // [rsp+70h] [rbp-88h] BYREF

  v1 = a1[14];
  v3 = a1[48];
  v4 = 0;
  v5 = *(_QWORD *)(v1 + 16);
  a1[50] = 4;
  if ( ((*(_BYTE *)(v5 + 18) - 6) & 0xFD) == 0 )
  {
    *(_BYTE *)(v3 + 4) = 0;
    *(_BYTE *)(++a1[50] + a1[48]) = 0;
    ++a1[50];
  }
  if ( ((*(_BYTE *)(v5 + 18) - 2) & 0xFB) == 0 )
  {
    v6 = *a1;
    v44 = 0;
    if ( !*(_QWORD *)(v6 + 264) || !*(_QWORD *)(v6 + 280) )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2914,
        "no DH parameters set");
      return 4294938368LL;
    }
    v7 = sub_1E5DD1658F0(a1[14] + 120LL);
    v8 = v7;
    if ( v7 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2930,
        (__int64)"mbedtls_dhm_set_group",
        v7);
      return v8;
    }
    v10 = *a1;
    v11 = a1[48] + a1[50];
    v12 = sub_1E5DD165640(a1[14] + 120LL);
    v13 = sub_1E5DD165660(
            (unsigned int)a1[14] + 120,
            v12,
            v11,
            (unsigned int)&v44,
            *(_QWORD *)(v10 + 56),
            *(_QWORD *)(v10 + 64));
    v14 = v13;
    if ( v13 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2939,
        (__int64)"mbedtls_dhm_make_params",
        v13);
      return v14;
    }
    v15 = a1[50];
    v4 = v15 + a1[48];
    v40 = a1[14] + 152LL;
    a1[50] = v44 + v15;
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2949,
      (__int64)"DHM: X ",
      v40);
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2950,
      (__int64)"DHM: P ",
      a1[14] + 120LL);
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2951,
      (__int64)"DHM: G ",
      a1[14] + 136LL);
    sub_1E5DD1597B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2952,
      (__int64)"DHM: GX",
      a1[14] + 168LL);
  }
  if ( *(_BYTE *)(v5 + 18) == 3 || *(_BYTE *)(v5 + 18) == 4 || *(_BYTE *)(v5 + 18) == 8 )
  {
    v16 = a1[14];
    v17 = *(__int16 **)(v16 + 1672);
    if ( v16 && (v18 = *(__int16 **)(v16 + 104)) != nullptr )
    {
      v42 = 0;
    }
    else
    {
      v18 = *(__int16 **)(*a1 + 256LL);
      v42 = 0;
      if ( !v18 )
        return 4294943104LL;
    }
    if ( v17 )
    {
      v19 = *v18;
      if ( *v18 )
      {
        v20 = *(__int16 **)(v16 + 1672);
        while ( 1 )
        {
          v21 = *v20;
          v17 = *(__int16 **)(v16 + 1672);
          if ( *v20 )
            break;
LABEL_25:
          v19 = v18[1];
          ++v18;
          if ( !v19 )
            goto LABEL_26;
        }
        while ( v21 != v19 )
        {
          v21 = v17[1];
          ++v17;
          if ( !v21 )
            goto LABEL_25;
        }
      }
LABEL_26:
      if ( !*v17 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2989,
          "no matching curve for ECDHE");
        return 4294939136LL;
      }
      v22 = (const char *)sub_1E5DD138270(*v17);
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2994,
        "ECDHE curve: %s",
        v22);
      v23 = sub_1E5DD1382B0(*v17);
      v24 = sub_1E5DD12FA80(a1[14] + 280LL, v23);
      v25 = v24;
      if ( v24 )
      {
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3084,
          (__int64)"mbedtls_ecp_group_load",
          v24);
        return v25;
      }
      v26 = sub_1E5DD12F7F0(
              (unsigned __int8 *)(a1[14] + 280LL),
              &v42,
              a1[50] + a1[48],
              0x4000LL - a1[50],
              *(_QWORD *)(*a1 + 56LL),
              *(_QWORD *)(*a1 + 64LL));
      v27 = v26;
      if ( v26 )
      {
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3093,
          (__int64)"mbedtls_ecdh_make_params",
          v26);
        return v27;
      }
      LODWORD(v41) = 0;
      sub_1E5DD159B80(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3098,
        a1[14] + 280LL,
        v41);
      v28 = a1[50];
      v4 = v28 + a1[48];
      a1[50] = v42 + v28;
      goto LABEL_33;
    }
    return 4294943104LL;
  }
LABEL_33:
  if ( *(_BYTE *)(v5 + 18) == 2 || *(_BYTE *)(v5 + 18) == 3 || (v29 = 0, *(_BYTE *)(v5 + 18) == 4) )
    v29 = 1;
  if ( v29 )
  {
    if ( !v4 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3118,
        "should never happen");
      return 4294939648LL;
    }
    v30 = a1[48] + a1[50] - v4;
    v43 = 0;
    v31 = sub_1E5DD145EC0(v5);
    v32 = sub_1E5DD13B6C0(v31);
    v33 = sub_1E5DD13B7D0((__int64)a1, v32);
    v34 = sub_1E5DD139450(v33);
    v35 = v34;
    if ( !v31 || !v34 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3146,
        "should never happen");
      return 4294939648LL;
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3152,
      "pick hash algorithm %u for signing",
      v34);
    result = sub_1E5DD138650((__int64)a1, (__int64)v45, &v43, v4, v30, v35);
    if ( (_DWORD)result )
      return result;
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3170,
      (__int64)"parameters hash",
      (__int64)v45,
      v43);
    *(_BYTE *)(a1[50] + a1[48]) = sub_1E5DD1393E0(v35);
    ++a1[50];
    *(_BYTE *)(a1[50] + a1[48]) = sub_1E5DD13B6C0(v31);
    ++a1[50];
    if ( !sub_1E5DD14A2F0(a1) )
    {
      sub_1E5DD1599B0(
        (_DWORD)v36,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3217,
        "got no private key");
      return 4294937088LL;
    }
    v37 = sub_1E5DD14A2F0(v36);
    v38 = sub_1E5DD0FEC80(v37, v35, (__int64)v45, v43);
    v39 = v38;
    if ( v38 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3233,
        (__int64)"mbedtls_pk_sign",
        v38);
      return v39;
    }
  }
  return 0;
}

