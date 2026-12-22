// RVA 0x546900  size 232 B  kind function
// class -
// symbol sub_1E5DD146900  category unclassified
// body is Hex-Rays output, unmodified: 00546900.c
// RVA 0x546900  EA 0x1E5DD146900  size 232
// name sub_1E5DD146900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD146900(_QWORD *a1)
{
  int v2; // edi
  __int16 v3; // ax
  const char *v5; // rax
  __int64 v6; // [rsp+28h] [rbp-10h]

  v2 = *(_DWORD *)(a1[14] + 284LL);
  v3 = sub_1E5DD138D10(v2);
  if ( v3 )
  {
    v5 = (const char *)sub_1E5DD138270(v3);
    sub_1E5DD1599B0(
      (_DWORD)a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1806,
      "ECDH curve: %s",
      v5);
    if ( (unsigned int)sub_1E5DD136F10(a1, v2) )
    {
      return 0xFFFFFFFFLL;
    }
    else
    {
      LODWORD(v6) = 1;
      sub_1E5DD159B80(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1813,
        a1[14] + 280LL,
        v6);
      return 0;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1801,
      "should never happen");
    return 4294939648LL;
  }
}

