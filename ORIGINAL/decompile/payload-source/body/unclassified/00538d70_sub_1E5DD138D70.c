// RVA 0x538d70  size 528 B  kind function
// class -
// symbol sub_1E5DD138D70  category unclassified
// body is Hex-Rays output, unmodified: 00538d70.c
// RVA 0x538D70  EA 0x1E5DD138D70  size 528
// name sub_1E5DD138D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138D70(__int64 a1)
{
  unsigned int v1; // edi
  const char *v4; // rax
  int v5; // ecx
  unsigned int v6; // eax

  v1 = 0;
  if ( !a1 || !*(_QWORD *)a1 )
    return 4294938368LL;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && (!*(_QWORD *)(a1 + 168) || !*(_QWORD *)(a1 + 176)) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      4601,
      "You must use mbedtls_ssl_set_timer_cb() for DTLS");
    return 4294938368LL;
  }
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    4606,
    "=> handshake");
  if ( *(_DWORD *)(a1 + 8) == 27 )
    goto LABEL_36;
  while ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 112) )
  {
    v1 = sub_1E5DD140F70(a1);
    if ( v1 )
      goto LABEL_36;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *(_BYTE *)(*(_QWORD *)(a1 + 112) + 13LL) == 1 )
    {
      v1 = sub_1E5DD140B10(a1);
      if ( v1 )
        goto LABEL_36;
    }
    v1 = sub_1E5DD141590(a1);
    if ( v1 )
      goto LABEL_32;
    v1 = -28928;
    if ( !*(_BYTE *)(*(_QWORD *)a1 + 8LL) )
    {
      v4 = (const char *)sub_1E5DD158FC0(*(unsigned int *)(a1 + 8));
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        4526,
        "client state: %s",
        v4);
      v5 = *(_DWORD *)(a1 + 8);
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v1 = sub_1E5DD157C00(a1);
        }
        else if ( *(_DWORD *)(a1 + 20) == 772 )
        {
          v1 = sub_1E5DD14F120(a1);
        }
        else
        {
          v1 = sub_1E5DD145FB0(a1);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 8) = 1;
        v1 = 0;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 8LL) == 1 )
    {
      if ( *(_DWORD *)(a1 + 20) == 772 )
        v6 = sub_1E5DD153190(a1);
      else
        v6 = sub_1E5DD149DB0(a1);
      v1 = v6;
    }
    if ( v1 )
    {
      if ( *(_BYTE *)(a1 + 320) )
        v1 = sub_1E5DD141590(a1);
LABEL_32:
      if ( v1 )
        goto LABEL_36;
    }
    if ( *(_DWORD *)(a1 + 8) == 27 )
      goto LABEL_36;
  }
  v1 = -28928;
LABEL_36:
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    4617,
    "<= handshake");
  return v1;
}

