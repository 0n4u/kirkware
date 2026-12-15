// RVA 0x538490  size 433 B  kind function
// class -
// symbol sub_1E5DD138490  category unclassified
// body is Hex-Rays output, unmodified: 00538490.c
// RVA 0x538490  EA 0x1E5DD138490  size 433
// name sub_1E5DD138490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138490(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  int v7; // edx
  _DWORD *v9; // rax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  _DWORD *v12; // rax
  unsigned int v13; // eax
  LPVOID v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v7 = a2 - 9;
  if ( !v7 )
  {
    if ( a4 >= 0x20 )
    {
      sub_1E5DD101F30((__int64)v14);
      v12 = sub_1E5DD101E70(9);
      v10 = sub_1E5DD101F40(v14, v12, 0);
      if ( !v10 )
      {
        v10 = sub_1E5DD1018B0(v14, *(_QWORD *)(a1 + 112) + 1984LL);
        if ( !v10 )
        {
          v13 = sub_1E5DD1019E0((__int64 *)v14, a3);
          v10 = v13;
          if ( v13 )
            sub_1E5DD159AC0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
              6489,
              (__int64)"mbedtls_md_finish",
              v13);
          else
            *a5 = 32;
        }
      }
      goto LABEL_17;
    }
    return 4294939648LL;
  }
  if ( v7 != 1 )
    return 4294939648LL;
  if ( a4 < 0x30 )
    return 4294939648LL;
  sub_1E5DD101F30((__int64)v14);
  v9 = sub_1E5DD101E70(10);
  v10 = sub_1E5DD101F40(v14, v9, 0);
  if ( !v10 )
  {
    v10 = sub_1E5DD1018B0(v14, *(_QWORD *)(a1 + 112) + 2008LL);
    if ( !v10 )
    {
      v11 = sub_1E5DD1019E0((__int64 *)v14, a3);
      v10 = v11;
      if ( v11 )
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          6451,
          (__int64)"mbedtls_md_finish",
          v11);
      else
        *a5 = 48;
    }
  }
LABEL_17:
  sub_1E5DD101AA0(v14);
  return v10;
}

