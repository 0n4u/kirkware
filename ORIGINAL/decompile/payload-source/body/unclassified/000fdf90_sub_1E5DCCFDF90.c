// RVA 0xfdf90  size 159 B  kind function
// class -
// symbol sub_1E5DCCFDF90  category unclassified
// body is Hex-Rays output, unmodified: 000fdf90.c
// RVA 0xFDF90  EA 0x1E5DCCFDF90  size 159
// name sub_1E5DCCFDF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCFDF90()
{
  __int64 *v1; // [rsp+20h] [rbp-88h]
  __int64 v2; // [rsp+30h] [rbp-78h]
  __int64 v3; // [rsp+40h] [rbp-68h]
  LPVOID v4[2]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v5[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v6[48]; // [rsp+78h] [rbp-30h] BYREF

  v1 = sub_1E5DCC607E0((__int64 *)v4);
  sub_1E5DCC60770(qword_1E5DD7696F8, v1);
  sub_1E5DCC603D0(v4);
  v2 = sub_1E5DCC0CA20((__int64)v5, (__int64)"iot");
  sub_1E5DCC57550(v2, (__int64)sub_1E5DCCFDDC0);
  v3 = sub_1E5DCC0CA20((__int64)v6, (__int64)"iot");
  return sub_1E5DCC599F0(v3, (__int64)sub_1E5DCCFCDA0);
}

