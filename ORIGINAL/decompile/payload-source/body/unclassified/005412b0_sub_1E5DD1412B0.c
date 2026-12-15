// RVA 0x5412b0  size 725 B  kind function
// class -
// symbol sub_1E5DD1412B0  category unclassified
// body is Hex-Rays output, unmodified: 005412b0.c
// RVA 0x5412B0  EA 0x1E5DD1412B0  size 725
// name sub_1E5DD1412B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1412B0(__int64 a1)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // r9d
  const char *v5; // rax
  _BYTE *v6; // rax
  char v7; // al
  int v8; // eax
  __int64 v9; // [rsp+28h] [rbp-20h]

  if ( *(_DWORD *)(a1 + 248) != 22 || (result = sub_1E5DD141790(), !(_DWORD)result) )
  {
    v3 = *(_DWORD *)(a1 + 248);
    if ( v3 == 20 )
    {
      if ( *(_QWORD *)(a1 + 256) != 1 )
      {
        v9 = *(_QWORD *)(a1 + 256);
        v4 = 5043;
        v5 = "invalid CCS message, len: %zu";
LABEL_6:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          v4,
          v5,
          v9);
        return 4294938112LL;
      }
      if ( **(_BYTE **)(a1 + 232) != 1 )
      {
        LODWORD(v9) = **(unsigned __int8 **)(a1 + 232);
        v5 = "invalid CCS message, content: %02x";
        v4 = 5049;
        goto LABEL_6;
      }
      if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && ((*(_DWORD *)(a1 + 8) - 10) & 0xFFFFFFFD) != 0 )
      {
        if ( *(_QWORD *)(a1 + 112) )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            5062,
            "received out-of-order ChangeCipherSpec - remember");
          return 4294941568LL;
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            5058,
            "dropping ChangeCipherSpec outside handshake");
          return 4294940928LL;
        }
      }
      if ( *(_DWORD *)(a1 + 20) == 772 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          5071,
          "Ignore ChangeCipherSpec in TLS 1.3 compatibility mode");
        return 4294941312LL;
      }
    }
    else if ( v3 == 21 )
    {
      if ( *(_QWORD *)(a1 + 256) != 2 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          5088,
          "invalid alert message, len: %zu",
          *(_QWORD *)(a1 + 256));
        return 4294938112LL;
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5093,
        "got an alert message, type: [%u:%u]",
        **(unsigned __int8 **)(a1 + 232),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 232) + 1LL));
      v6 = *(_BYTE **)(a1 + 232);
      if ( *v6 == 2 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          5100,
          "is a fatal alert message (msg %d)",
          (unsigned __int8)v6[1]);
        return 4294936704LL;
      }
      if ( *v6 == 1 )
      {
        v7 = v6[1];
        if ( !v7 )
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            5106,
            "is a close notify message");
          return 4294936448LL;
        }
        if ( v7 == 100 )
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            5113,
            "is a no renegotiation alert");
          return 0;
        }
      }
      return 4294941056LL;
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
    {
      if ( v3 == 23 )
      {
        v8 = *(_DWORD *)(a1 + 8);
        if ( v8 < 27 && (*(_DWORD *)(a1 + 12) != 1 || v8 != 2) )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            5133,
            "dropping unexpected ApplicationData");
          return 4294941056LL;
        }
      }
      if ( *(_QWORD *)(a1 + 112) && *(int *)(a1 + 8) >= 27 )
        sub_1E5DD139330(a1);
    }
    return 0;
  }
  return result;
}

