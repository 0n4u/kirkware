// RVA 0x55eff0  size 944 B  kind function
// class -
// symbol sub_1E5DD15EFF0  category unclassified
// body is Hex-Rays output, unmodified: 0055eff0.c
// RVA 0x55EFF0  EA 0x1E5DD15EFF0  size 944
// name sub_1E5DD15EFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15EFF0(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  _OWORD *v4; // rbp
  size_t v5; // r9
  int v6; // ebx
  __int16 v7; // r8
  unsigned int v9; // r14d
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  __int64 v15; // r14
  int v16; // eax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-40h] BYREF

  v1 = a1[14];
  v2 = 0;
  v4 = nullptr;
  v5 = 0;
  v6 = *(unsigned __int8 *)(*(_QWORD *)(v1 + 16) + 17LL) | 0x2000000;
  v18 = 0;
  if ( (*(_BYTE *)(v1 + 56) & 6) == 0 )
    goto LABEL_18;
  v7 = *(_WORD *)(v1 + 2032);
  if ( (unsigned __int16)(v7 - 29) > 1u && (unsigned __int16)(v7 - 23) > 2u && (unsigned __int16)(v7 - 256) > 4u )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x5F6u,
      "Group not supported.");
    return 4294938496LL;
  }
  if ( (unsigned __int16)(v7 - 29) <= 1u || (v9 = 151060480, (unsigned __int16)(v7 - 23) <= 2u) )
    v9 = 151126016;
  v10 = *(_DWORD *)(v1 + 632);
  memset(v19, 0, sizeof(v19));
  v11 = sub_1E5DD0FB0E0(v10, (__int64)v19);
  if ( v11 )
    sub_1E5DD1178A0(v11, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
  v18 = ((unsigned __int64)WORD1(v19[0]) + 7) >> 3;
  v4 = (_OWORD *)sub_1E5DD0C5850(1);
  if ( !v4 )
    return 4294934784LL;
  v12 = sub_1E5DD0FE280(v9, *(_DWORD *)(v1 + 632), (const void *)(v1 + 637), *(_QWORD *)(v1 + 1664), v4, v18, &v18);
  if ( !v12 )
  {
    v14 = sub_1E5DD0FA3E0(*(unsigned int *)(v1 + 632));
    if ( v14 )
    {
      v13 = sub_1E5DD1178A0(v14, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x5EFu,
        (__int64)"psa_destroy_key",
        v13);
      goto LABEL_49;
    }
    *(_DWORD *)(v1 + 632) = 0;
    v5 = v18;
LABEL_18:
    v15 = v1 + 3304;
    v16 = sub_1E5DD15D890(v6, v1 + 3304, v4, v5, (void *)(v1 + 3304));
    v13 = v16;
    if ( v16 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x604u,
        (__int64)"mbedtls_ssl_tls13_evolve_secret",
        v16);
    }
    else
    {
      if ( v6 == 33554435 )
      {
        v17 = 16;
      }
      else if ( v6 == 33554436 )
      {
        v17 = 20;
      }
      else if ( v6 == 33554437 )
      {
        v17 = 20;
      }
      else if ( v6 == 33554440 )
      {
        v17 = 28;
      }
      else if ( v6 == 33554441 )
      {
        v17 = 32;
      }
      else if ( v6 == 33554442 )
      {
        v17 = 48;
      }
      else if ( v6 == 33554443 )
      {
        v17 = 64;
      }
      else if ( v6 == 33554444 )
      {
        v17 = 28;
      }
      else if ( v6 == 33554445 )
      {
        v17 = 32;
      }
      else if ( v6 == 33554448 )
      {
        v17 = 28;
      }
      else if ( v6 == 33554449 )
      {
        v17 = 32;
      }
      else if ( v6 == 33554450 )
      {
        v17 = 48;
      }
      else
      {
        if ( v6 == 33554451 )
          v2 = 64;
        v17 = v2;
      }
      sub_1E5DD159150(
        a1,
        4u,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x60Au,
        (__int64)"Handshake secret",
        v15,
        v17);
    }
    if ( !v4 )
      return v13;
    goto LABEL_49;
  }
  v13 = sub_1E5DD1178A0(v12, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
  sub_1E5DD159AC0(
    (__int64)a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x5E8u,
    (__int64)"psa_raw_key_agreement",
    v13);
LABEL_49:
  sub_1E5DD1016D0(v4, v18);
  return v13;
}

