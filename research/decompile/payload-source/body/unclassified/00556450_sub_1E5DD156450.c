// RVA 0x556450  size 756 B  kind function
// class -
// symbol sub_1E5DD156450  category unclassified
// body is Hex-Rays output, unmodified: 00556450.c
// RVA 0x556450  EA 0x1E5DD156450  size 756
// name sub_1E5DD156450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD156450(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 *v3; // rbp
  _WORD *v4; // r14
  __int64 v6; // rax
  __int16 *v7; // rax
  __int16 v8; // cx
  unsigned int v9; // ecx
  bool v10; // zf
  unsigned int v11; // ecx
  __int64 *v12; // rbx
  int v13; // edi
  const char *v14; // rax
  int v15; // ebx
  const char *v16; // rax

  v1 = a1[14];
  v3 = *(__int64 **)(v1 + 1712);
  v4 = (_WORD *)(v1 + 64);
  if ( !v3 )
  {
    v3 = *(__int64 **)(*a1 + 208LL);
    if ( !v3 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        1128,
        "server has no certificate");
      return 0xFFFFFFFFLL;
    }
  }
  for ( ; *v4; ++v4 )
  {
    v6 = a1[14];
    if ( v6 && *(_BYTE *)(v6 + 15) == 1 && (v7 = *(__int16 **)(v6 + 112)) != nullptr
      || (v7 = *(__int16 **)(*a1 + 240LL)) != nullptr )
    {
      v8 = *v7;
      if ( *v7 )
      {
        while ( v8 != *v4 )
        {
          v8 = v7[1];
          ++v7;
          if ( !v8 )
            goto LABEL_28;
        }
        v9 = (unsigned __int16)*v4;
        if ( v9 > 0x804 )
        {
          v11 = v9 - 2053;
          if ( !v11 )
            goto LABEL_21;
          v10 = v11 == 1;
        }
        else
        {
          if ( v9 == 2052 || v9 == 1027 || v9 == 1283 )
          {
LABEL_21:
            v12 = v3;
            while ( 1 )
            {
              sub_1E5DD1593C0(
                (_DWORD)a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                1148,
                (__int64)"certificate (chain) candidate",
                *v12);
              if ( (unsigned int)sub_1E5DD15F4F0(*v12, 128) || (unsigned int)sub_1E5DD15F450(*v12, &unk_1E5DD2119D0, 8) )
              {
                sub_1E5DD1599B0(
                  (_DWORD)a1,
                  3,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                  1160,
                  "certificate mismatch: (extended) key usage extension");
              }
              else
              {
                v13 = (unsigned __int16)*v4;
                v14 = (const char *)sub_1E5DD158E90((unsigned __int16)v13);
                sub_1E5DD1599B0(
                  (_DWORD)a1,
                  3,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                  1168,
                  "ssl_tls13_pick_key_cert:check signature algorithm %s [%04x]",
                  v14,
                  v13);
                if ( (unsigned int)sub_1E5DD159EF0((unsigned __int16)*v4, *v12 + 360) )
                {
                  *(_QWORD *)(a1[14] + 1704LL) = v12;
                  v15 = (unsigned __int16)*v4;
                  v16 = (const char *)sub_1E5DD158E90((unsigned __int16)v15);
                  sub_1E5DD1599B0(
                    (_DWORD)a1,
                    3,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ss"
                                  "l_tls13_server.c",
                    1187,
                    "ssl_tls13_pick_key_cert:selected signature algorithm %s [%04x]",
                    v16,
                    v15);
                  sub_1E5DD1593C0(
                    (_DWORD)a1,
                    3,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ss"
                                  "l_tls13_server.c",
                    1190,
                    (__int64)"selected certificate (chain)",
                    **(_QWORD **)(a1[14] + 1704LL));
                  return 0;
                }
              }
              v12 = (__int64 *)v12[2];
              if ( !v12 )
                goto LABEL_28;
            }
          }
          v10 = v9 == 1539;
        }
        if ( v10 )
          goto LABEL_21;
      }
    }
LABEL_28:
    ;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    1197,
    "ssl_tls13_pick_key_cert:no suitable certificate found");
  return 0xFFFFFFFFLL;
}

