// RVA 0xca8b0  size 110 B  kind function
// class -
// symbol sub_1E5DCCCA8B0  category engine-netvar
// body is Hex-Rays output, unmodified: 000ca8b0.c
// RVA 0xCA8B0  EA 0x1E5DCCCA8B0  size 110
// name sub_1E5DCCCA8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCA8B0(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-40h]
  _BYTE v3[40]; // [rsp+40h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v3, (__int64)"cusercmd");
  sub_1E5DCC580A0(a1, 1u, v2);
  qword_1E5DD3EA590(a1);
  return 1;
}

