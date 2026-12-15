// RVA 0x555f40  size 747 B  kind function
// class -
// symbol sub_1E5DD155F40  category unclassified
// body is Hex-Rays output, unmodified: 00555f40.c
// RVA 0x555F40  EA 0x1E5DD155F40  size 747
// name sub_1E5DD155F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD155F40(_QWORD *a1, _WORD *a2, unsigned __int64 a3)
{
  __int16 *v7; // rsi
  __int64 v8; // r8
  unsigned __int64 v9; // rbp
  __int64 v10; // r8
  __int16 v11; // bx
  unsigned __int16 v12; // bx
  const char *v13; // rax
  __int64 v14; // rax
  __int16 *v15; // rax
  __int16 v16; // cx
  const char *v17; // rax

  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    847,
    (__int64)"supported_groups extension",
    (__int64)a2,
    a3 - (_QWORD)a2);
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      848,
      "missing input data in %s",
      "ssl_tls13_parse_supported_groups_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  else
  {
    v7 = a2 + 1;
    if ( sub_1E5DD136FC0((unsigned __int64)(a2 + 1), a3, (unsigned __int16)__ROR2__(*a2, 8)) )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        851,
        "missing input data in %s",
        "ssl_tls13_parse_supported_groups_ext");
      sub_1E5DD141770((__int64)a1, 50, -29440);
      return 4294937856LL;
    }
    else
    {
      v9 = (unsigned __int64)v7 + v8;
      *(_WORD *)(a1[14] + 60LL) = 0;
      if ( v7 >= (__int16 *)((char *)v7 + v8) )
      {
        return 0;
      }
      else
      {
        while ( !sub_1E5DD136FC0((unsigned __int64)v7, v9, 2u) )
        {
          v11 = *v7;
          v7 = (__int16 *)((char *)v7 + v10);
          v12 = __ROR2__(v11, 8);
          v13 = (const char *)sub_1E5DD158C80(v12);
          sub_1E5DD1599B0(
            (_DWORD)a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            864,
            "got named group: %s(%04x)",
            v13,
            v12);
          v14 = a1[14];
          if ( v14 && (v15 = *(__int16 **)(v14 + 104)) != nullptr || (v15 = *(__int16 **)(*a1 + 256LL)) != nullptr )
          {
            v16 = *v15;
            if ( *v15 )
            {
              while ( v16 != v12 )
              {
                v16 = v15[1];
                ++v15;
                if ( !v16 )
                  goto LABEL_20;
              }
              if ( (((unsigned __int16)(v12 - 29) <= 1u || (unsigned __int16)(v12 - 23) <= 2u)
                 && (unsigned int)sub_1E5DD1382B0(v12)
                 || (unsigned __int16)(v12 - 256) <= 4u)
                && !*(_WORD *)(a1[14] + 60LL) )
              {
                v17 = (const char *)sub_1E5DD158C80(v12);
                sub_1E5DD1599B0(
                  (_DWORD)a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                  875,
                  "add named group %s(%04x) into received list.",
                  v17,
                  v12);
                *(_WORD *)(a1[14] + 60LL) = v12;
              }
            }
          }
LABEL_20:
          if ( (unsigned __int64)v7 >= v9 )
            return 0;
        }
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          857,
          "missing input data in %s",
          "ssl_tls13_parse_supported_groups_ext");
        sub_1E5DD141770((__int64)a1, 50, -29440);
        return 4294937856LL;
      }
    }
  }
}

