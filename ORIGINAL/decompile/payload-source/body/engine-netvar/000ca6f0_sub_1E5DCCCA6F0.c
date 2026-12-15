// RVA 0xca6f0  size 85 B  kind function
// class -
// symbol sub_1E5DCCCA6F0  category engine-netvar
// body is Hex-Rays output, unmodified: 000ca6f0.c
// RVA 0xCA6F0  EA 0x1E5DCCCA6F0  size 85
// name sub_1E5DCCCA6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCA6F0(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-40h]
  _BYTE v3[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v3, (__int64)"cusercmd");
  *(_DWORD *)(sub_1E5DCC580A0(a1, 1u, v2) + 32) = 0;
  return 0;
}

