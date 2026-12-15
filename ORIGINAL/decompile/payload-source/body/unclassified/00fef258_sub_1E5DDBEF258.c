// RVA 0xfef258  size 157 B  kind function
// class -
// symbol sub_1E5DDBEF258  category unclassified
// body is Hex-Rays output, unmodified: 00fef258.c
// RVA 0xFEF258  EA 0x1E5DDBEF258  size 157
// name sub_1E5DDBEF258
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDBEF258(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF
  __int64 v8; // [rsp+10h] [rbp+10h] BYREF
  __int64 v9; // [rsp+20h] [rbp+20h]

  v9 = v5;
  vars0 = v6;
  _InterlockedExchange64(&vars0, (__int64)&v8);
  sub_1E5DD97D581(a1, a2, a3, a4);
}

