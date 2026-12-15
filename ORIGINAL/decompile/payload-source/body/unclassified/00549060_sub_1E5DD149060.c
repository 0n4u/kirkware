// RVA 0x549060  size 1012 B  kind function
// class -
// symbol sub_1E5DD149060  category unclassified
// body is Hex-Rays output, unmodified: 00549060.c
// RVA 0x549060  EA 0x1E5DD149060  size 1012
// name sub_1E5DD149060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD149060(_QWORD *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edi
  char v13; // al
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // edi
  int v25; // r9d
  __int64 v26; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+40h] [rbp-68h]
  __int64 v28; // [rsp+50h] [rbp-58h] BYREF
  __int64 v29; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v30[48]; // [rsp+60h] [rbp-48h] BYREF

  v1 = a1[42] - a1[48];
  v3 = *(_QWORD *)(a1[14] + 16LL);
  v28 = 0;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    3257,
    "=> write certificate verify");
  v4 = sub_1E5DD137C10((__int64)a1);
  v5 = v4;
  if ( v4 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      3267,
      (__int64)"mbedtls_ssl_derive_keys",
      v4);
    return v5;
  }
  else
  {
    switch ( *(_BYTE *)(v3 + 18) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 9:
      case 0xA:
        v7 = a1[14];
        if ( !*(_BYTE *)(v7 + 2034)
          || (!v7 || (v8 = *(_QWORD **)(v7 + 1704)) == nullptr) && (v8 = *(_QWORD **)(*a1 + 208LL)) == nullptr
          || !*v8 )
        {
          v25 = 3279;
          goto LABEL_36;
        }
        if ( (v7 && (v9 = *(_QWORD *)(v7 + 1704)) != 0 || (v9 = *(_QWORD *)(*a1 + 208LL)) != 0) && *(_QWORD *)(v9 + 8) )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *, __int64 *))(v7 + 32))(a1, v30, &v29);
          v11 = v10;
          if ( v10 )
          {
            sub_1E5DD159AC0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3302,
              (__int64)"calc_verify",
              v10);
            result = v11;
          }
          else
          {
            if ( *(_BYTE *)(*(_QWORD *)(a1[14] + 16LL) + 17LL) == 10 )
            {
              v12 = 10;
              v13 = 5;
            }
            else
            {
              v12 = 9;
              v13 = 4;
            }
            *(_BYTE *)(a1[48] + 4LL) = v13;
            v14 = a1[14];
            if ( v14 && (v15 = *(_QWORD *)(v14 + 1704)) != 0 || (v15 = *(_QWORD *)(*a1 + 208LL)) != 0 )
              v16 = *(_QWORD *)(v15 + 8);
            else
              v16 = 0;
            *(_BYTE *)(a1[48] + 5LL) = sub_1E5DD13B680(v16);
            v17 = a1[14];
            v29 = 0;
            if ( v17 && (v18 = *(_QWORD *)(v17 + 1704)) != 0 || (v18 = *(_QWORD *)(*a1 + 208LL)) != 0 )
              v19 = *(_QWORD *)(v18 + 8);
            else
              v19 = 0;
            v27 = *(_QWORD *)(*a1 + 64LL);
            v26 = *(_QWORD *)(*a1 + 56LL);
            v20 = sub_1E5DD0FEC80(v19, v12, (__int64)v30, 0);
            v21 = v20;
            if ( v20 )
            {
              sub_1E5DD159AC0(
                (_DWORD)a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                3347,
                (__int64)"mbedtls_pk_sign",
                v20);
              result = v21;
            }
            else
            {
              *(_WORD *)(a1[48] + 6LL) = __ROR2__(v28, 8);
              v22 = v28 + 8;
              *((_DWORD *)a1 + 98) = 22;
              a1[50] = v22;
              *(_BYTE *)a1[48] = 15;
              ++*((_DWORD *)a1 + 2);
              v23 = sub_1E5DD142EE0((__int64)a1, 1, 1u);
              v24 = v23;
              if ( !v23 )
              {
                sub_1E5DD1599B0(
                  (_DWORD)a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                  3369,
                  "<= write certificate verify",
                  v1 + 16757,
                  &v28,
                  v26,
                  v27,
                  0);
                goto LABEL_37;
              }
              sub_1E5DD159AC0(
                (_DWORD)a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                3365,
                (__int64)"mbedtls_ssl_write_handshake_msg",
                v23);
              result = v24;
            }
          }
        }
        else
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            3285,
            "got no private key for certificate");
          result = 4294937088LL;
        }
        break;
      default:
        v25 = 3272;
LABEL_36:
        sub_1E5DD1599B0(
          (_DWORD)a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          v25,
          "<= skip write certificate verify");
        ++*((_DWORD *)a1 + 2);
LABEL_37:
        result = 0;
        break;
    }
  }
  return result;
}

