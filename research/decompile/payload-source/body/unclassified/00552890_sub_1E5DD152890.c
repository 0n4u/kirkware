// RVA 0x552890  size 726 B  kind function
// class -
// symbol sub_1E5DD152890  category unclassified
// body is Hex-Rays output, unmodified: 00552890.c
// RVA 0x552890  EA 0x1E5DD152890  size 726
// name sub_1E5DD152890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152890(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r14
  int v7; // r9d
  __int64 v8; // r8
  unsigned int v9; // ebx
  BOOL v10; // eax
  const char *v11; // rax
  BOOL v12; // ebx
  __int64 v13; // rbp
  __int64 v14; // r8
  unsigned int v15; // esi
  unsigned int v16; // eax
  char v18; // [rsp+50h] [rbp+8h] BYREF
  char v19; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 112);
  if ( sub_1E5DD136FC0(a2, a3, 0x23u) )
  {
    v7 = 1350;
LABEL_32:
    v11 = "ssl_tls13_is_supported_versions_ext_present";
    goto LABEL_33;
  }
  v8 = *(unsigned __int8 *)(a2 + 34);
  if ( a2 + 34 > a3 || v8 + 4 > a3 - (a2 + 34) )
  {
    v7 = 1360;
    goto LABEL_32;
  }
  v9 = sub_1E5DD15A460(a1, (int)v8 + (int)a2 + 38, a3, (unsigned int)&v19, (__int64)&v18);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  v10 = sub_1E5DD136FC0(a2, a3, 0x22u);
  if ( v9 )
  {
    v9 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) = *(_DWORD *)(a1 + 20);
    *(_BYTE *)(*(_QWORD *)(a1 + 104) + 2LL) = *(_BYTE *)(*(_QWORD *)a1 + 8LL);
    *(_DWORD *)(v3 + 3276) = 0;
    if ( v10 )
    {
      v11 = "ssl_server_hello_is_hrr";
      v7 = 1427;
      goto LABEL_33;
    }
    if ( memcmp((const void *)(a2 + 2), &xmmword_1E5DD222F68, 0x20u) )
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1502,
        "received ServerHello message");
      return v9;
    }
    v9 = 1;
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1505,
      "received HelloRetryRequest message");
    if ( *(_BYTE *)(v3 + 57) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1512,
        "Multiple HRRs received");
      sub_1E5DD141770(a1, 10, -30464);
      return 4294936832LL;
    }
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 6) != 0 )
    {
      *(_BYTE *)(v3 + 57) = 1;
      return v9;
    }
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1526,
      "Unexpected HRR in pure PSK key exchange.");
LABEL_28:
    sub_1E5DD141770(a1, 47, -26112);
    return 4294941184LL;
  }
  if ( v10 )
  {
    v11 = "ssl_tls13_is_downgrade_negotiation";
    v7 = 1384;
LABEL_33:
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      v7,
      "missing input data in %s",
      v11);
    v9 = -29440;
    sub_1E5DD141770(a1, 50, -29440);
    return v9;
  }
  v12 = *(_DWORD *)(a2 + 26) == 1314344772
     && *(_WORD *)(a2 + 30) == 21063
     && *(_BYTE *)(a2 + 32) == 68
     && *(_BYTE *)(a2 + 33) < 2u;
  if ( *(int *)(v3 + 8) > 771 || v12 )
    goto LABEL_28;
  v13 = a3 - a2;
  *(_DWORD *)(a1 + 316) = 1;
  v14 = a2;
  *(_DWORD *)(a1 + 20) = 771;
  v15 = 2;
  v9 = sub_1E5DD136DA0(a1, 2, v14, v13);
  if ( v9 )
    return v9;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 6) != 0 )
  {
    v16 = sub_1E5DD152B70(a1);
    if ( v16 )
      return v16;
  }
  return v15;
}

