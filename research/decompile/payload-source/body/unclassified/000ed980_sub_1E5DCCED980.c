// RVA 0xed980  size 134 B  kind function
// class -
// symbol sub_1E5DCCED980  category unclassified
// body is Hex-Rays output, unmodified: 000ed980.c
// RVA 0xED980  EA 0x1E5DCCED980  size 134
// name sub_1E5DCCED980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED980(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-70h]
  __int64 v3; // [rsp+38h] [rbp-60h]
  _QWORD *v4; // [rsp+40h] [rbp-58h]
  _BYTE v5[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v6[48]; // [rsp+68h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v5, (__int64)"socket");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  v4 = (_QWORD *)sub_1E5DCCE85C0(v3, (__int64)v6);
  sub_1E5DCC55850(a1, v4);
  return 1;
}

