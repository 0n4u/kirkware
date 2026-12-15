// RVA 0x545bb0  size 302 B  kind function
// class -
// symbol sub_1E5DD145BB0  category unclassified
// body is Hex-Rays output, unmodified: 00545bb0.c
// RVA 0x545BB0  EA 0x1E5DD145BB0  size 302
// name sub_1E5DD145BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD145BB0(_QWORD *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( a1[16] == *(_QWORD *)(a1[14] + 1928LL) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2484,
      "skip swap epochs");
    return 0;
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2488,
      "swap epochs");
    v3 = a1[14];
    v4 = a1[16];
    a1[16] = *(_QWORD *)(v3 + 1928);
    *(_QWORD *)(v3 + 1928) = v4;
    v5 = a1[14];
    v6 = a1[52];
    a1[52] = *(_QWORD *)(v5 + 1936);
    *(_QWORD *)(v5 + 1936) = v6;
    v7 = a1[44];
    v8 = a1[16];
    v9 = v7 + 3;
    if ( *(_BYTE *)(*a1 + 9LL) == 1 )
    {
      a1[43] = v9;
      v10 = v7 + 11;
      a1[45] = v9 + 8;
      a1[46] = v9 + 8;
      if ( v8 )
      {
        v10 += *(unsigned __int8 *)(v8 + 321);
        a1[46] = v10;
      }
      v11 = v10 + 2;
    }
    else
    {
      a1[46] = v9;
      v11 = v7 + 5;
      a1[45] = v9;
    }
    a1[47] = v11;
    a1[48] = v11;
    if ( v8 )
      a1[48] = v11 + *(_QWORD *)(v8 + 8) - *(_QWORD *)(v8 + 16);
    return 0;
  }
}

