// RVA 0x54e390  size 2518 B  kind function
// class -
// symbol sub_1E5DD14E390  category unclassified
// body is Hex-Rays output, unmodified: 0054e390.c
// RVA 0x54E390  EA 0x1E5DD14E390  size 2518
// name sub_1E5DD14E390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14E390(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdi
  LPVOID *v10; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  const char *v17; // rcx
  __int64 v18; // rsi
  __int64 *v19; // rax
  char *v20; // r14
  signed __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // edi
  _BYTE *v24; // rdi
  int v25; // eax
  size_t v26; // r8
  char *v27; // rdi
  char *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rax
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rcx
  __int64 v35; // rdi
  _DWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rdi
  _DWORD *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdi
  _BYTE *v48; // rax
  __int64 v49; // [rsp+40h] [rbp-228h] BYREF
  LPVOID v50[62]; // [rsp+50h] [rbp-218h] BYREF

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    2171,
    "=> write server hello");
  v2 = *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL);
  if ( (_BYTE)v2 == 1 && *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1882LL) )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2176,
      "client hello was not authenticated");
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2177,
      "<= write server hello");
    return sub_1E5DD14E100(a1);
  }
  v4 = *(_QWORD *)(a1 + 384);
  sub_1E5DD143940((_WORD *)(v4 + 4), v2, *(_DWORD *)(a1 + 20));
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    2197,
    "server hello, chosen version: [%d:%d]",
    *(unsigned __int8 *)(v4 + 4),
    *(unsigned __int8 *)(v4 + 5));
  v5 = sub_1E5DD0D5D34(nullptr);
  *(_DWORD *)(v4 + 6) = _byteswap_ulong(v5);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    2205,
    "server hello, current time: %lld",
    v5);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 64LL),
             v4 + 10,
             20);
  if ( !(_DWORD)result )
  {
    v6 = *(_QWORD *)a1;
    if ( *(int *)(*(_QWORD *)a1 + 4LL) > 772 || *(int *)v6 < 772 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v6 + 56))(*(_QWORD *)(v6 + 64), v4 + 30, 8);
      if ( (_DWORD)result )
        return result;
    }
    else
    {
      *(_QWORD *)(v4 + 30) = 0x14452474E574F44LL;
    }
    v7 = *(_QWORD *)(a1 + 112);
    *(_OWORD *)(v7 + 2152) = *(_OWORD *)(v4 + 6);
    v8 = 32;
    *(_OWORD *)(v7 + 2168) = *(_OWORD *)(v4 + 22);
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2248,
      (__int64)"server hello, random bytes",
      v4 + 6,
      32);
    v9 = *(_QWORD *)(a1 + 104);
    if ( **(_BYTE **)(a1 + 112) != 1
      && *(_QWORD *)(v9 + 24)
      && *(_QWORD *)(*(_QWORD *)a1 + 72LL)
      && !*(_DWORD *)(a1 + 12) )
    {
      sub_1E5DD13ACE0(v50);
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 72LL))(
              *(_QWORD *)(*(_QWORD *)a1 + 88LL),
              v9 + 32,
              *(_QWORD *)(v9 + 24),
              v50)
        && *(_DWORD *)(v9 + 16) == LODWORD(v50[2]) )
      {
        sub_1E5DD13AC80((LPVOID *)v9);
        v10 = v50;
        v11 = 3;
        do
        {
          v9 += 128;
          v12 = *(_OWORD *)v10;
          v10 += 16;
          *(_OWORD *)(v9 - 128) = v12;
          *(_OWORD *)(v9 - 112) = *((_OWORD *)v10 - 7);
          *(_OWORD *)(v9 - 96) = *((_OWORD *)v10 - 6);
          *(_OWORD *)(v9 - 80) = *((_OWORD *)v10 - 5);
          *(_OWORD *)(v9 - 64) = *((_OWORD *)v10 - 4);
          *(_OWORD *)(v9 - 48) = *((_OWORD *)v10 - 3);
          *(_OWORD *)(v9 - 32) = *((_OWORD *)v10 - 2);
          *(_OWORD *)(v9 - 16) = *((_OWORD *)v10 - 1);
          --v11;
        }
        while ( v11 );
        *(_OWORD *)v9 = *(_OWORD *)v10;
        *(_OWORD *)(v9 + 16) = *((_OWORD *)v10 + 1);
        *(_OWORD *)(v9 + 32) = *((_OWORD *)v10 + 2);
        *(_OWORD *)(v9 + 48) = *((_OWORD *)v10 + 3);
        *(_OWORD *)(v9 + 64) = *((_OWORD *)v10 + 4);
        *(_OWORD *)(v9 + 80) = *((_OWORD *)v10 + 5);
        *(_OWORD *)(v9 + 96) = *((_OWORD *)v10 + 6);
        memset(v50, 0, sizeof(v50));
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2153,
          "session successfully restored from cache");
        **(_BYTE **)(a1 + 112) = 1;
      }
      sub_1E5DD13AC80(v50);
    }
    v13 = 0;
    if ( **(_BYTE **)(a1 + 112) )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL);
      *(_DWORD *)(a1 + 8) = 12;
      v22 = sub_1E5DD137C10(a1);
      v23 = v22;
      if ( v22 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2284,
          (__int64)"mbedtls_ssl_derive_keys",
          v22);
        return v23;
      }
    }
    else
    {
      ++*(_DWORD *)(a1 + 8);
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL) = sub_1E5DD0D5D34(nullptr);
      v14 = *(_QWORD *)(a1 + 104);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) )
      {
        *(_QWORD *)(v14 + 24) = 0;
        v15 = *(_QWORD *)(a1 + 104);
        v8 = 0;
        *(_OWORD *)(v15 + 32) = 0;
        *(_OWORD *)(v15 + 48) = 0;
      }
      else
      {
        *(_QWORD *)(v14 + 24) = 32;
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL))(
                   *(_QWORD *)(*(_QWORD *)a1 + 64LL),
                   *(_QWORD *)(a1 + 104) + 32LL,
                   32);
        if ( (_DWORD)result )
          return result;
      }
    }
    *(_BYTE *)(v4 + 38) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 24LL);
    memmove((void *)(v4 + 39), (const void *)(*(_QWORD *)(a1 + 104) + 32LL), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL));
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL) + v4 + 39;
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2301,
      "server hello, session id len.: %zu",
      v8);
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2302,
      (__int64)"server hello, session id",
      v4 + 39,
      v8);
    v17 = "no";
    if ( **(_BYTE **)(a1 + 112) )
      v17 = "a";
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2304,
      "%s session has been resumed",
      v17);
    *(_WORD *)v16 = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 104) + 16LL), 8);
    *(_BYTE *)(v16 + 2) = 0;
    v18 = v16 + 3;
    v19 = sub_1E5DD145E50(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2311,
      "server hello, chosen ciphersuite: %s",
      (const char *)v19);
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2313,
      "server hello, compress alg.: 0x%02X",
      0);
    v20 = (char *)(v18 + 2);
    if ( *(_DWORD *)(a1 + 464) == 1 )
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1839,
        "server hello, secure renegotiation extension");
      *(_WORD *)v20 = 511;
      v24 = (_BYTE *)(v18 + 5);
      v25 = *(_DWORD *)(a1 + 12);
      *(_BYTE *)(v18 + 4) = 0;
      if ( v25 )
      {
        *v24 = 2 * *(_BYTE *)(a1 + 472) + 1;
        *(_BYTE *)(v18 + 6) = 2 * *(_BYTE *)(a1 + 472);
        memmove((void *)(v18 + 7), (const void *)(a1 + 492), *(_QWORD *)(a1 + 472));
        v26 = *(_QWORD *)(a1 + 472);
        v27 = (char *)(v26 + v18 + 7);
        memmove(v27, (const void *)(a1 + 480), v26);
        v28 = &v27[*(_QWORD *)(a1 + 472)];
      }
      else
      {
        *(_WORD *)v24 = 1;
        v28 = (char *)(v18 + 7);
      }
      v21 = v28 - v20;
    }
    else
    {
      v21 = 0;
    }
    if ( **(_BYTE **)(a1 + 104) )
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1877,
        "server hello, max_fragment_length extension");
      *(_DWORD *)(v21 + v18 + 2) = 16777472;
      v29 = 5;
      *(_BYTE *)(v21 + v18 + 6) = **(_BYTE **)(a1 + 104);
    }
    else
    {
      v29 = 0;
    }
    v30 = v29 + v21;
    v31 = 0;
    v32 = *(_QWORD *)(a1 + 112);
    v33 = v30 + v18 + 2;
    v34 = *(_QWORD *)(a1 + 384) + 0x4000LL;
    v49 = 0;
    if ( *(_BYTE *)(v32 + 1944) )
    {
      if ( v34 < v33 || v34 - v33 < (unsigned __int64)*(unsigned __int8 *)(a1 + 536) + 5 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          1709,
          "buffer too small");
        v31 = v49;
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          1713,
          "server hello, adding CID extension");
        *(_WORD *)v33 = 13824;
        *(_WORD *)(v33 + 2) = __ROR2__(*(unsigned __int8 *)(a1 + 536) + 1, 8);
        *(_BYTE *)(v33 + 4) = *(_BYTE *)(a1 + 536);
        memmove((void *)(v33 + 5), (const void *)(a1 + 504), *(unsigned __int8 *)(a1 + 536));
        v31 = *(unsigned __int8 *)(a1 + 536) + 5LL;
        v49 = v31;
      }
    }
    v35 = v31 + v30;
    v36 = sub_1E5DD145DA0(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
    v37 = *(_QWORD *)(a1 + 104);
    if ( v36 )
    {
      if ( (unsigned int)sub_1E5DD138A80(*(_DWORD *)(v37 + 232), (__int64)v36) != 2 )
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 232LL) = 0;
    }
    else
    {
      *(_DWORD *)(v37 + 232) = 0;
    }
    v38 = 4;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 104) + 232LL) )
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1767,
        "server hello, adding encrypt then mac extension");
      v39 = 4;
      *(_DWORD *)(v18 + v35 + 2) = 5632;
    }
    else
    {
      v39 = 0;
    }
    v40 = v39 + v35;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 12LL) )
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1792,
        "server hello, adding extended master secret extension");
      v41 = 4;
      *(_DWORD *)(v18 + v40 + 2) = 5888;
    }
    else
    {
      v41 = 0;
    }
    v42 = v41 + v40;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) )
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        1816,
        "server hello, adding session ticket extension");
      *(_DWORD *)(v18 + v42 + 2) = 8960;
    }
    else
    {
      v38 = 0;
    }
    v43 = *(_QWORD *)(a1 + 104);
    v44 = v38 + v42;
    v49 = v38;
    v45 = sub_1E5DD145DA0(*(_DWORD *)(v43 + 16));
    if ( v45 && (unsigned int)sub_1E5DD145DD0((__int64)v45) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 112) + 1LL) & 1) != 0 )
      {
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          1907,
          "server hello, supported_point_formats extension");
        *(_WORD *)(v18 + v44 + 2) = 2816;
        v46 = v18 + v44;
        *(_BYTE *)(v46 + 7) = 0;
        *(_BYTE *)(v18 + v44 + 4) = 0;
        v13 = 6;
        *(_WORD *)(v46 + 5) = 258;
      }
      v49 = v13;
      v44 += v13;
    }
    result = sub_1E5DD13BD50(a1, v44 + v18 + 2, v4 + 16380, &v49);
    if ( !(_DWORD)result )
    {
      v47 = v49 + v44;
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2378,
        "server hello, total extension length: %zu",
        v47);
      if ( v47 )
      {
        *(_WORD *)v18 = __ROR2__(v47, 8);
        v18 += v47 + 2;
      }
      v48 = *(_BYTE **)(a1 + 384);
      *(_DWORD *)(a1 + 392) = 22;
      *(_QWORD *)(a1 + 400) = v18 - v4;
      *v48 = 2;
      v23 = sub_1E5DD142EE0(a1, 1, 1u);
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2391,
        "<= write server hello");
      return v23;
    }
  }
  return result;
}

