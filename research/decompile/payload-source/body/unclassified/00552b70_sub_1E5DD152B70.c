// RVA 0x552b70  size 194 B  kind function
// class -
// symbol sub_1E5DD152B70  category unclassified
// body is Hex-Rays output, unmodified: 00552b70.c
// RVA 0x552B70  EA 0x1E5DD152B70  size 194
// name sub_1E5DD152B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152B70(__int64 a1)
{
  __int64 v2; // rcx
  __int16 v3; // dx
  int v5; // eax
  unsigned int v6; // ebx

  v2 = *(_QWORD *)(a1 + 112);
  v3 = *(_WORD *)(v2 + 2032);
  if ( !v3 || (unsigned __int16)(v3 - 29) > 1u && (unsigned __int16)(v3 - 23) > 2u && (unsigned __int16)(v3 - 256) > 4u )
    return 4294939648LL;
  v5 = sub_1E5DD0FA3E0(*(unsigned int *)(v2 + 632));
  if ( v5 )
  {
    v6 = sub_1E5DD1178A0(v5, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      193,
      (__int64)"psa_destroy_key",
      v6);
    return v6;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 112) + 632LL) = 0;
    return 0;
  }
}

