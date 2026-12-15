// RVA 0x557480  size 1907 B  kind function
// class -
// symbol sub_1E5DD157480  category unclassified
// body is Hex-Rays output, unmodified: 00557480.c
// RVA 0x557480  EA 0x1E5DD157480  size 1907
// name sub_1E5DD157480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD157480(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD *a4, int a5)
{
  __int64 v6; // r15
  _OWORD *v8; // rbx
  __int64 v9; // r8
  int v10; // r13d
  __int128 v11; // xmm1
  __int64 v12; // rax
  _BYTE *v13; // rbx
  __int64 v14; // rax
  _WORD *v15; // rbx
  __int64 v16; // rdx
  size_t v17; // r8
  __int64 v18; // rax
  _BYTE *v19; // r14
  int v20; // ebx
  __int64 *v21; // rax
  _WORD *v22; // r14
  __int64 v23; // rbx
  unsigned __int64 v24; // rsi
  __int64 v25; // rax
  unsigned int v26; // r12d
  __int64 v27; // r15
  unsigned int v28; // ebx
  int v29; // r9d
  int v30; // ebx
  const char *v31; // rax
  __int64 v32; // rbx
  int v33; // eax
  int v34; // r15d
  const char *v35; // rax
  _WORD *v36; // rcx
  unsigned int v37; // eax
  __int64 v39; // rax
  __int64 v40; // rbx
  unsigned int v41; // ecx
  __int64 v42; // [rsp+30h] [rbp-48h]
  _WORD *v43; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp+10h]
  _QWORD *v45; // [rsp+98h] [rbp+20h]

  v45 = a4;
  v44 = a2;
  v6 = a2;
  *a4 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL) = 0;
  if ( sub_1E5DD136FC0(a2, a3, 2u) )
    return 4294940160LL;
  v8 = (_OWORD *)(v6 + 2);
  *(_WORD *)v6 = 771;
  if ( sub_1E5DD136FC0(v6 + 2, a3, 0x20u) )
    return 4294940160LL;
  v10 = a5;
  if ( a5 )
  {
    *v8 = xmmword_1E5DD222F68;
    v11 = xmmword_1E5DD222F78;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 112);
    *v8 = *(_OWORD *)(v12 + 2152);
    v11 = *(_OWORD *)(v12 + 2168);
  }
  *(_OWORD *)(v6 + 18) = v11;
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2298,
    (__int64)"server hello, random bytes",
    v6 + 2,
    v9);
  v13 = (_BYTE *)(v6 + 34);
  if ( v6 + 34 > a3 )
    return 4294940160LL;
  v14 = *(_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(v14 + 24) + 1LL > a3 - (unsigned __int64)v13 )
    return 4294940160LL;
  *v13 = *(_BYTE *)(v14 + 24);
  v15 = (_WORD *)(v6 + 35);
  v16 = *(_QWORD *)(a1 + 104);
  v17 = *(_QWORD *)(v16 + 24);
  if ( v17 )
  {
    memmove(v15, (const void *)(v16 + 32), v17);
    v18 = *(_QWORD *)(a1 + 104);
    v42 = *(_QWORD *)(v18 + 24);
    v15 = (_WORD *)((char *)v15 + v42);
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      2313,
      (__int64)"session id",
      v18 + 32,
      v42);
  }
  if ( sub_1E5DD136FC0((unsigned __int64)v15, a3, 2u) )
    return 4294940160LL;
  v19 = v15 + 1;
  *v15 = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 104) + 16LL), 8);
  v20 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  v21 = sub_1E5DD145E50(v20);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2329,
    "server hello, chosen ciphersuite: %s ( id=%d )",
    (const char *)v21,
    v20);
  if ( (unsigned __int64)v19 >= a3 )
    return 4294940160LL;
  *v19 = 0;
  v22 = v19 + 1;
  v43 = v22;
  if ( (unsigned __int64)v22 > a3 || a3 - (unsigned __int64)v22 < 2 )
    return 4294940160LL;
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2049,
    "server hello, write selected version");
  if ( sub_1E5DD136FC0((unsigned __int64)(v22 + 1), a3, 6u) )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      2353,
      (__int64)"ssl_tls13_write_server_hello_supported_versions_ext",
      -27136);
    return 4294940160LL;
  }
  v22[1] = 11008;
  v22[2] = 512;
  sub_1E5DD143940(v22 + 3, *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL), *(_DWORD *)(a1 + 20));
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2067,
    "supported version: [%04x]",
    *(_DWORD *)(a1 + 20));
  v23 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(v23 + 3272) |= sub_1E5DD138470(43);
  v24 = (unsigned __int64)(v22 + 4);
  v25 = *(_QWORD *)(a1 + 112);
  v26 = -27648;
  if ( (*(_BYTE *)(v25 + 56) & 6) != 0 )
  {
    if ( v10 )
    {
      v27 = 0;
      if ( *(_WORD *)(v25 + 2032) )
      {
        sub_1E5DD1599B0(
          a1,
          4,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2214,
          "Skip key_share extension in HRR");
LABEL_36:
        v24 += v27;
        v6 = v44;
        goto LABEL_37;
      }
      if ( !*(_WORD *)(v25 + 60) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2219,
          "no matching named group found");
        return (unsigned int)-28160;
      }
      if ( sub_1E5DD136FC0(v24, a3, 6u) )
        return (unsigned int)-27136;
      *(_DWORD *)v24 = 33567488;
      v22[6] = __ROR2__(v29, 8);
      v30 = v29;
      v31 = (const char *)sub_1E5DD158C80((unsigned __int16)v29);
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2237,
        "HRR selected_group: %s (%x)",
        v31,
        v30);
      v32 = *(_QWORD *)(a1 + 112);
      v27 = 6;
      v33 = sub_1E5DD138470(51);
    }
    else
    {
      v34 = *(unsigned __int16 *)(v25 + 2032);
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2144,
        "server hello, adding key share extension");
      v35 = (const char *)sub_1E5DD158C80((unsigned __int16)v34);
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2148,
        "server hello, write selected_group: %s (%04x)",
        v35,
        v34);
      if ( sub_1E5DD136FC0(v24, a3, 8u) )
        return (unsigned int)-27136;
      *(_WORD *)v24 = 13056;
      v36 = nullptr;
      v22[6] = __ROR2__(v34, 8);
      v43 = nullptr;
      if ( (unsigned __int16)(v34 - 29) <= 1u
        || (unsigned __int16)(v34 - 23) <= 2u
        || (unsigned __int16)(v34 - 256) <= 4u )
      {
        v37 = sub_1E5DD15A130(a1, (unsigned __int16)v34, (int)v22 + 16, a3, (__int64)&v43);
        v28 = v37;
        if ( v37 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            2100,
            (__int64)"mbedtls_ssl_tls13_generate_and_write_xxdh_key_exchange",
            v37);
          return v28;
        }
        v36 = v43;
      }
      else
      {
        v28 = -27648;
      }
      if ( v28 )
        return v28;
      v22[7] = __ROR2__((_WORD)v36, 8);
      v27 = (__int64)(v36 + 4);
      v22[5] = __ROR2__((_WORD)v36 + 4, 8);
      v32 = *(_QWORD *)(a1 + 112);
      v33 = sub_1E5DD138470(51);
      v10 = a5;
    }
    *(_DWORD *)(v32 + 3272) |= v33;
    goto LABEL_36;
  }
LABEL_37:
  if ( !v10 )
  {
    v39 = *(_QWORD *)(a1 + 112);
    if ( (*(_BYTE *)(v39 + 56) & 5) != 0 )
    {
      if ( !*(_QWORD *)(v39 + 1680) )
      {
LABEL_42:
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2375,
          (__int64)"ssl_tls13_write_server_pre_shared_key_ext",
          v26);
        return v26;
      }
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        754,
        "server hello, adding pre_shared_key extension");
      if ( sub_1E5DD136FC0(v24, a3, 6u) )
      {
        v26 = -27136;
        goto LABEL_42;
      }
      *(_DWORD *)v24 = 33564928;
      *(_WORD *)(v24 + 4) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 112) + 1696LL), 8);
      sub_1E5DD1599B0(
        a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        765,
        "sent selected_identity: %u",
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 112) + 1696LL));
      v40 = *(_QWORD *)(a1 + 112);
      *(_DWORD *)(v40 + 3272) |= sub_1E5DD138470(41);
      v24 += 6LL;
    }
  }
  *v22 = __ROR2__(v24 - (_WORD)v22 - 2, 8);
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2385,
    (__int64)"server hello extensions",
    (__int64)v22,
    v24 - (_QWORD)v22);
  *v45 = v24 - v6;
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2389,
    (__int64)"server hello",
    v6,
    v24 - v6);
  v41 = 2;
  if ( v10 )
    v41 = -2;
  sub_1E5DD13A460(
    a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    2394,
    v41,
    *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL),
    nullptr);
  return 0;
}

