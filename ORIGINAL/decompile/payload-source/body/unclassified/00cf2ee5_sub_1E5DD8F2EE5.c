// RVA 0xcf2ee5  size 944 B  kind function
// class -
// symbol sub_1E5DD8F2EE5  category unclassified
// body is Hex-Rays output, unmodified: 00cf2ee5.c
// RVA 0xCF2EE5  EA 0x1E5DD8F2EE5  size 944
// name sub_1E5DD8F2EE5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD8F2EE5(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // r11
  __int64 v4; // r9
  __int64 v6; // [rsp-20h] [rbp-30h] BYREF
  __int64 *v7; // [rsp-18h] [rbp-28h] BYREF
  __int64 v8; // [rsp-10h] [rbp-20h] BYREF
  __int64 *v9; // [rsp-8h] [rbp-18h] BYREF
  __int64 v10; // [rsp+0h] [rbp-10h] BYREF
  __int64 v11; // [rsp+8h] [rbp-8h] BYREF
  void *retaddr; // [rsp+10h] [rbp+0h]

  _InterlockedSub((volatile signed __int32 *)(v2 + 205), 1u);
  v6 = v3;
  _InterlockedExchange64(&v6, (__int64)&v8);
  v4 = (__int64)v7;
  v9 = &v11;
  v7 = &v10;
  v6 = a2;
  v8 = a2;
  _InterlockedExchange64(&v8, (__int64)&v10);
  v7 = (__int64 *)v4;
  _InterlockedExchange64((volatile __int64 *)&v7, (__int64)&v9);
  return ((__int64 (__fastcall *)(__int64, void *))sub_1E5DD8F337D)(a1, retaddr);
}

