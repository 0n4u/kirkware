// RVA 0x549ba0  size 524 B  kind function
// class -
// symbol sub_1E5DD149BA0  category unclassified
// body is Hex-Rays output, unmodified: 00549ba0.c
// RVA 0x549BA0  EA 0x1E5DD149BA0  size 524
// name sub_1E5DD149BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD149BA0(_QWORD *a1, __int64 a2, _WORD *a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned int v13; // eax
  unsigned int v14; // esi

  v4 = a4 + a1[14];
  if ( (unsigned __int64)(a2 + 2) <= 0x4000 )
  {
    sub_1E5DD143940((_WORD *)(v4 + 2184), *(unsigned __int8 *)(*a1 + 9LL), 771);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*a1 + 56LL))(*(_QWORD *)(*a1 + 64LL), v4 + 2186, 46);
    v10 = v9;
    if ( v9 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        1937,
        (__int64)"f_rng",
        v9);
      return v10;
    }
    else
    {
      *(_QWORD *)(a1[14] + 3264LL) = 48;
      v11 = *(_QWORD *)(a1[13] + 112LL);
      if ( v11 )
      {
        v12 = v11 + 360;
        if ( (unsigned int)sub_1E5DD0FEAA0(v11 + 360, 1u) )
        {
          v13 = sub_1E5DD0FEB20(v12);
          v14 = v13;
          if ( v13 )
          {
            sub_1E5DD159AC0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              1967,
              (__int64)"mbedtls_rsa_pkcs1_encrypt",
              v13);
            return v14;
          }
          else
          {
            *(_WORD *)(a2 + a1[48]) = __ROR2__(*a3, 8);
            *(_QWORD *)a3 += 2LL;
            return 0;
          }
        }
        else
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            1958,
            "certificate key type mismatch");
          return 4294939392LL;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          1948,
          "should never happen");
        return 4294939648LL;
      }
    }
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      1922,
      "buffer too small for encrypted pms");
    return 4294940160LL;
  }
}

