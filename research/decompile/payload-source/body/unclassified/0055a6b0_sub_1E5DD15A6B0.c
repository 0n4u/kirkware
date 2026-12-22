// RVA 0x55a6b0  size 1644 B  kind function
// class -
// symbol sub_1E5DD15A6B0  category unclassified
// body is Hex-Rays output, unmodified: 0055a6b0.c
// RVA 0x55A6B0  EA 0x1E5DD15A6B0  size 1644
// name sub_1E5DD15A6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15A6B0(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int8 *v3; // r14
  unsigned int v4; // ebp
  _BYTE *v6; // r9
  unsigned __int8 *v8; // rbx
  unsigned __int64 v9; // rsi
  void *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r12
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int8 *v15; // rbx
  unsigned __int64 v16; // rsi
  int v17; // eax
  unsigned __int8 *v18; // rbx
  __int16 v19; // ax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int8 *v22; // rsi
  __int16 v23; // bp
  __int16 v24; // ax
  unsigned __int8 *v25; // rbx
  unsigned __int16 v26; // bp
  int v27; // r13d
  unsigned __int64 v28; // r12
  int v29; // r14d
  unsigned int v30; // r9d
  unsigned int v31; // ebx
  const char *v32; // rcx
  char v33; // si
  int v34; // r9d
  unsigned int v35; // r9d
  unsigned __int8 *v36; // [rsp+40h] [rbp-58h]
  __int64 v37; // [rsp+A8h] [rbp+10h]

  v3 = (unsigned __int8 *)a3;
  v37 = a1[14];
  v4 = -110;
  if ( sub_1E5DD136FC0(a2, a3, 4u) )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x1CDu,
      "missing input data in %s",
      "mbedtls_ssl_tls13_parse_certificate");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v8 = v6 + 4;
  v9 = (unsigned __int8)v6[3] | (((unsigned __int8)v6[2] | ((unsigned __int64)(unsigned __int8)v6[1] << 8)) << 8);
  if ( *v6 || v9 >= 0x10000 )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x1D7u,
      "bad certificate message");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v10 = *(void **)(a1[13] + 112);
  if ( v10 )
  {
    sub_1E5DD15F540(v10);
    sub_1E5DD0C58E0(*(LPVOID *)(a1[13] + 112));
  }
  if ( !v9 )
  {
    v4 = 0;
    *(_QWORD *)(a1[13] + 112) = 0;
LABEL_36:
    if ( v8 != v3 )
    {
      sub_1E5DD1599B0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x25Fu,
        "bad Certificate message");
      goto LABEL_56;
    }
    sub_1E5DD1593C0(
      a1,
      3u,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x266u,
      (__int64)"peer certificate",
      *(_QWORD *)(a1[13] + 112));
    return v4;
  }
  v11 = sub_1E5DD0C5850(1);
  *(_QWORD *)(a1[13] + 112) = v11;
  if ( !v11 )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x1EDu,
      "alloc( %zu bytes ) failed",
      0x2E8u);
    sub_1E5DD141770((__int64)a1, 80, -32512);
    return 4294934784LL;
  }
  sub_1E5DD15FDD0(*(_QWORD *)(a1[13] + 112));
  if ( v8 > v3 || v9 > v3 - v8 )
  {
    v35 = 501;
    goto LABEL_55;
  }
  v12 = (unsigned __int64)&v8[v9];
  v36 = &v8[v9];
  if ( v8 >= &v8[v9] )
    goto LABEL_36;
  while ( 1 )
  {
    if ( sub_1E5DD136FC0((unsigned __int64)v8, v12, 3u) )
    {
      v35 = 507;
      goto LABEL_55;
    }
    v13 = v8[2];
    v14 = (v8[1] | ((unsigned __int64)*v8 << 8)) << 8;
    v15 = v8 + 3;
    v16 = v13 | v14;
    if ( v16 - 128 > 0xFF7F )
    {
      sub_1E5DD1599B0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x205u,
        "bad Certificate message");
      goto LABEL_56;
    }
    if ( (unsigned __int64)v15 > v12 || v16 > v12 - (unsigned __int64)v15 )
    {
      v35 = 523;
      goto LABEL_55;
    }
    v17 = sub_1E5DD15FFB0(*(_QWORD *)(a1[13] + 112), v15, v16);
    v4 = v17;
    if ( v17 == -10368 )
    {
      sub_1E5DD141770((__int64)a1, 80, -10368);
      v30 = 538;
      goto LABEL_48;
    }
    if ( v17 != -9774 )
    {
      if ( v17 == -9600 )
      {
        sub_1E5DD141770((__int64)a1, 43, -9600);
        v30 = 544;
      }
      else
      {
        if ( !v17 )
          goto LABEL_22;
        sub_1E5DD141770((__int64)a1, 42, v17);
        v30 = 550;
      }
LABEL_48:
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        v30,
        (__int64)" mbedtls_x509_crt_parse_der",
        v4);
      return v4;
    }
LABEL_22:
    v18 = &v15[v16];
    if ( (unsigned __int64)v18 > v12 || v12 - (unsigned __int64)v18 < 2 )
    {
      v35 = 557;
      goto LABEL_55;
    }
    v19 = *(_WORD *)v18;
    v8 = v18 + 2;
    v20 = (unsigned __int16)__ROR2__(v19, 8);
    if ( (unsigned __int64)v8 > v12 || v20 > v12 - (unsigned __int64)v8 )
    {
      v35 = 560;
      goto LABEL_55;
    }
    v21 = v37;
    v22 = &v8[v20];
    *(_DWORD *)(v37 + 3276) = 0;
    if ( v8 < &v8[v20] )
      break;
LABEL_34:
    sub_1E5DD13A460(
      (int)a1,
      3,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      601,
      0xBu,
      *(_DWORD *)(v21 + 3276),
      nullptr);
    if ( (unsigned __int64)v8 >= v12 )
    {
      v3 = (unsigned __int8 *)a3;
      goto LABEL_36;
    }
  }
  while ( (unsigned __int64)(v22 - v8) >= 4 )
  {
    v23 = *(_WORD *)v8;
    v24 = *((_WORD *)v8 + 1);
    v25 = v8 + 4;
    v26 = __ROR2__(v23, 8);
    v27 = v26;
    v28 = (unsigned __int16)__ROR2__(v24, 8);
    if ( v25 > v22 || v28 > v22 - v25 )
    {
      v35 = 580;
      goto LABEL_55;
    }
    v29 = sub_1E5DD138470(v26);
    sub_1E5DD13A300(
      (int)a1,
      3,
      (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      1629,
      0xBu,
      v26,
      "received",
      nullptr);
    if ( (v29 & 0x208) == 0 )
    {
      v32 = "is illegal";
      v31 = -26112;
      v33 = 47;
      v34 = 1633;
      goto LABEL_42;
    }
    *(_DWORD *)(a1[14] + 3276) |= v29;
    if ( (v29 & *(_DWORD *)(a1[14] + 3272)) == 0 )
    {
      v31 = -29952;
      v32 = "is unsupported";
      v33 = 110;
      v34 = 1660;
LABEL_42:
      sub_1E5DD13A300(
        (int)a1,
        3,
        (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        v34,
        0xBu,
        v26,
        v32,
        nullptr);
      sub_1E5DD141770((__int64)a1, v33, v31);
      return v31;
    }
    v4 = 0;
    sub_1E5DD13A300(
      (int)a1,
      3,
      (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      593,
      0xBu,
      v27,
      "( ignored )",
      nullptr);
    v8 = &v25[v28];
    if ( v8 >= v22 )
    {
      v12 = (unsigned __int64)v36;
      v21 = v37;
      goto LABEL_34;
    }
  }
  v35 = 575;
LABEL_55:
  sub_1E5DD1599B0(
    (__int64)a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    v35,
    "missing input data in %s",
    "mbedtls_ssl_tls13_parse_certificate");
LABEL_56:
  sub_1E5DD141770((__int64)a1, 50, -29440);
  return 4294937856LL;
}

