// RVA 0x53d230  size 997 B  kind function
// class -
// symbol sub_1E5DD13D230  category unclassified
// body is Hex-Rays output, unmodified: 0053d230.c
// RVA 0x53D230  EA 0x1E5DD13D230  size 997
// name sub_1E5DD13D230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13D230(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r12d
  __int64 v4; // r13
  _BYTE *v7; // rcx
  unsigned __int64 v8; // rdx
  char v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rsi
  unsigned __int16 v14; // ax
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r14
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // r15
  __int64 v23; // rbp
  size_t v24; // r8
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // edi
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx

  v3 = 0;
  v4 = a2;
  if ( *(_DWORD *)(a1 + 248) != 22 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      7706,
      "bad certificate message");
LABEL_3:
    LOBYTE(a3) = 10;
    LOBYTE(a2) = 2;
    sub_1E5DD142640(a1, a2, a3);
    return 4294936832LL;
  }
  v7 = *(_BYTE **)(a1 + 232);
  if ( *v7 != 11 )
    goto LABEL_3;
  v8 = *(_QWORD *)(a1 + 304);
  v9 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
  v10 = 18;
  if ( v9 != 1 )
    v10 = 10;
  if ( v8 >= v10 )
  {
    v13 = 12;
    if ( v9 != 1 )
      v13 = 4;
    v14 = __ROR2__(*(_WORD *)&v7[v13 + 1], 8);
    if ( v7[v13] )
      goto LABEL_44;
    v15 = 15;
    if ( v9 != 1 )
      v15 = 7;
    if ( v8 != v14 + v15 )
    {
LABEL_44:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7734,
        "bad certificate message");
      LOBYTE(v35) = 50;
      LOBYTE(v36) = 2;
      sub_1E5DD142640(a1, v36, v35);
      return 4294937856LL;
    }
    else
    {
      v16 = v13 + 3;
      while ( 1 )
      {
        if ( v16 >= v8 )
        {
          sub_1E5DD1593C0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            7834,
            (__int64)"peer certificate",
            v4);
          return 0;
        }
        v17 = v16 + 3;
        if ( v16 + 3 > v8 )
          break;
        v18 = *(_QWORD *)(a1 + 232);
        if ( *(_BYTE *)(v18 + v16) )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            7756,
            "bad certificate message");
          LOBYTE(v33) = 43;
          LOBYTE(v34) = 2;
          sub_1E5DD142640(a1, v34, v33);
          return 4294936064LL;
        }
        v19 = __ROR2__(*(_WORD *)(v18 + v16 + 1), 8);
        v20 = v19;
        if ( v19 < 0x80uLL || (v16 = v19 + v17, v16 > v8) )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            7768,
            "bad certificate message");
          goto LABEL_39;
        }
        v21 = v3++;
        if ( !v21 && !*(_BYTE *)(*(_QWORD *)a1 + 8LL) && *(_DWORD *)(a1 + 12) == 1 )
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            7784,
            "Check that peer CRT hasn't changed during renegotiation");
          v22 = *(_QWORD *)(a1 + 96);
          v23 = *(_QWORD *)(v22 + 112);
          if ( !v23
            || (v24 = *(_QWORD *)(v23 + 16), v24 != v20)
            || memcmp(*(const void **)(v23 + 24), (const void *)(v17 + *(_QWORD *)(a1 + 232)), v24) )
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
              7788,
              "new server cert during renegotiation");
            LOBYTE(v29) = 49;
            LOBYTE(v30) = 2;
            sub_1E5DD142640(a1, v30, v29);
            return 4294936064LL;
          }
          sub_1E5DD15F540((LPVOID)v23);
          sub_1E5DD0C58E0(*(LPVOID *)(v22 + 112));
          *(_QWORD *)(v22 + 112) = 0;
        }
        v25 = sub_1E5DD15FFB0(v4, v17 + *(_QWORD *)(a1 + 232), v20);
        v28 = v25;
        if ( v25 == -10368 )
        {
          LOBYTE(v27) = 80;
          goto LABEL_37;
        }
        if ( v25 != -9774 )
        {
          if ( v25 == -9600 )
          {
            LOBYTE(v27) = 43;
            goto LABEL_37;
          }
          if ( v25 )
          {
            LOBYTE(v27) = 42;
LABEL_37:
            LOBYTE(v26) = 2;
            sub_1E5DD142640(a1, v26, v27);
            sub_1E5DD159AC0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
              7827,
              (__int64)" mbedtls_x509_crt_parse_der",
              v28);
            return v28;
          }
        }
        v8 = *(_QWORD *)(a1 + 304);
      }
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7747,
        "bad certificate message");
LABEL_39:
      LOBYTE(v32) = 50;
      LOBYTE(v31) = 2;
      sub_1E5DD142640(a1, v31, v32);
      return 4294937856LL;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      7719,
      "bad certificate message");
    LOBYTE(v11) = 50;
    LOBYTE(v12) = 2;
    sub_1E5DD142640(a1, v12, v11);
    return 4294937856LL;
  }
}

