// RVA 0x5443f0  size 202 B  kind function
// class -
// symbol sub_1E5DD1443F0  category unclassified
// body is Hex-Rays output, unmodified: 005443f0.c
// RVA 0x5443F0  EA 0x1E5DD1443F0  size 202
// name sub_1E5DD1443F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1443F0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rbp

  v1 = *(_QWORD *)a1;
  v3 = 2;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v3 = 0;
  if ( *(int *)(a1 + 8) < 27 )
    return 0;
  if ( *(_DWORD *)(a1 + 12) == 3 )
    return 0;
  if ( !*(_BYTE *)(v1 + 16) )
    return 0;
  v4 = v3 + v1;
  if ( memcmp((const void *)(v3 + *(_QWORD *)(a1 + 192)), (const void *)(v3 + v1 + 352), 8 - v3) <= 0
    && memcmp((const void *)(v3 + a1 + 416), (const void *)(v4 + 352), 8 - v3) <= 0 )
  {
    return 0;
  }
  sub_1E5DD1599B0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5566,
    "record counter limit reached: renegotiate");
  return sub_1E5DD13A960(a1);
}

