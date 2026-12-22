// RVA 0x54ad10  size 5959 B  kind function
// class -
// symbol sub_1E5DD14AD10  category unclassified
// body is Hex-Rays output, unmodified: 0054ad10.c
// RVA 0x54AD10  EA 0x1E5DD14AD10  size 5959
// name sub_1E5DD14AD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14AD10(__int64 a1)
{
  __int64 v2; // r15
  unsigned int v3; // edi
  __int64 v4; // rcx
  unsigned __int8 *v5; // rdi
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rsi
  unsigned int v9; // eax
  unsigned int v10; // edi
  unsigned __int8 *v11; // r13
  unsigned int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // r15
  unsigned __int64 v15; // rcx
  int v16; // ecx
  int v17; // r9d
  unsigned __int64 v18; // rdi
  int v19; // eax
  char v20; // cl
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  int v24; // eax
  unsigned __int8 *v25; // rcx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // r13
  __int64 v29; // r13
  unsigned __int64 v30; // rsi
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // r15
  __int64 v35; // rax
  unsigned __int64 v36; // r15
  __int64 v37; // rdi
  unsigned __int64 v38; // r15
  int v39; // ecx
  int v40; // r9d
  unsigned int (__fastcall *v41)(_QWORD, unsigned __int64, __int64, _QWORD, _QWORD); // r10
  unsigned __int16 v42; // ax
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned __int64 v46; // rdi
  __int64 v47; // rcx
  _WORD *v48; // rdi
  unsigned __int64 v49; // r8
  __int64 v50; // rdx
  unsigned __int16 v51; // ax
  unsigned __int64 v52; // r15
  int v53; // edx
  unsigned __int64 v54; // rcx
  __int64 v55; // r15
  unsigned __int64 v56; // rsi
  __int16 *v57; // r13
  _WORD *v58; // r12
  __int16 v59; // di
  int v60; // r12d
  __int64 v61; // rdx
  unsigned __int8 *v62; // rcx
  unsigned __int8 v63; // cl
  unsigned __int8 *v64; // rsi
  size_t v65; // rdi
  const void *v66; // rsi
  bool v67; // zf
  __int64 v68; // r8
  int v69; // r9d
  int v70; // r9d
  unsigned int v71; // edi
  unsigned __int8 v72; // si
  unsigned __int8 *v73; // rcx
  __int64 v74; // rax
  unsigned __int64 v75; // r8
  unsigned __int64 v76; // rax
  int v77; // ecx
  __int64 (__fastcall *v78)(__int64, _QWORD, unsigned __int64); // rdx
  unsigned int v79; // eax
  unsigned int v80; // edi
  __int64 v81; // rax
  int v82; // r13d
  int *v83; // r12
  int *v84; // rax
  unsigned __int8 *v85; // rdi
  int v86; // ecx
  __int64 v87; // r15
  __int64 v88; // rsi
  __int64 v89; // rdx
  int *v90; // rcx
  unsigned __int64 v91; // r8
  unsigned __int8 *v92; // rax
  unsigned __int8 *v93; // r12
  unsigned __int64 v94; // rdi
  __int64 v95; // rax
  int v96; // eax
  const char *v97; // rsi
  int v98; // edi
  unsigned __int8 v99; // al
  int v100; // eax
  __int64 v101; // [rsp+28h] [rbp-80h]
  unsigned __int64 v102; // [rsp+40h] [rbp-68h]
  _WORD *v103; // [rsp+48h] [rbp-60h]
  unsigned __int64 v104; // [rsp+50h] [rbp-58h]
  int *v105; // [rsp+50h] [rbp-58h]
  unsigned __int64 v106; // [rsp+58h] [rbp-50h]
  __int64 v107; // [rsp+B0h] [rbp+8h] BYREF
  int *v108; // [rsp+B8h] [rbp+10h]
  unsigned __int8 *v109; // [rsp+C0h] [rbp+18h]
  unsigned __int8 *v110; // [rsp+C8h] [rbp+20h]

  LODWORD(v108) = 0;
  LODWORD(v107) = 0;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    913,
    "=> parse client hello");
  v2 = 13;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 12) && !*(_DWORD *)(a1 + 316) )
    {
      v3 = sub_1E5DD1403F0((_QWORD *)a1, 5u);
      if ( v3 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          935,
          (__int64)"mbedtls_ssl_fetch_input",
          v3);
        return v3;
      }
    }
    v4 = 13;
    v5 = *(unsigned __int8 **)(a1 + 200);
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
      v4 = 5;
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      942,
      (__int64)"record header",
      (__int64)v5,
      v4);
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      954,
      "client hello, message type: %d",
      *v5);
    if ( *v5 != 22 )
    {
      v17 = 957;
      v16 = a1;
      goto LABEL_232;
    }
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      962,
      "client hello, message len.: %d",
      (unsigned __int16)__ROR2__(**(_WORD **)(a1 + 216), 8));
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      965,
      "client hello, protocol version: [%d:%d]",
      v5[1],
      v5[2]);
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 || *(_DWORD *)(a1 + 12) )
      goto LABEL_16;
    v6 = *(_QWORD *)(a1 + 192);
    if ( *(_BYTE *)v6 || *(_BYTE *)(v6 + 1) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        977,
        "bad client hello message");
      return 4294941184LL;
    }
    *(_DWORD *)(a1 + 418) = *(_DWORD *)(v6 + 2);
    *(_WORD *)(a1 + 422) = *(_WORD *)(v6 + 6);
    if ( !(unsigned int)sub_1E5DD13F770((_QWORD *)a1) )
      break;
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      986,
      "replayed record, discarding");
    *(_QWORD *)(a1 + 280) = 0;
    *(_QWORD *)(a1 + 264) = 0;
  }
  sub_1E5DD13F820((__int64 *)a1);
LABEL_16:
  v8 = (unsigned __int16)__ROR2__(**(_WORD **)(a1 + 216), 8);
  if ( *(_DWORD *)(a1 + 12) )
  {
    v8 = *(_QWORD *)(a1 + 304);
  }
  else if ( *(_DWORD *)(a1 + 316) )
  {
    *(_DWORD *)(a1 + 316) = 0;
  }
  else
  {
    if ( v8 > 0x4000 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1011,
        "bad client hello message");
      return 4294941184LL;
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
      v2 = 5;
    v9 = sub_1E5DD1403F0((_QWORD *)a1, v8 + v2);
    v10 = v9;
    if ( v9 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1017,
        (__int64)"mbedtls_ssl_fetch_input",
        v9);
      return v10;
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
      *(_QWORD *)(a1 + 280) = v8 + 13;
    else
      *(_QWORD *)(a1 + 264) = 0;
  }
  v110 = *(unsigned __int8 **)(a1 + 232);
  v11 = v110;
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1033,
    (__int64)"record contents",
    (__int64)v110,
    v8);
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, unsigned __int64))(*(_QWORD *)(a1 + 112) + 24LL))(
          a1,
          v11,
          v8);
  v13 = v12;
  if ( v12 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1037,
      (__int64)"update_checksum",
      v12);
    return v13;
  }
  v14 = 12;
  v15 = 12;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v15 = 4;
  if ( v8 < v15 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1050,
      "bad client hello message");
    return 4294937856LL;
  }
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1054,
    "client hello v3, handshake type: %d",
    *v11);
  v16 = a1;
  if ( *v11 != 1 )
  {
    v17 = 1057;
LABEL_232:
    sub_1E5DD1599B0(
      v16,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      v17,
      "bad client hello message");
    return 4294936832LL;
  }
  v18 = v11[3] | ((v11[2] | ((unsigned __int64)v11[1] << 8)) << 8);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1063,
    "client hello v3, handshake len.: %u",
    v11[3] | ((v11[2] | (v11[1] << 8)) << 8));
  v19 = v11[1];
  if ( (_BYTE)v19 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1069,
      "bad client hello message: %u != 0",
      v19);
    return 4294937856LL;
  }
  v20 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
  v21 = 12;
  if ( v20 != 1 )
    v21 = 4;
  if ( v8 != v18 + v21 )
  {
    if ( v20 != 1 )
      LODWORD(v14) = 4;
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1078,
      "bad client hello message: %u != %u + %u",
      v8,
      v14,
      v18);
    return 4294937856LL;
  }
  if ( v20 == 1 )
  {
    v22 = *(_QWORD *)(a1 + 112);
    v23 = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 232) + 4LL), 8);
    if ( *(_DWORD *)(a1 + 12) == 1 )
    {
      v24 = *(_DWORD *)(v22 + 1888);
      if ( v23 != v24 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          1096,
          "bad client hello message_seq: %u (expected %u)",
          v23,
          v24);
        return 4294937856LL;
      }
      *(_DWORD *)(v22 + 1888) = v24 + 1;
    }
    else
    {
      *(_DWORD *)(v22 + 1884) = v23;
      *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1888LL) = v23 + 1;
    }
    v25 = *(unsigned __int8 **)(a1 + 232);
    v26 = v25[8] | ((v25[7] | ((unsigned __int64)v25[6] << 8)) << 8);
    v27 = v25[11] | ((v25[10] | ((unsigned __int64)v25[9] << 8)) << 8);
    v28 = v25[3] | ((v25[2] | ((unsigned __int64)v25[1] << 8)) << 8);
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1120,
      "fragment_offset=%u fragment_length=%u length=%u",
      v26,
      v27,
      v28);
    if ( v26 || v28 != v27 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1122,
        "ClientHello fragmentation not supported");
      return 4294938496LL;
    }
    v11 = v110;
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v14 = 4;
  v29 = (__int64)&v11[v14];
  v30 = v8 - v14;
  v110 = (unsigned __int8 *)v29;
  if ( v30 < 0x26 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1154,
      "bad client hello message");
    return 4294937856LL;
  }
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1161,
    (__int64)"client hello, version",
    v29,
    2);
  v31 = (unsigned __int16)sub_1E5DD142360((_WORD *)v29, *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL));
  v32 = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 20) = v31;
  *(_DWORD *)(v32 + 4) = v31;
  *(_BYTE *)(*(_QWORD *)(a1 + 104) + 2LL) = *(_BYTE *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(a1 + 20) != 771 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1169,
      "server only supports TLS 1.2");
    sub_1E5DD142640(a1, 2u, 0x46u);
    return 4294939008LL;
  }
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1178,
    (__int64)"client hello, random bytes",
    v29 + 2,
    32);
  v33 = *(_QWORD *)(a1 + 112);
  *(_OWORD *)(v33 + 2120) = *(_OWORD *)(v29 + 2);
  *(_OWORD *)(v33 + 2136) = *(_OWORD *)(v29 + 18);
  v34 = *(unsigned __int8 *)(v29 + 34);
  if ( v34 > 0x20 || v34 + 36 > v30 )
  {
    v40 = 1189;
    v39 = a1;
    goto LABEL_67;
  }
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1195,
    (__int64)"client hello, session id",
    v29 + 35,
    *(unsigned __int8 *)(v29 + 34));
  *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL) = v34;
  v35 = *(_QWORD *)(a1 + 104);
  *(_OWORD *)(v35 + 32) = 0;
  *(_OWORD *)(v35 + 48) = 0;
  memmove((void *)(*(_QWORD *)(a1 + 104) + 32LL), (const void *)(v29 + 35), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL));
  v36 = v34 + 35;
  v102 = v36;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    v37 = *(unsigned __int8 *)(v36 + v29);
    v38 = v37 + v36;
    v39 = a1;
    if ( v38 + 3 > v30 )
    {
      v40 = 1212;
LABEL_67:
      sub_1E5DD1599B0(
        v39,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        v40,
        "bad client hello message");
      sub_1E5DD142640(a1, 2u, 0x32u);
      return 4294937856LL;
    }
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1219,
      (__int64)"client hello, cookie",
      v29 + v102 + 1,
      v37);
    v41 = *(unsigned int (__fastcall **)(_QWORD, unsigned __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 152LL);
    if ( !v41 || *(_DWORD *)(a1 + 12) )
    {
      if ( v37 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          1242,
          "bad client hello message");
        return 4294937856LL;
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1246,
        "cookie verification skipped");
    }
    else if ( v41(*(_QWORD *)(*(_QWORD *)a1 + 160LL), v29 + v102 + 1, v37, *(_QWORD *)(a1 + 448), *(_QWORD *)(a1 + 456)) )
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1230,
        "cookie verification failed");
      *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1882LL) = 1;
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1233,
        "cookie verification passed");
      *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1882LL) = 0;
    }
    v36 = v38 + 1;
    v102 = v36;
  }
  v42 = __ROR2__(*(_WORD *)(v36 + v29), 8);
  v43 = v42;
  v106 = v42;
  if ( v42 < 2uLL || v42 + v36 + 3 > v30 || (v42 & 1) != 0 )
  {
    v40 = 1262;
    v39 = a1;
    goto LABEL_67;
  }
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1269,
    (__int64)"client hello, ciphersuitelist",
    v36 + v29 + 2,
    v42);
  v44 = v43 + v36 + 2;
  v45 = *(unsigned __int8 *)(v44 + v29);
  if ( (unsigned __int64)(v45 - 1) > 0xF || (v46 = v45 + v44 + 1, v46 > v30) )
  {
    v40 = 1284;
    v39 = a1;
    goto LABEL_67;
  }
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1291,
    (__int64)"client hello, compression",
    v44 + v29 + 1,
    *(unsigned __int8 *)(v44 + v29));
  if ( v30 <= v46 )
  {
    v47 = 0;
    v104 = 0;
  }
  else
  {
    if ( v30 < v46 + 2 )
    {
      v40 = 1299;
      v39 = a1;
      goto LABEL_67;
    }
    v47 = (unsigned __int16)__ROR2__(*(_WORD *)(v46 + v29), 8);
    v104 = v47;
    if ( v30 != v46 + v47 + 2 )
    {
      v40 = 1308;
      v39 = a1;
      goto LABEL_67;
    }
  }
  v48 = (_WORD *)(v29 + v46 + 2);
  v103 = v48;
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    1318,
    (__int64)"client hello extensions",
    (__int64)v48,
    v47);
  v49 = v104;
  if ( !v104 )
    goto LABEL_174;
  while ( 1 )
  {
    if ( v49 < 4 )
    {
      v40 = 1324;
      v39 = a1;
      goto LABEL_67;
    }
    v50 = (unsigned __int16)__ROR2__(*v48, 8);
    v51 = __ROR2__(v48[1], 8);
    v52 = v51;
    LODWORD(v109) = v51;
    if ( (unsigned int)v51 + 4 > v49 )
    {
      v40 = 1333;
      v39 = a1;
      goto LABEL_67;
    }
    if ( (unsigned int)v50 <= 0xFF01 )
      break;
LABEL_151:
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1491,
      "unknown extension found: %u (ignoring)",
      v50);
LABEL_112:
    v53 = v107;
LABEL_113:
    v60 = (int)v108;
LABEL_114:
    v49 = v104 - (unsigned int)(v52 + 4);
    v48 = (_WORD *)((char *)v48 + (unsigned int)(v52 + 4));
    v104 = v49;
    v103 = v48;
    if ( !v49 )
    {
      v29 = (__int64)v110;
      v36 = v102;
      if ( v53 )
      {
        v73 = &v110[v102 + 2];
LABEL_175:
        v75 = v106;
        v76 = (unsigned __int64)&v73[-v36 - v29 - 2];
        while ( *v73 || *(_BYTE *)(v36 + v29 + v76 + 3) != 0xFF )
        {
          v73 += 2;
          v76 += 2LL;
          if ( v76 >= v106 )
            goto LABEL_183;
        }
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          1532,
          "received TLS_EMPTY_RENEGOTIATION_INFO ");
        if ( *(_DWORD *)(a1 + 12) == 1 )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            1536,
            "received RENEGOTIATION SCSV during renegotiation");
          goto LABEL_169;
        }
        *(_DWORD *)(a1 + 464) = 1;
LABEL_183:
        v77 = *(_DWORD *)(a1 + 464);
        if ( v77 == 1 || *(_BYTE *)(*(_QWORD *)a1 + 11LL) != 2 )
        {
          if ( *(_DWORD *)(a1 + 12) == 1 )
          {
            if ( v77 == 1 )
            {
              if ( !v60 )
              {
                sub_1E5DD1599B0(
                  a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                  1559,
                  "renegotiation_info extension missing (secure)");
                goto LABEL_169;
              }
            }
            else if ( !v77 )
            {
              if ( !*(_BYTE *)(*(_QWORD *)a1 + 11LL) )
              {
                sub_1E5DD1599B0(
                  a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                  1564,
                  "legacy renegotiation not allowed");
                goto LABEL_169;
              }
              if ( v60 == 1 )
              {
                sub_1E5DD1599B0(
                  a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                  1569,
                  "renegotiation_info extension present (legacy)");
                goto LABEL_169;
              }
            }
          }
          v78 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)a1 + 376LL);
          if ( v78 )
          {
            v79 = v78(a1, v78, v75);
            v80 = v79;
            if ( v79 )
            {
              sub_1E5DD159AC0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                1584,
                (__int64)"f_cert_cb",
                v79);
              return v80;
            }
          }
          v81 = *(_QWORD *)(a1 + 112);
          v82 = 0;
          v107 = 0;
          *(_QWORD *)(v81 + 3496) = 0;
          *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3504LL) = 0;
          v83 = *(int **)(*(_QWORD *)a1 + 24LL);
          v105 = v83;
          if ( *(_BYTE *)(*(_QWORD *)a1 + 21LL) == 1 )
          {
            v84 = nullptr;
            v108 = nullptr;
            v85 = &v110[v36 + 2];
            while ( 1 )
            {
              v86 = *v83;
              v87 = 0;
              if ( *v83 )
                break;
LABEL_207:
              v84 = (int *)((char *)v84 + 2);
              v85 += 2;
              v108 = v84;
              if ( (unsigned __int64)v84 >= v106 )
                goto LABEL_208;
            }
            while ( 1 )
            {
              if ( (unsigned __int16)__ROR2__(*(_WORD *)v85, 8) == v86 )
              {
                v82 = 1;
                result = sub_1E5DD14A320(a1, v86, &v107);
                if ( (_DWORD)result )
                  return result;
                v88 = v107;
                if ( v107 )
                  break;
              }
              v86 = v83[++v87];
              if ( !v86 )
              {
                v84 = v108;
                goto LABEL_207;
              }
            }
LABEL_221:
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              1656,
              "selected ciphersuite: %s",
              *(const char **)(v88 + 8));
            *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = v83[v87];
            *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL) = v88;
            v95 = *(_QWORD *)a1;
            ++*(_DWORD *)(a1 + 8);
            if ( *(_BYTE *)(v95 + 9) == 1 )
              sub_1E5DD142390(a1);
            v96 = sub_1E5DD145E90(v88);
            if ( v96 )
            {
              v97 = "client hello v3, signature_algorithm ext: %u";
              v98 = 1677;
              v99 = sub_1E5DD13B6C0(v96);
              v100 = sub_1E5DD13B7D0(a1, v99);
            }
            else
            {
              v98 = 1680;
              v97 = "no hash algorithm for signature algorithm %u - should not happen";
              v100 = 0;
            }
            LODWORD(v101) = v100;
            sub_1E5DD1599B0(
              a1,
              3,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              v98,
              v97,
              v101);
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              1684,
              "<= parse client hello");
            return 0;
          }
          v87 = 0;
          if ( *v83 )
          {
            v89 = (__int64)v110;
            v90 = *(int **)(*(_QWORD *)a1 + 24LL);
            v91 = v102;
            v108 = v90;
            v92 = &v110[v102 + 2];
            v109 = v92;
            while ( 2 )
            {
              v93 = v92;
              v94 = (unsigned __int64)&v92[-v91 - v89 - 2];
              do
              {
                if ( (unsigned __int16)__ROR2__(*(_WORD *)v93, 8) == *v90 )
                {
                  v82 = 1;
                  result = sub_1E5DD14A320(a1, *v90, &v107);
                  if ( (_DWORD)result )
                    return result;
                  v88 = v107;
                  if ( v107 )
                  {
                    v83 = v105;
                    goto LABEL_221;
                  }
                  v90 = v108;
                }
                v93 += 2;
                v94 += 2LL;
              }
              while ( v94 < v106 );
              ++v90;
              ++v87;
              v108 = v90;
              if ( *v90 )
              {
                v92 = v109;
                v89 = (__int64)v110;
                v91 = v102;
                continue;
              }
              break;
            }
LABEL_208:
            if ( !v82 )
              goto LABEL_227;
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              1644,
              "got ciphersuites in common, but none of them usable");
          }
          else
          {
LABEL_227:
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              1649,
              "got no ciphersuites in common");
          }
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            1552,
            "legacy renegotiation, breaking off handshake");
        }
LABEL_169:
        sub_1E5DD142640(a1, 2u, 0x28u);
        return 4294939136LL;
      }
LABEL_174:
      v74 = *(_QWORD *)(a1 + 112);
      v60 = (int)v108;
      v73 = (unsigned __int8 *)(v36 + v29 + 2);
      *(_DWORD *)(v74 + 64) = 33620483;
      *(_WORD *)(v74 + 68) = 0;
      goto LABEL_175;
    }
  }
  if ( (_DWORD)v50 == 65281 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      1351,
      "found renegotiation extension");
    v67 = *(_DWORD *)(a1 + 12) == 0;
    v60 = 1;
    LODWORD(v108) = 1;
    if ( v67 )
    {
      if ( v52 != 1 || *((_BYTE *)v48 + 4) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          127,
          "non-zero length renegotiation info");
        goto LABEL_169;
      }
      v53 = v107;
      *(_DWORD *)(a1 + 464) = 1;
    }
    else
    {
      v68 = *(_QWORD *)(a1 + 472);
      if ( v52 != v68 + 1
        || *((unsigned __int8 *)v48 + 4) != v68
        || (unsigned int)sub_1E5DD115540((__int64)v48 + 5, (unsigned __int8 *)(a1 + 492), v68) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          118,
          "non-matching renegotiation info");
        goto LABEL_169;
      }
      v53 = v107;
    }
    goto LABEL_114;
  }
  switch ( v50 )
  {
    case 0LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1341,
        "found ServerName extension");
      result = sub_1E5DD139CF0((_QWORD *)a1, v48 + 2, (unsigned __int64)v48 + v52 + 4);
      if ( !(_DWORD)result )
        goto LABEL_112;
      return result;
    case 1LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1413,
        "found max fragment length extension");
      if ( (_DWORD)v52 != 1 || (v63 = *((_BYTE *)v48 + 4), v63 >= 5u) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          345,
          "bad client hello message");
        sub_1E5DD142640(a1, 2u, 0x2Fu);
        return 4294941184LL;
      }
      **(_BYTE **)(a1 + 104) = v63;
      goto LABEL_112;
    case 10LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1379,
        "found supported elliptic curves extension");
      v54 = v52;
      if ( v52 < 2 )
      {
        v69 = 190;
        goto LABEL_156;
      }
      v55 = (unsigned __int16)__ROR2__(v48[2], 8);
      if ( v55 + 2 != v54 || (v55 & 1) != 0 )
      {
        v69 = 198;
        goto LABEL_156;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1672LL) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          206,
          "bad client hello message");
        sub_1E5DD142640(a1, 2u, 0x2Fu);
        return 4294941184LL;
      }
      v56 = ((unsigned __int64)(unsigned int)v55 >> 1) + 1;
      if ( v56 > 0xE )
        v56 = 14;
      v57 = (__int16 *)sub_1E5DD0C5850(v56);
      if ( !v57 )
      {
        sub_1E5DD142640(a1, 2u, 0x50u);
        return 4294934784LL;
      }
      v58 = v48 + 3;
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1672LL) = v57;
      if ( v55 )
      {
        do
        {
          if ( v56 <= 1 )
            break;
          v59 = __ROR2__(*v58, 8);
          if ( (unsigned int)sub_1E5DD1382B0(v59) )
          {
            *v57++ = v59;
            --v56;
          }
          ++v58;
          v55 -= 2;
        }
        while ( v55 );
        v48 = v103;
      }
      LODWORD(v52) = (_DWORD)v109;
      goto LABEL_112;
    case 11LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1388,
        "found supported point formats extension");
      *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1LL) |= 1u;
      if ( !(_DWORD)v52 || (v61 = *((unsigned __int8 *)v48 + 4), v61 + 1 != v52) )
      {
        v69 = 254;
        goto LABEL_156;
      }
      v62 = (unsigned __int8 *)v48 + 5;
      if ( *((_BYTE *)v48 + 4) )
      {
        while ( *v62 >= 2u )
        {
          ++v62;
          if ( !--v61 )
            goto LABEL_112;
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 112) + 280LL) = *v62;
        sub_1E5DD1599B0(
          a1,
          4,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          274,
          "point format selected: %d",
          *v62);
      }
      goto LABEL_112;
    case 13LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1364,
        "found signature_algorithms extension");
      result = sub_1E5DD139FB0(a1, (unsigned __int64)(v48 + 2), (unsigned __int64)v48 + v52 + 4);
      if ( (_DWORD)result )
        return result;
      v53 = 1;
      LODWORD(v107) = 1;
      goto LABEL_113;
    case 16LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1468,
        "found alpn extension");
      result = sub_1E5DD1394D0((_QWORD *)a1, (unsigned __int64)(v48 + 2), (unsigned __int64)v48 + v52 + 4);
      if ( !(_DWORD)result )
        goto LABEL_112;
      return result;
    case 22LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1435,
        "found encrypt then mac extension");
      if ( (_DWORD)v52 )
      {
        v69 = 429;
LABEL_156:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          v69,
          "bad client hello message");
        sub_1E5DD142640(a1, 2u, 0x32u);
        return 4294937856LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)a1 + 13LL) == 1 )
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 232LL) = 1;
      goto LABEL_112;
    case 23LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1446,
        "found extended master secret extension");
      if ( (_DWORD)v52 )
      {
        v69 = 452;
        goto LABEL_156;
      }
      v60 = (int)v108;
      v53 = v107;
      if ( *(_BYTE *)(*(_QWORD *)a1 + 14LL) == 1 )
        *(_BYTE *)(*(_QWORD *)(a1 + 112) + 12LL) = 1;
      goto LABEL_114;
    case 35LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1457,
        "found session ticket extension");
      result = sub_1E5DD14D070(a1, v48 + 2, v52);
      if ( !(_DWORD)result )
        goto LABEL_112;
      return result;
    case 54LL:
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1424,
        "found CID extension");
      v64 = (unsigned __int8 *)(v48 + 2);
      if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
      {
        if ( !v52 )
        {
          v71 = -29440;
          v72 = 50;
          v70 = 380;
          goto LABEL_164;
        }
        v65 = *v64;
        v66 = v64 + 1;
        if ( v52 - 1 != v65 )
        {
          v71 = -29440;
          v72 = 50;
          v70 = 390;
          goto LABEL_164;
        }
        if ( *(_BYTE *)(a1 + 537) )
        {
          if ( v65 > 0x20 )
          {
            v70 = 405;
            goto LABEL_163;
          }
          *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1944LL) = 1;
          *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1977LL) = v65;
          memmove((void *)(*(_QWORD *)(a1 + 112) + 1945LL), v66, v65);
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            415,
            "Use of CID extension negotiated");
          sub_1E5DD159150(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            416,
            (__int64)"Client CID",
            (__int64)v66,
            v65);
          v48 = v103;
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            400,
            "Client sent CID extension, but CID disabled");
          v48 = v103;
        }
        goto LABEL_112;
      }
      v70 = 367;
LABEL_163:
      v72 = 47;
      v71 = -26112;
LABEL_164:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        v70,
        "bad client hello message");
      sub_1E5DD142640(a1, 2u, v72);
      return v71;
    default:
      goto LABEL_151;
  }
}

