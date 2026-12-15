// RVA 0x538650  size 416 B  kind function
// class -
// symbol sub_1E5DD138650  category unclassified
// body is Hex-Rays output, unmodified: 00538650.c
// RVA 0x538650  EA 0x1E5DD138650  size 416
// name sub_1E5DD138650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138650(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5, int a6)
{
  _DWORD *v9; // rdi
  unsigned int v10; // ebx
  int v11; // r9d
  const char *v12; // rax
  unsigned int v13; // edi
  __int64 v14; // r8
  __int64 v15; // rdx
  LPVOID v17[7]; // [rsp+30h] [rbp-38h] BYREF

  v9 = sub_1E5DD101E70(a6);
  *a3 = (unsigned __int8)sub_1E5DD101B90((__int64)v9);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    9170,
    (__int64)"Perform mbedtls-based computation of digest of ServerKeyExchange");
  sub_1E5DD101F30((__int64)v17);
  v10 = sub_1E5DD101F40(v17, v9, 0);
  if ( v10 )
  {
    v11 = 9182;
    v12 = "mbedtls_md_setup";
    v13 = v10;
  }
  else
  {
    v10 = sub_1E5DD1021D0(v17);
    v13 = v10;
    if ( v10 )
    {
      v11 = 9186;
      v12 = "mbedtls_md_starts";
    }
    else
    {
      v10 = sub_1E5DD1022E0(v17);
      v13 = v10;
      if ( v10 )
      {
        v11 = 9190;
        v12 = "mbedtls_md_update";
      }
      else
      {
        v10 = sub_1E5DD1022E0(v17);
        v13 = v10;
        if ( v10 )
        {
          v11 = 9194;
          v12 = "mbedtls_md_update";
        }
        else
        {
          v10 = sub_1E5DD1019E0((__int64 *)v17, a2);
          v13 = v10;
          if ( !v10 )
          {
            sub_1E5DD101AA0(v17);
            return v10;
          }
          v11 = 9198;
          v12 = "mbedtls_md_finish";
        }
      }
    }
  }
  sub_1E5DD159AC0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    v11,
    (__int64)v12,
    v13);
  sub_1E5DD101AA0(v17);
  LOBYTE(v14) = 80;
  LOBYTE(v15) = 2;
  sub_1E5DD142640(a1, v15, v14);
  return v10;
}

