// RVA 0x53a650  size 772 B  kind function
// class -
// symbol sub_1E5DD13A650  category unclassified
// body is Hex-Rays output, unmodified: 0053a650.c
// RVA 0x53A650  EA 0x1E5DD13A650  size 772
// name sub_1E5DD13A650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13A650(_QWORD *a1, int a2)
{
  _QWORD *v3; // rcx
  const void *v4; // rbp
  _WORD *v5; // rbx
  unsigned __int64 v6; // r14
  size_t v7; // rdi
  char *v8; // rbx
  char *v9; // rbx
  unsigned int v10; // r15d
  const char *v11; // rax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v15; // rcx
  char *v16; // rbx
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  v3 = (_QWORD *)a1[14];
  v4 = (const void *)v3[210];
  v5 = v3 + 273;
  v6 = (unsigned __int64)v3 + 3260;
  if ( !v4 || (v7 = v3[211]) == 0 )
  {
    v4 = *(const void **)(*a1 + 296LL);
    if ( !v4 || (v7 = *(_QWORD *)(*a1 + 304LL)) == 0 )
    {
      v4 = nullptr;
      v7 = 0;
      if ( a2 != 6 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7371,
          "should never happen");
        return 4294939648LL;
      }
      goto LABEL_19;
    }
  }
  if ( a2 != 5 )
  {
    if ( a2 == 7 )
    {
      *v5 = 12288;
      v9 = (char *)v3 + 2234;
      goto LABEL_23;
    }
    if ( a2 != 6 )
    {
      if ( a2 != 8 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7453,
          "should never happen");
        return 4294939648LL;
      }
      v10 = sub_1E5DD12F4A0(
              (__int64)(v3 + 35),
              &v18,
              (__int64)v3 + 2186,
              0x432u,
              *(_QWORD *)(*a1 + 56LL),
              *(_QWORD *)(*a1 + 64LL));
      if ( !v10 )
      {
        LODWORD(v17) = 2;
        v13 = v18 + 2;
        *v5 = __ROR2__(v18, 8);
        v9 = (char *)v5 + v13;
        sub_1E5DD159B80(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7449,
          a1[14] + 280LL,
          v17);
        goto LABEL_23;
      }
      v11 = "mbedtls_ecdh_calc_secret";
      v12 = 7441;
LABEL_21:
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        v12,
        (__int64)v11,
        v10);
      return v10;
    }
LABEL_19:
    v10 = sub_1E5DD165450(
            (int)v3 + 120,
            (int)v3 + 2186,
            1074,
            (unsigned int)&v19,
            *(_QWORD *)(*a1 + 56LL),
            *(_QWORD *)(*a1 + 64LL));
    if ( !v10 )
    {
      v15 = v19 + 2;
      *v5 = __ROR2__(v19, 8);
      v9 = (char *)v5 + v15;
      sub_1E5DD1597B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7430,
        (__int64)"DHM: K ",
        a1[14] + 200LL);
      goto LABEL_23;
    }
    v11 = "mbedtls_dhm_calc_secret";
    v12 = 7424;
    goto LABEL_21;
  }
  *v5 = __ROR2__(v7, 8);
  v8 = (char *)v3 + 2186;
  if ( v6 < (unsigned __int64)v3 + 2186 || v7 > 0x432 )
    return 4294938368LL;
  memset((char *)v3 + 2186, 0, v7);
  v9 = &v8[v7];
LABEL_23:
  if ( (__int64)(v6 - (_QWORD)v9) >= 2 )
  {
    *(_WORD *)v9 = __ROR2__(v7, 8);
    v16 = v9 + 2;
    if ( v6 >= (unsigned __int64)v16 && v6 - (unsigned __int64)v16 >= v7 )
    {
      memmove(v16, v4, v7);
      *(_QWORD *)(a1[14] + 3264LL) = &v16[v7 - a1[14] - 2184];
      return 0;
    }
  }
  return 4294938368LL;
}

