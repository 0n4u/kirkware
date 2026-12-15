// RVA 0xfcf198  size 232 B  kind function
// class -
// symbol sub_1E5DDBCF198  category unclassified
// body is Hex-Rays output, unmodified: 00fcf198.c
// RVA 0xFCF198  EA 0x1E5DDBCF198  size 232
// name sub_1E5DDBCF198
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDBCF198(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  char v10; // cf
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // [rsp+18h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+20h] [rbp+0h]
  __int64 retaddr; // [rsp+28h] [rbp+8h] BYREF

  *(_BYTE *)(v11 - 117) += a1 + v10;
  v14 = a2;
  v13 = _InterlockedExchange64(&v14, (__int64)&retaddr);
  vars0 = retaddr;
  v14 = v12;
  _InterlockedExchange64(&v14, (__int64)&retaddr);
  vars0 = 3351890;
  sub_1E5DD9A3581(a1, v13, a3, a4, a5, a6, a7, a8, a9, a10);
}

