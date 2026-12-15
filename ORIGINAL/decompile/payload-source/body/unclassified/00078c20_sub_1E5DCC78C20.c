// RVA 0x78c20  size 593 B  kind function
// class -
// symbol sub_1E5DCC78C20  category unclassified
// body is Hex-Rays output, unmodified: 00078c20.c
// RVA 0x78C20  EA 0x1E5DCC78C20  size 593
// name sub_1E5DCC78C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC78C20()
{
  __int64 v1; // [rsp+28h] [rbp-1E0h]
  __int64 v2; // [rsp+38h] [rbp-1D0h]
  __int64 v3; // [rsp+48h] [rbp-1C0h]
  __int64 v4; // [rsp+58h] [rbp-1B0h]
  __int64 v5; // [rsp+68h] [rbp-1A0h]
  __int64 v6; // [rsp+78h] [rbp-190h]
  __int64 v7; // [rsp+88h] [rbp-180h]
  __int64 v8; // [rsp+98h] [rbp-170h]
  __int64 v9; // [rsp+A8h] [rbp-160h]
  __int64 v10; // [rsp+B8h] [rbp-150h]
  _BYTE v11[32]; // [rsp+C0h] [rbp-148h] BYREF
  _BYTE v12[32]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v13[32]; // [rsp+100h] [rbp-108h] BYREF
  _BYTE v14[32]; // [rsp+120h] [rbp-E8h] BYREF
  _BYTE v15[32]; // [rsp+140h] [rbp-C8h] BYREF
  _BYTE v16[32]; // [rsp+160h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+180h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+1A0h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+1C0h] [rbp-48h] BYREF
  _BYTE v20[40]; // [rsp+1E0h] [rbp-28h] BYREF

  v1 = sub_1E5DCC0CA20((__int64)v11, (__int64)"debug");
  sub_1E5DCC599F0(v1, (__int64)sub_1E5DCC77B80);
  v2 = sub_1E5DCC0CA20((__int64)v12, (__int64)"registry");
  sub_1E5DCC5CFF0(v2, (__int64)sub_1E5DCC786F0);
  v3 = sub_1E5DCC0CA20((__int64)v13, (__int64)"global");
  sub_1E5DCC5CFF0(v3, (__int64)sub_1E5DCC78740);
  v4 = sub_1E5DCC0CA20((__int64)v14, (__int64)"env");
  sub_1E5DCC5CFF0(v4, (__int64)sub_1E5DCC78790);
  v5 = sub_1E5DCC0CA20((__int64)v15, (__int64)"newcclosure");
  sub_1E5DCC5CFF0(v5, (__int64)sub_1E5DCC787E0);
  v6 = sub_1E5DCC0CA20((__int64)v16, (__int64)"clone");
  sub_1E5DCC5CFF0(v6, (__int64)sub_1E5DCC78880);
  v7 = sub_1E5DCC0CA20((__int64)v17, (__int64)"replace");
  sub_1E5DCC5CFF0(v7, (__int64)sub_1E5DCC78920);
  v8 = sub_1E5DCC0CA20((__int64)v18, (__int64)"topointer");
  sub_1E5DCC5CFF0(v8, (__int64)sub_1E5DCC78A00);
  v9 = sub_1E5DCC0CA20((__int64)v19, (__int64)"frompointer");
  sub_1E5DCC5CFF0(v9, (__int64)sub_1E5DCC78B20);
  v10 = sub_1E5DCC0CA20((__int64)v20, (__int64)"getgc");
  return sub_1E5DCC5CFF0(v10, (__int64)sub_1E5DCC78BC0);
}

