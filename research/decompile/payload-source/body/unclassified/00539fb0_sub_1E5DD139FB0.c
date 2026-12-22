// RVA 0x539fb0  size 814 B  kind function
// class -
// symbol sub_1E5DD139FB0  category unclassified
// body is Hex-Rays output, unmodified: 00539fb0.c
// RVA 0x539FB0  EA 0x1E5DD139FB0  size 814
// name sub_1E5DD139FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD139FB0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v5; // ebp
  _WORD *v6; // r9
  __int64 v7; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int16 *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // r14
  __int64 v15; // r8
  __int16 v16; // di
  unsigned __int16 v17; // di
  const char *v18; // rax
  __int64 v19; // rax
  __int16 *v20; // rax
  __int16 v21; // cx
  const char *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx

  v5 = 0;
  if ( sub_1E5DD136FC0(a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      6586,
      "missing input data in %s",
      "mbedtls_ssl_parse_sig_alg_ext");
    LOBYTE(v7) = 50;
    sub_1E5DD141770(a1, v7, 4294937856LL);
    return 4294937856LL;
  }
  v9 = (unsigned __int16)__ROR2__(*v6, 8);
  v10 = *(_QWORD *)(a1 + 112);
  v11 = v6 + 1;
  *(_OWORD *)(v10 + 64) = 0;
  *(_OWORD *)(v10 + 80) = 0;
  *(_QWORD *)(v10 + 96) = 0;
  if ( sub_1E5DD136FC0((unsigned __int64)(v6 + 1), a3, v9) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      6593,
      "missing input data in %s",
      "mbedtls_ssl_parse_sig_alg_ext");
    LOBYTE(v13) = 50;
    sub_1E5DD141770(a1, v13, 4294937856LL);
    return 4294937856LL;
  }
  v14 = (unsigned __int64)v11 + v12;
  if ( v11 < (__int16 *)((char *)v11 + v12) )
  {
    do
    {
      if ( sub_1E5DD136FC0((unsigned __int64)v11, v14, 2u) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          6596,
          "missing input data in %s",
          "mbedtls_ssl_parse_sig_alg_ext");
LABEL_22:
        LOBYTE(v24) = 50;
        sub_1E5DD141770(a1, v24, 4294937856LL);
        return 4294937856LL;
      }
      v16 = *v11;
      v11 = (__int16 *)((char *)v11 + v15);
      v17 = __ROR2__(v16, 8);
      v18 = (const char *)sub_1E5DD158E90(v17);
      sub_1E5DD1599B0(
        a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        6601,
        "received signature algorithm: 0x%x %s",
        v17,
        v18);
      if ( *(_DWORD *)(a1 + 20) == 771 )
      {
        if ( !(unsigned int)sub_1E5DD13B5D0(a1, v17) )
          continue;
        v19 = *(_QWORD *)(a1 + 112);
        if ( !v19 || *(_BYTE *)(v19 + 15) != 1 || (v20 = *(__int16 **)(v19 + 112)) == nullptr )
        {
          v20 = *(__int16 **)(*(_QWORD *)a1 + 240LL);
          if ( !v20 )
            continue;
        }
        v21 = *v20;
        if ( !*v20 )
          continue;
        while ( v21 != v17 )
        {
          v21 = v20[1];
          ++v20;
          if ( !v21 )
            goto LABEL_19;
        }
      }
      v22 = (const char *)sub_1E5DD158E90(v17);
      sub_1E5DD1599B0(
        a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        6611,
        "valid signature algorithm: %s",
        v22);
      if ( v5 + 1 < 0x14 )
      {
        v23 = v5++;
        *(_WORD *)(*(_QWORD *)(a1 + 112) + 2 * v23 + 64) = v17;
      }
LABEL_19:
      ;
    }
    while ( (unsigned __int64)v11 < v14 );
  }
  if ( v11 != (__int16 *)a3 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      6621,
      "Signature algorithms extension length misaligned");
    goto LABEL_22;
  }
  if ( v5 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 112) + 2LL * v5 + 64) = 0;
    return 0;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      6628,
      "no signature algorithm in common");
    LOBYTE(v25) = 40;
    sub_1E5DD141770(a1, v25, 4294939136LL);
    return 4294939136LL;
  }
}

