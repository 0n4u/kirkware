// RVA 0x545090  size 817 B  kind function
// class -
// symbol sub_1E5DD145090  category unclassified
// body is Hex-Rays output, unmodified: 00545090.c
// RVA 0x545090  EA 0x1E5DD145090  size 817
// name sub_1E5DD145090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD145090(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  int v5; // eax
  const char *v6; // rbp
  const char *v7; // rcx
  int v8; // eax
  const char *v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rbp
  void *v12; // rcx
  _BYTE *v13; // rcx

  v1 = *(_QWORD *)(a1 + 112);
  v2 = 0;
  if ( !v1 )
    return 0xFFFFFFFFLL;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4288,
    "=> ssl_load_buffered_message");
  if ( ((*(_DWORD *)(a1 + 8) - 10) & 0xFFFFFFFD) != 0 )
  {
    v5 = *(_DWORD *)(v1 + 1776);
    v6 = "partially";
    if ( (v5 & 1) != 0 )
    {
      v7 = "partially";
      if ( (v5 & 4) != 0 )
        v7 = "fully";
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4322,
        "Future message with sequence number %u %s buffered.",
        *(_DWORD *)(v1 + 1888) + 1,
        v7);
    }
    v8 = *(_DWORD *)(v1 + 1800);
    if ( (v8 & 1) != 0 )
    {
      v9 = "partially";
      if ( (v8 & 4) != 0 )
        v9 = "fully";
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4322,
        "Future message with sequence number %u %s buffered.",
        *(_DWORD *)(v1 + 1888) + 2,
        v9);
    }
    v10 = *(_DWORD *)(v1 + 1824);
    if ( (v10 & 1) != 0 )
    {
      if ( (v10 & 4) != 0 )
        v6 = "fully";
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4322,
        "Future message with sequence number %u %s buffered.",
        *(_DWORD *)(v1 + 1888) + 3,
        v6);
    }
    if ( (*(_BYTE *)(v1 + 1752) & 5) == 5 )
    {
      v11 = (*(unsigned __int8 *)(*(_QWORD *)(v1 + 1760) + 3LL)
           | ((*(unsigned __int8 *)(*(_QWORD *)(v1 + 1760) + 2LL)
             | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v1 + 1760) + 1LL) << 8)) << 8))
          + 12;
      if ( v11 > 0x4000 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4338,
          "should never happen");
        return 4294939648LL;
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4342,
        "Next handshake message has been buffered - load");
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4344,
        (__int64)"Buffered handshake message (incl. header)",
        *(_QWORD *)(v1 + 1760),
        v11);
      v12 = *(void **)(a1 + 232);
      *(_DWORD *)(a1 + 248) = 22;
      *(_QWORD *)(a1 + 304) = v11;
      *(_QWORD *)(a1 + 256) = v11;
      memmove(v12, *(const void **)(v1 + 1760), v11);
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4355,
        "Next handshake message %u not or only partially bufffered",
        *(_DWORD *)(v1 + 1888));
      v2 = -1;
    }
  }
  else if ( *(_BYTE *)(v1 + 1744) )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4300,
      "Injecting buffered CCS message");
    v13 = *(_BYTE **)(a1 + 232);
    *(_DWORD *)(a1 + 248) = 20;
    *(_QWORD *)(a1 + 256) = 1;
    *v13 = 1;
    *(_QWORD *)(a1 + 264) = 0;
    *(_QWORD *)(a1 + 280) = 0;
    *(_BYTE *)(v1 + 1744) = 0;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4295,
      "CCS not seen in the current flight");
    v2 = -1;
  }
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4362,
    "<= ssl_load_buffered_message");
  return v2;
}

