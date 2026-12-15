// RVA 0x53c7e0  size 427 B  kind function
// class -
// symbol sub_1E5DD13C7E0  category unclassified
// body is Hex-Rays output, unmodified: 0053c7e0.c
// RVA 0x53C7E0  EA 0x1E5DD13C7E0  size 427
// name sub_1E5DD13C7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13C7E0(_QWORD *a1, __int64 a2, void *a3, unsigned __int64 a4, __int64 a5, int a6)
{
  __int64 v10; // rbx
  _DWORD *v11; // rax
  unsigned int v12; // edi
  const char *v13; // r8
  LPVOID v15[4]; // [rsp+40h] [rbp-38h] BYREF

  sub_1E5DD101F30((__int64)v15);
  v10 = a1[13];
  if ( !v10 )
    v10 = a1[12];
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8141,
    "=> calc finished tls");
  v11 = (_DWORD *)sub_1E5DD101E60(a2);
  v12 = sub_1E5DD101F40(v15, v11, 0);
  if ( !v12 )
  {
    v12 = sub_1E5DD1018B0(v15, a2);
    if ( !v12 )
    {
      v12 = sub_1E5DD1019E0((__int64 *)v15, (__int64)a3);
      if ( !v12 )
      {
        sub_1E5DD159150(
          (_DWORD)a1,
          4,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8158,
          (__int64)"finished output",
          (__int64)a3,
          a4);
        v13 = "server finished";
        if ( !a6 )
          v13 = "client finished";
        (*(void (__fastcall **)(__int64, _QWORD, const char *, void *, unsigned __int64, __int64, __int64))(a1[14] + 48LL))(
          v10 + 64,
          v12 + 48,
          v13,
          a3,
          a4,
          a5,
          12);
        sub_1E5DD159150(
          (_DWORD)a1,
          v12 + 3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8168,
          (__int64)"calc finished result",
          a5,
          12);
        sub_1E5DD1016B0(a3, a4);
        sub_1E5DD1599B0(
          (_DWORD)a1,
          v12 + 2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8172,
          "<= calc finished");
      }
    }
  }
  sub_1E5DD101AA0(v15);
  return v12;
}

