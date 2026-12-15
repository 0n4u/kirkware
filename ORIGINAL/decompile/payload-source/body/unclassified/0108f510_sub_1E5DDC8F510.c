// RVA 0x108f510  size 175 B  kind function
// class -
// symbol sub_1E5DDC8F510  category unclassified
// body is Hex-Rays output, unmodified: 0108f510.c
// RVA 0x108F510  EA 0x1E5DDC8F510  size 175
// name sub_1E5DDC8F510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDC8F510(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6[2]; // [rsp-10h] [rbp-10h] BYREF
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF

  _InterlockedExchange64(v6, (__int64)&vars0);
  v6[1] = vars0;
  v6[0] = v5;
  _InterlockedExchange64(v6, (__int64)&vars0);
  vars0 = 3370415;
  sub_1E5DD97D581(a1, a2, a3, a4);
}

