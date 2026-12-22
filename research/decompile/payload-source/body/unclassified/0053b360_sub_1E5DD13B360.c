// RVA 0x53b360  size 609 B  kind function
// class -
// symbol sub_1E5DD13B360  category unclassified
// body is Hex-Rays output, unmodified: 0053b360.c
// RVA 0x53B360  EA 0x1E5DD13B360  size 609
// name sub_1E5DD13B360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B360(int **a1, int *a2)
{
  int v3; // eax
  unsigned int v4; // ebp
  int v5; // eax
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax

  *a1 = a2;
  v3 = a2[1];
  if ( v3 != 772 )
  {
    if ( v3 == 771 )
    {
      if ( *a2 == 771 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          4,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          1327,
          "The SSL configuration is tls12 only.");
        goto LABEL_13;
      }
      if ( *a2 == 772 )
      {
        if ( *((_BYTE *)a2 + 9) == 1 )
        {
          v4 = -28800;
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            1335,
            "DTLS not yet supported in Hybrid TLS 1.3 + TLS 1.2");
          return v4;
        }
        sub_1E5DD1599B0(
          (_DWORD)a1,
          4,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          1339,
          "The SSL configuration is TLS 1.3 or TLS 1.2.");
        goto LABEL_13;
      }
    }
LABEL_22:
    v4 = -24192;
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      1344,
      "The SSL configuration is invalid.");
    return v4;
  }
  if ( *a2 != 772 )
    goto LABEL_22;
  if ( *((_BYTE *)a2 + 9) == 1 )
  {
    v4 = -28800;
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      1316,
      "DTLS 1.3 is not yet supported.");
    return v4;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    1320,
    "The SSL configuration is tls13 only.");
LABEL_13:
  if ( *((_QWORD *)*a1 + 7) )
  {
    v5 = **a1;
    a1[42] = nullptr;
    *((_DWORD *)a1 + 5) = v5;
    v6 = sub_1E5DD0C5850(1);
    a1[23] = (int *)v6;
    if ( v6 )
    {
      v8 = sub_1E5DD0C5850(1);
      a1[42] = (int *)v8;
      if ( v8 )
      {
        sub_1E5DD142580(a1);
        v7 = sub_1E5DD13CC40(a1);
        if ( !v7 )
          return 0;
      }
      else
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          1407,
          "alloc(%zu bytes) failed",
          0x417Du);
        v7 = -32512;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        1397,
        "alloc(%zu bytes) failed",
        0x417Du);
      v7 = -32512;
    }
    sub_1E5DD0C58E0(a1[23]);
    sub_1E5DD0C58E0(a1[42]);
    *a1 = nullptr;
    a1[23] = nullptr;
    a1[42] = nullptr;
    a1[25] = nullptr;
    a1[24] = nullptr;
    a1[27] = nullptr;
    a1[28] = nullptr;
    a1[29] = nullptr;
    a1[44] = nullptr;
    a1[43] = nullptr;
    a1[46] = nullptr;
    a1[47] = nullptr;
    a1[48] = nullptr;
    return v7;
  }
  v4 = -29696;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    1358,
    "no RNG provided");
  return v4;
}

