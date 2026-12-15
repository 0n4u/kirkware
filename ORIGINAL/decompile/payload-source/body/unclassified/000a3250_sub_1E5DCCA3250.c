// RVA 0xa3250  size 170 B  kind function
// class -
// symbol sub_1E5DCCA3250  category unclassified
// body is Hex-Rays output, unmodified: 000a3250.c
// RVA 0xA3250  EA 0x1E5DCCA3250  size 170
// name sub_1E5DCCA3250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA3250(int a1, __int64 a2, int a3)
{
  int v4; // [rsp+58h] [rbp-60h]
  int v5; // [rsp+60h] [rbp-58h]
  _BYTE v6[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+88h] [rbp-30h] BYREF

  v4 = sub_1E5DCC0F400((__int64)v6, a2);
  v5 = sub_1E5DCC0CA20((__int64)v7, (__int64)"draw");
  return sub_1E5DCD4C440(qword_1E5DD769668, a1, v5, v4, a3);
}

