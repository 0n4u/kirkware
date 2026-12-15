// RVA 0x5394d0  size 661 B  kind function
// class -
// symbol sub_1E5DD1394D0  category unclassified
// body is Hex-Rays output, unmodified: 005394d0.c
// RVA 0x5394D0  EA 0x1E5DD1394D0  size 661
// name sub_1E5DD1394D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1394D0(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v4; // r15
  _WORD *v6; // r9
  unsigned __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int8 *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  unsigned __int8 *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rax
  _BYTE *v18; // r14
  size_t v19; // rdi
  char *v20; // rbx
  __int64 v21; // rsi
  char *v22; // rbx
  __int64 v23; // rdx

  v4 = *(_QWORD **)(*a1 + 328LL);
  if ( !v4 )
    return 0;
  if ( sub_1E5DD136FC0(a2, a3, 4u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9530,
      "missing input data in %s",
      "mbedtls_ssl_parse_alpn_ext");
    LOBYTE(v8) = 50;
    sub_1E5DD141770(a1, v8, 4294937856LL);
    return 4294937856LL;
  }
  else if ( sub_1E5DD136FC0((unsigned __int64)(v6 + 1), v7, (unsigned __int16)__ROR2__(*v6, 8)) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9534,
      "missing input data in %s",
      "mbedtls_ssl_parse_alpn_ext");
    LOBYTE(v12) = 50;
    sub_1E5DD141770(a1, v12, 4294937856LL);
    return 4294937856LL;
  }
  else
  {
    v13 = (unsigned __int64)&v10[v11];
    v14 = v10;
    if ( v10 >= &v10[v11] )
    {
LABEL_11:
      v17 = (_BYTE *)*v4;
      if ( *v4 )
      {
        v18 = (_BYTE *)*v4;
        while ( 1 )
        {
          v19 = -1;
          do
            ++v19;
          while ( v17[v19] );
          v20 = (char *)v14;
          if ( (unsigned __int64)v14 < v13 )
            break;
LABEL_19:
          v18 = (_BYTE *)v4[1];
          ++v4;
          v17 = v18;
          if ( !v18 )
            goto LABEL_20;
        }
        while ( 1 )
        {
          v21 = (unsigned __int8)*v20;
          v22 = v20 + 1;
          if ( v21 == v19 && !memcmp(v22, v18, v19) )
            break;
          v20 = &v22[v21];
          if ( (unsigned __int64)v20 >= v13 )
            goto LABEL_19;
        }
        a1[55] = v18;
        return 0;
      }
      else
      {
LABEL_20:
        LOBYTE(v9) = 120;
        sub_1E5DD141770(a1, v9, 4294937216LL);
        return 4294937216LL;
      }
    }
    else
    {
      while ( !sub_1E5DD136FC0((unsigned __int64)(v10 + 1), v13, *v10) )
      {
        if ( !v16 )
        {
          LOBYTE(v9) = 47;
          sub_1E5DD141770(a1, v9, 4294941184LL);
          return 4294941184LL;
        }
        v10 = (unsigned __int8 *)(v16 + v15);
        if ( (unsigned __int64)v10 >= v13 )
          goto LABEL_11;
      }
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        9542,
        "missing input data in %s",
        "mbedtls_ssl_parse_alpn_ext");
      LOBYTE(v23) = 50;
      sub_1E5DD141770(a1, v23, 4294937856LL);
      return 4294937856LL;
    }
  }
}

