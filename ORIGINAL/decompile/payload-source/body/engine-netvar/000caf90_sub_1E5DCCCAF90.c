// RVA 0xcaf90  size 113 B  kind function
// class -
// symbol sub_1E5DCCCAF90  category engine-netvar
// body is Hex-Rays output, unmodified: 000caf90.c
// RVA 0xCAF90  EA 0x1E5DCCCAF90  size 113
// name sub_1E5DCCCAF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCAF90(__int64 a1)
{
  float v1; // xmm0_4
  __int64 v3; // [rsp+28h] [rbp-40h]
  __int64 v4; // [rsp+38h] [rbp-30h]
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v5, (__int64)"cusercmd");
  v4 = sub_1E5DCC580A0(a1, 1u, v3);
  v1 = qword_1E5DD3EA108(a1, 2);
  *(float *)(v4 + 24) = v1;
  return 0;
}

