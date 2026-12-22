// RVA 0xf6280  size 330 B  kind function
// class -
// symbol sub_1E5DCCF6280  category unclassified
// body is Hex-Rays output, unmodified: 000f6280.c
// RVA 0xF6280  EA 0x1E5DCCF6280  size 330
// name sub_1E5DCCF6280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF6280(__int64 a1)
{
  unsigned __int8 v1; // al
  __int64 v3; // [rsp+30h] [rbp-F8h]
  _QWORD *v4; // [rsp+60h] [rbp-C8h]
  _QWORD *v5; // [rsp+68h] [rbp-C0h]
  __int64 v6; // [rsp+70h] [rbp-B8h]
  __m128 (__fastcall *v7)(__int64, _QWORD); // [rsp+78h] [rbp-B0h]
  _QWORD v8[4]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v9[4]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v11[32]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+100h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v10, (__int64)"serve");
  v6 = sub_1E5DCC580A0(a1, 1u, v3);
  sub_1E5DCC52D50(v9, a1, 2u);
  sub_1E5DCC52D50(v8, a1, 3u);
  v7 = qword_1E5DD3EA598;
  v4 = (_QWORD *)sub_1E5DCC0F400((__int64)v11, (__int64)v8);
  v5 = (_QWORD *)sub_1E5DCC0F400((__int64)v12, (__int64)v9);
  v1 = sub_1E5DCCF01C0(v6, v5, v4);
  v7(a1, v1);
  std::string::_string(v8);
  std::string::_string(v9);
  return 1;
}

