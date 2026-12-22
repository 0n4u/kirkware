// RVA 0xca750  size 123 B  kind function
// class -
// symbol sub_1E5DCCCA750  category engine-netvar
// body is Hex-Rays output, unmodified: 000ca750.c
// RVA 0xCA750  EA 0x1E5DCCCA750  size 123
// name sub_1E5DCCCA750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCA750(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-60h]
  __int64 v3; // [rsp+30h] [rbp-58h]
  float v4[4]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v5[64]; // [rsp+48h] [rbp-40h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v5, (__int64)"cusercmd");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  sub_1E5DCC05BF0(v4, 0.0, 0.0, 0.0);
  qmemcpy((void *)(v3 + 20), v4, 0xCu);
  return 0;
}

