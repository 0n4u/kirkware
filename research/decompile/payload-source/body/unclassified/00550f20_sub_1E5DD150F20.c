// RVA 0x550f20  size 1266 B  kind function
// class -
// symbol sub_1E5DD150F20  category unclassified
// body is Hex-Rays output, unmodified: 00550f20.c
// RVA 0x550F20  EA 0x1E5DD150F20  size 1266
// name sub_1E5DD150F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD150F20(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // rbp
  BOOL v10; // eax
  int v11; // ecx
  int v12; // r9d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int16 *v16; // rbx
  __int64 v17; // r8
  __int16 v18; // ax
  char *v19; // rbx
  size_t v20; // r14
  void *v21; // rcx
  void *v22; // rax
  void *v23; // r15
  char *v24; // rbx
  __int16 v25; // ax
  _WORD *v26; // rbx
  unsigned __int16 v27; // ax
  __int64 v28; // r14
  __int64 v29; // r13
  unsigned __int64 v30; // rbp
  __int64 v31; // r8
  unsigned int v32; // r14d
  __int16 v33; // ax
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // r15
  const char *v36; // r9
  unsigned int v37; // edi
  unsigned __int32 v38; // [rsp+28h] [rbp-40h]
  unsigned __int32 v39; // [rsp+28h] [rbp-40h]

  v5 = *(_QWORD *)(a1 + 96);
  *a4 = 0;
  *a5 = 0;
  v10 = sub_1E5DD136FC0(a2, a3, 9u);
  v11 = a1;
  if ( v10 )
  {
    v12 = 2858;
LABEL_3:
    sub_1E5DD1599B0(
      v11,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      v12,
      "missing input data in %s",
      "ssl_tls13_parse_new_session_ticket");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  v38 = _byteswap_ulong(*(_DWORD *)a2);
  *(_DWORD *)(v5 + 144) = v38;
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    2863,
    "ticket_lifetime: %u",
    v38);
  if ( *(_DWORD *)(v5 + 144) <= 0x93A80u )
  {
    v39 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
    *(_DWORD *)(v5 + 160) = v39;
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2873,
      "ticket_age_add: %u",
      v39);
    v14 = *(unsigned __int8 *)(a2 + 8);
    v15 = a2 + 9;
    *a5 = v14;
    if ( v15 > a3 || v14 > a3 - v15 )
    {
      v12 = 2878;
      v11 = a1;
      goto LABEL_3;
    }
    *a4 = v15;
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2880,
      (__int64)"ticket_nonce:",
      v15,
      *a5);
    v16 = (__int16 *)(*a5 + v15);
    if ( sub_1E5DD136FC0((unsigned __int64)v16, a3, 2u) )
    {
      v12 = 2884;
      v11 = a1;
      goto LABEL_3;
    }
    v18 = *v16;
    v19 = (char *)v16 + v17;
    v20 = (unsigned __int16)__ROR2__(v18, 8);
    if ( (unsigned __int64)v19 > a3 || v20 > a3 - (unsigned __int64)v19 )
    {
      v12 = 2887;
      v11 = a1;
      goto LABEL_3;
    }
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2888,
      (__int64)"received ticket",
      (__int64)v19,
      v20);
    v21 = *(void **)(v5 + 128);
    if ( v21 || *(_QWORD *)(v5 + 136) )
    {
      sub_1E5DD0C58E0(v21);
      *(_QWORD *)(v5 + 128) = 0;
      *(_QWORD *)(v5 + 136) = 0;
    }
    v22 = (void *)sub_1E5DD0C5850(1);
    v23 = v22;
    if ( v22 )
    {
      memmove(v22, v19, v20);
      *(_BYTE *)(v5 + 164) &= 0xF2u;
      v24 = &v19[v20];
      *(_QWORD *)(v5 + 128) = v23;
      *(_QWORD *)(v5 + 136) = v20;
      if ( (unsigned __int64)v24 > a3 || a3 - (unsigned __int64)v24 < 2 )
      {
        v12 = 2910;
        v11 = a1;
        goto LABEL_3;
      }
      v25 = *(_WORD *)v24;
      v26 = v24 + 2;
      v27 = __ROR2__(v25, 8);
      v28 = v27;
      if ( (unsigned __int64)v26 > a3 || v27 > a3 - (unsigned __int64)v26 )
      {
        v12 = 2913;
        v11 = a1;
        goto LABEL_3;
      }
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2915,
        (__int64)"ticket extension",
        (__int64)v26,
        v27);
      v29 = *(_QWORD *)(a1 + 112);
      v30 = (unsigned __int64)v26 + v28;
      *(_DWORD *)(v29 + 3276) = 0;
      if ( v26 >= (_WORD *)((char *)v26 + v28) )
      {
LABEL_26:
        sub_1E5DD13A460(
          a1,
          3,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2820,
          4u,
          *(_DWORD *)(v29 + 3276),
          nullptr);
        return 0;
      }
      else
      {
        while ( !sub_1E5DD136FC0((unsigned __int64)v26, v30, 4u) )
        {
          v32 = (unsigned __int16)__ROR2__(*v26, 8);
          v33 = v26[1];
          v34 = (unsigned __int64)v26 + v31;
          v35 = (unsigned __int16)__ROR2__(v33, 8);
          if ( sub_1E5DD136FC0(v34, v30, v35) )
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
              2787,
              "missing input data in %s",
              v36);
            goto LABEL_30;
          }
          v37 = sub_1E5DD159DA0(a1, 4, v32, 260063233);
          if ( v37 )
            goto LABEL_31;
          sub_1E5DD13A300(
            a1,
            3,
            (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
            2812,
            4u,
            v32,
            "( ignored )",
            nullptr);
          v26 = (_WORD *)(v35 + v34);
          if ( (unsigned __int64)v26 >= v30 )
            goto LABEL_26;
        }
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2782,
          "missing input data in %s",
          "ssl_tls13_parse_new_session_ticket_exts");
LABEL_30:
        v37 = -29440;
        sub_1E5DD141770(a1, 50, -29440);
LABEL_31:
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2921,
          (__int64)"ssl_tls13_parse_new_session_ticket_exts",
          v37);
        return v37;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2898,
        "ticket alloc failed");
      return 4294934784LL;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2866,
      "ticket_lifetime exceeds 7 days.");
    return 4294941184LL;
  }
}

