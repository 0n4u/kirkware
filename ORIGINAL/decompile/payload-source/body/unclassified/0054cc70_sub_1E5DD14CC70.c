// RVA 0x54cc70  size 473 B  kind function
// class -
// symbol sub_1E5DD14CC70  category unclassified
// body is Hex-Rays output, unmodified: 0054cc70.c
// RVA 0x54CC70  EA 0x1E5DD14CC70  size 473
// name sub_1E5DD14CC70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14CC70(__int64 a1, __int64 *a2, __int64 a3)
{
  _QWORD *v3; // rax
  unsigned int v4; // ebp
  _WORD *v8; // rcx
  unsigned __int8 *v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // rsi
  _QWORD *v12; // rcx
  unsigned int (__fastcall *v13)(_QWORD, __int64, unsigned __int8 *, _QWORD); // rax
  __int64 v14; // rax

  v3 = *(_QWORD **)a1;
  v4 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 128LL) && (!v3[40] || !v3[39] || !v3[37] || !v3[38]) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3617,
      "got no pre-shared key");
    return 4294937088LL;
  }
  v8 = (_WORD *)*a2;
  if ( a3 - *a2 < 2 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3625,
      "bad client key exchange message");
    return 4294937856LL;
  }
  v9 = (unsigned __int8 *)(v8 + 1);
  v10 = __ROR2__(*v8, 8);
  *a2 = (__int64)(v8 + 1);
  if ( v10 )
  {
    v11 = v10;
    if ( v10 <= a3 - (__int64)v9 )
    {
      v12 = *(_QWORD **)a1;
      v13 = *(unsigned int (__fastcall **)(_QWORD, __int64, unsigned __int8 *, _QWORD))(*(_QWORD *)a1 + 128LL);
      if ( v13 )
      {
        v4 = v13(v12[17], a1, v9, (unsigned int)v11) != 0 ? 0xFFFF9380 : 0;
      }
      else if ( v11 != v12[40] || (unsigned int)sub_1E5DD115540(v12[39], v9, v11) )
      {
        v14 = *a2;
LABEL_18:
        sub_1E5DD159150(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3651,
          (__int64)"Unknown PSK identity",
          v14,
          v11);
        sub_1E5DD142640(a1, 2u, 0x73u);
        return 4294939520LL;
      }
      v14 = *a2;
      if ( v4 != -27776 )
      {
        *a2 = v11 + v14;
        return 0;
      }
      goto LABEL_18;
    }
  }
  sub_1E5DD1599B0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    3633,
    "bad client key exchange message");
  return 4294937856LL;
}

