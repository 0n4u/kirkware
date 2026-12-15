// RVA 0x55cb00  size 318 B  kind function
// class -
// symbol sub_1E5DD15CB00  category unclassified
// body is Hex-Rays output, unmodified: 0055cb00.c
// RVA 0x55CB00  EA 0x1E5DD15CB00  size 318
// name sub_1E5DD15CB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15CB00(_QWORD *a1)
{
  __int64 v1; // rbp
  void *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // r9d
  const char *v8; // rax
  unsigned int v9; // eax
  int v11; // [rsp+28h] [rbp-90h]
  _BYTE v12[112]; // [rsp+30h] [rbp-88h] BYREF

  v1 = a1[14];
  v3 = nullptr;
  v4 = sub_1E5DD15EFF0();
  v5 = v4;
  if ( !v4 )
  {
    v6 = sub_1E5DD15EB20(a1, v12);
    v5 = v6;
    if ( v6 )
    {
      v11 = v6;
      v7 = 1716;
      v8 = "ssl_tls13_generate_handshake_keys";
    }
    else
    {
      v3 = (void *)sub_1E5DD0C5850(1);
      if ( !v3 )
      {
        v5 = -32512;
        goto LABEL_10;
      }
      v9 = sub_1E5DD15E150(
             (_DWORD)v3,
             *(unsigned __int8 *)(*a1 + 8LL),
             **(_DWORD **)(v1 + 16),
             (unsigned int)v12,
             (__int64)a1);
      v5 = v9;
      if ( !v9 )
      {
        *(_QWORD *)(v1 + 3296) = v3;
        sub_1E5DD1016B0(v12, 0x70u);
        return v5;
      }
      v11 = v9;
      v7 = 1733;
      v8 = "mbedtls_ssl_tls13_populate_transform";
    }
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      v7,
      (__int64)v8,
      v11);
    goto LABEL_10;
  }
  sub_1E5DD159AC0(
    (__int64)a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x6ABu,
    (__int64)"mbedtls_ssl_tls13_derive_master_secret",
    v4);
LABEL_10:
  sub_1E5DD1016B0(v12, 0x70u);
  sub_1E5DD0C58E0(v3);
  return v5;
}

