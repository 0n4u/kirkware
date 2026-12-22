// RVA 0x5553d0  size 955 B  kind function
// class -
// symbol sub_1E5DD1553D0  category unclassified
// body is Hex-Rays output, unmodified: 005553d0.c
// RVA 0x5553D0  EA 0x1E5DD1553D0  size 955
// name sub_1E5DD1553D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1553D0(_QWORD *a1, _WORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r9
  __int64 result; // rax
  unsigned __int16 v7; // ax
  __int16 *v8; // r14
  __int64 v9; // r8
  unsigned __int64 v10; // rbp
  __int64 v11; // r8
  __int16 v12; // ax
  __int16 v13; // di
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r13
  unsigned __int16 v17; // di
  __int64 v18; // rax
  __int16 *v19; // rax
  __int16 v20; // cx
  const char *v21; // rax

  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      918,
      "missing input data in %s",
      "ssl_tls13_parse_key_shares_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  else
  {
    v7 = __ROR2__(*a2, 8);
    v8 = a2 + 1;
    if ( sub_1E5DD136FC0((unsigned __int64)v8, v5, v7) )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        921,
        "missing input data in %s",
        "ssl_tls13_parse_key_shares_ext");
      sub_1E5DD141770((__int64)a1, 50, -29440);
      return 4294937856LL;
    }
    else
    {
      v10 = (unsigned __int64)v8 + v9;
      *(_WORD *)(a1[14] + 2032LL) = 0;
      if ( v8 >= (__int16 *)((char *)v8 + v9) )
      {
LABEL_23:
        if ( *(_WORD *)(a1[14] + 2032LL) )
        {
          return 0;
        }
        else
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            985,
            "no matching key share");
          return 1;
        }
      }
      else
      {
        while ( !sub_1E5DD136FC0((unsigned __int64)v8, v10, 4u) )
        {
          v12 = v8[1];
          v13 = *v8;
          v14 = (unsigned __int64)v8 + v11;
          v15 = (unsigned __int16)__ROR2__(v12, 8);
          v16 = v14;
          v17 = __ROR2__(v13, 8);
          if ( sub_1E5DD136FC0(v14, v10, v15) )
          {
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
              948,
              "missing input data in %s",
              "ssl_tls13_parse_key_shares_ext");
            sub_1E5DD141770((__int64)a1, 50, -29440);
            return 4294937856LL;
          }
          v18 = a1[14];
          v8 = (__int16 *)(v15 + v14);
          if ( v18 && (v19 = *(__int16 **)(v18 + 104)) != nullptr || (v19 = *(__int16 **)(*a1 + 256LL)) != nullptr )
          {
            v20 = *v19;
            if ( *v19 )
            {
              while ( v20 != v17 )
              {
                v20 = v19[1];
                ++v19;
                if ( !v20 )
                  goto LABEL_22;
              }
              if ( (((unsigned __int16)(v17 - 29) <= 1u || (unsigned __int16)(v17 - 23) <= 2u)
                 && (unsigned int)sub_1E5DD1382B0(v17)
                 || (unsigned __int16)(v17 - 256) <= 4u)
                && !*(_WORD *)(a1[14] + 2032LL) )
              {
                v21 = (const char *)sub_1E5DD158C80(v17);
                sub_1E5DD1599B0(
                  (_DWORD)a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                  967,
                  "ECDH/FFDH group: %s (%04x)",
                  v21,
                  v17);
                result = sub_1E5DD15B450(a1, v16 - 2, v15 + 2);
                if ( (_DWORD)result )
                  return result;
                *(_WORD *)(a1[14] + 2032LL) = v17;
              }
            }
          }
LABEL_22:
          if ( (unsigned __int64)v8 >= v10 )
            goto LABEL_23;
        }
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          943,
          "missing input data in %s",
          "ssl_tls13_parse_key_shares_ext");
        sub_1E5DD141770((__int64)a1, 50, -29440);
        return 4294937856LL;
      }
    }
  }
}

