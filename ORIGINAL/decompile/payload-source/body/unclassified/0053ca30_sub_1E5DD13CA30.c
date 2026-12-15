// RVA 0x53ca30  size 301 B  kind function
// class -
// symbol sub_1E5DD13CA30  category unclassified
// body is Hex-Rays output, unmodified: 0053ca30.c
// RVA 0x53CA30  EA 0x1E5DD13CA30  size 301
// name sub_1E5DD13CA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13CA30(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _DWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned __int8 v11; // al
  LPVOID v13[4]; // [rsp+40h] [rbp-28h] BYREF

  sub_1E5DD101F30((__int64)v13);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    7295,
    "=> calc verify");
  v8 = (_DWORD *)sub_1E5DD101E60(a2);
  v9 = sub_1E5DD101F40(v13, v8, 0);
  if ( !v9 )
  {
    v9 = sub_1E5DD1018B0(v13, a2);
    if ( !v9 )
    {
      v9 = sub_1E5DD1019E0((__int64 *)v13, a3);
      if ( !v9 )
      {
        v10 = sub_1E5DD101E60(a2);
        v11 = sub_1E5DD101B90(v10);
        *a4 = v11;
        sub_1E5DD159150(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7313,
          (__int64)"calculated verify result",
          a3,
          v11);
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7314,
          "<= calc verify");
      }
    }
  }
  sub_1E5DD101AA0(v13);
  return v9;
}

