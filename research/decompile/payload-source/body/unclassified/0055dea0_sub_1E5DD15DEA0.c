// RVA 0x55dea0  size 512 B  kind function
// class -
// symbol sub_1E5DD15DEA0  category unclassified
// body is Hex-Rays output, unmodified: 0055dea0.c
// RVA 0x55DEA0  EA 0x1E5DD15DEA0  size 512
// name sub_1E5DD15DEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15DEA0(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  _OWORD *v4; // r8
  size_t v5; // r9
  __int64 v6; // rcx
  int v8; // ebx
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // ebp
  unsigned __int64 v12; // rax

  v1 = a1[14];
  v2 = 0;
  v4 = nullptr;
  v5 = 0;
  v6 = *(_QWORD *)(v1 + 16);
  if ( !v6 )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x505u,
      "cipher suite info not found");
    return 4294939648LL;
  }
  v8 = *(unsigned __int8 *)(v6 + 17) | 0x2000000;
  if ( (*(_BYTE *)(v1 + 56) & 5) != 0 )
  {
    v4 = *(_OWORD **)(v1 + 1680);
    v5 = *(_QWORD *)(v1 + 1688);
    if ( !v4 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x50Fu,
        (__int64)"mbedtls_ssl_tls13_export_handshake_psk",
        -27648);
      return 4294939648LL;
    }
  }
  v9 = v1 + 3304;
  v10 = sub_1E5DD15D890(v8, 0, v4, v5, (void *)(v1 + 3304));
  v11 = v10;
  if ( v10 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x51Cu,
      (__int64)"mbedtls_ssl_tls13_evolve_secret",
      v10);
    return v11;
  }
  if ( v8 != 33554435 )
  {
    if ( v8 == 33554436 || v8 == 33554437 )
    {
      v12 = 20;
      goto LABEL_29;
    }
    if ( v8 != 33554440 )
    {
      switch ( v8 )
      {
        case 33554441:
          goto LABEL_23;
        case 33554442:
          goto LABEL_25;
        case 33554443:
          v12 = 64;
          goto LABEL_29;
      }
      if ( v8 != 33554444 )
      {
        switch ( v8 )
        {
          case 33554445:
            goto LABEL_23;
          case 33554448:
            goto LABEL_21;
          case 33554449:
LABEL_23:
            v12 = 32;
            goto LABEL_29;
        }
        if ( v8 != 33554450 )
        {
          if ( v8 == 33554451 )
            v2 = 64;
          v12 = v2;
          goto LABEL_29;
        }
LABEL_25:
        v12 = 48;
        goto LABEL_29;
      }
    }
LABEL_21:
    v12 = 28;
    goto LABEL_29;
  }
  v12 = 16;
LABEL_29:
  sub_1E5DD159150(
    a1,
    4u,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x522u,
    (__int64)"mbedtls_ssl_tls13_key_schedule_stage_early",
    v9,
    v12);
  return 0;
}

