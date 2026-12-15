// RVA 0x555790  size 1961 B  kind function
// class -
// symbol sub_1E5DD155790  category unclassified
// body is Hex-Rays output, unmodified: 00555790.c
// RVA 0x555790  EA 0x1E5DD155790  size 1961
// name sub_1E5DD155790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD155790(_QWORD *a1, char *a2, unsigned __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // r12d
  char *v11; // r15
  __int64 v12; // r8
  char *v13; // r14
  unsigned __int8 *v14; // rbp
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  unsigned int v17; // eax
  unsigned int v18; // ebx
  bool v19; // zf
  unsigned __int8 *v20; // rdx
  __int64 v21; // r8
  int v22; // r9d
  unsigned __int64 v23; // r12
  char v24; // r8
  int *v25; // rdx
  int v26; // r9d
  int v27; // r10d
  int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // ebx
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // ebx
  int v34; // [rsp+40h] [rbp-268h]
  int v35; // [rsp+44h] [rbp-264h]
  unsigned __int8 *v37; // [rsp+58h] [rbp-250h]
  LPVOID v38[2]; // [rsp+60h] [rbp-248h] BYREF
  int v39; // [rsp+100h] [rbp-1A8h]
  char v40; // [rsp+104h] [rbp-1A4h]
  unsigned __int8 v41; // [rsp+105h] [rbp-1A3h]
  _BYTE v42[330]; // [rsp+106h] [rbp-1A2h] BYREF

  v6 = -1;
  v34 = -1;
  v35 = -1;
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    540,
    (__int64)"pre_shared_key extension",
    (__int64)a2,
    a3 - (_QWORD)a2);
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 9u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      545,
      "missing input data in %s",
      "ssl_tls13_parse_pre_shared_key_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v11 = a2 + 2;
  if ( sub_1E5DD136FC0((unsigned __int64)(a2 + 2), a3, (unsigned __int16)__ROR2__(*(_WORD *)a2, 8)) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      549,
      "missing input data in %s",
      "ssl_tls13_parse_pre_shared_key_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v13 = &v11[v12];
  if ( sub_1E5DD136FC0((unsigned __int64)&v11[v12], a3, 0x23u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      556,
      "missing input data in %s",
      "ssl_tls13_parse_pre_shared_key_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v14 = (unsigned __int8 *)(v13 + 2);
  if ( sub_1E5DD136FC0((unsigned __int64)(v13 + 2), a3, (unsigned __int16)__ROR2__(*(_WORD *)v13, 8)) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      559,
      "missing input data in %s",
      "ssl_tls13_parse_pre_shared_key_ext");
LABEL_55:
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v16 = (unsigned __int64)&v14[v15];
  v17 = (*(__int64 (__fastcall **)(_QWORD *, char *, signed __int64))(a1[14] + 24LL))(a1, a2, v13 - a2);
  v18 = v17;
  if ( v17 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      565,
      (__int64)"update_checksum",
      v17);
    return v18;
  }
  v19 = v11 == v13;
  if ( v11 < v13 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v14 >= v16 )
        goto LABEL_54;
      sub_1E5DD13ACE0(v38);
      if ( sub_1E5DD136FC0((unsigned __int64)v11, (unsigned __int64)v13, 7u) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          582,
          "missing input data in %s",
          "ssl_tls13_parse_pre_shared_key_ext");
        goto LABEL_55;
      }
      v20 = (unsigned __int8 *)(v11 + 2);
      v21 = (unsigned __int16)__ROR2__(*(_WORD *)v11, 8);
      if ( v11 + 2 > v13 || v21 + 4 > (unsigned __int64)(v13 - (char *)v20) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          585,
          "missing input data in %s",
          "ssl_tls13_parse_pre_shared_key_ext");
        goto LABEL_55;
      }
      v11 += v21 + 6;
      v22 = _byteswap_ulong(*(_DWORD *)&v20[v21]);
      if ( v16 - (unsigned __int64)v14 < 0x21 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          589,
          "missing input data in %s",
          "ssl_tls13_parse_pre_shared_key_ext");
        goto LABEL_55;
      }
      v23 = *v14;
      v37 = v14 + 1;
      if ( (unsigned __int64)(v14 + 1) > v16 || v23 > v16 - (unsigned __int64)(v14 + 1) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          592,
          "missing input data in %s",
          "ssl_tls13_parse_pre_shared_key_ext");
        goto LABEL_55;
      }
      ++v35;
      v14 += v23 + 1;
      if ( v34 != -1 || (unsigned int)sub_1E5DD153F40((__int64)a1, v20, v21, v22, (_DWORD *)a6, (__int64)v38) )
        goto LABEL_42;
      sub_1E5DD1599B0(
        (_DWORD)a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        607,
        "found matched identity");
      if ( *(_DWORD *)a6 )
      {
        if ( *(_DWORD *)a6 != 1 )
          return 4294939648LL;
        *(_BYTE *)(a1[13] + 164LL) = v40;
        v24 = v40;
        *(_DWORD *)(a6 + 4) = 0;
        if ( (v24 & 4) == 0 )
          goto LABEL_24;
      }
      else
      {
        *(_DWORD *)(a6 + 4) = 0;
      }
      if ( sub_1E5DD153BE0(a1) )
      {
        v28 = 4;
        goto LABEL_27;
      }
LABEL_24:
      if ( (v24 & 1) == 0 || !sub_1E5DD153BB0(a1) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          643,
          "No suitable PSK key exchange mode");
LABEL_42:
        v6 = v34;
        goto LABEL_32;
      }
      v28 = 1;
LABEL_27:
      *v25 = v28;
      sub_1E5DD156CA0((_DWORD)a1, a4, a5, v26, v27, a6 + 8);
      v29 = *(_QWORD *)(a6 + 8);
      if ( !v29 )
      {
        sub_1E5DD13AC80(v38);
        sub_1E5DD141770((__int64)a1, 51, -28160);
        return 4294939136LL;
      }
      v30 = sub_1E5DD153C10((__int64)a1, v37, v23, *(_DWORD *)a6, *(unsigned __int8 *)(v29 + 17) | 0x2000000u);
      if ( v30 )
      {
        sub_1E5DD13AC80(v38);
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          676,
          "Invalid binder.");
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          678,
          (__int64)"ssl_tls13_offered_psks_check_binder_match",
          v30);
        sub_1E5DD141770((__int64)a1, 51, -28160);
        return v30;
      }
      v6 = v35;
      v34 = v35;
      if ( *(_DWORD *)a6 == 1 )
      {
        v31 = a1[13];
        *(_DWORD *)(v31 + 160) = v39;
        *(_BYTE *)(v31 + 164) = v40;
        *(_BYTE *)(v31 + 165) = v41;
        if ( !v41 )
        {
          sub_1E5DD13AC80(v38);
          return 4294939648LL;
        }
        memmove((void *)(v31 + 166), v42, v41);
        sub_1E5DD13AC80(v38);
      }
LABEL_32:
      if ( v11 >= v13 )
      {
        v19 = v11 == v13;
        break;
      }
    }
  }
  if ( !v19 || v14 != (unsigned __int8 *)v16 )
  {
LABEL_54:
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      700,
      "pre_shared_key extension decode error");
    goto LABEL_55;
  }
  v32 = (*(__int64 (__fastcall **)(_QWORD *, char *, unsigned __int64))(a1[14] + 24LL))(a1, v13, v16 - (_QWORD)v13);
  v33 = v32;
  if ( v32 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      710,
      (__int64)"update_checksum",
      v32);
    return v33;
  }
  else if ( v6 == -1 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      714,
      "No usable PSK or ticket.");
    return 4294939520LL;
  }
  else
  {
    *(_WORD *)(a1[14] + 1696LL) = v6;
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      719,
      "Pre shared key found");
    return 0;
  }
}

