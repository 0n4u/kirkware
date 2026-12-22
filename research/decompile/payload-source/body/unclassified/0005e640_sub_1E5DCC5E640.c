// RVA 0x5e640  size 376 B  kind function
// class -
// symbol sub_1E5DCC5E640  category unclassified
// body is Hex-Rays output, unmodified: 0005e640.c
// RVA 0x5E640  EA 0x1E5DCC5E640  size 376
// name sub_1E5DCC5E640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5E640(__int64 a1)
{
  __int64 v2; // [rsp+50h] [rbp-E8h]
  __int64 v3; // [rsp+58h] [rbp-E0h]
  _QWORD *v4; // [rsp+68h] [rbp-D0h]
  _QWORD v5[4]; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD v6[4]; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v7[4]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v8[32]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+F0h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+110h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  sub_1E5DCC52D50(v6, a1, 2u);
  v2 = sub_1E5DCC0F400((__int64)v8, (__int64)v6);
  v3 = sub_1E5DCC0F400((__int64)v9, (__int64)v7);
  sub_1E5DCC58FF0(v5, a1, v3, v2);
  if ( NetMessageWriteable::vfunc10((__int64)v5) )
  {
    v4 = (_QWORD *)sub_1E5DCC0F400((__int64)v10, (__int64)v5);
    sub_1E5DCC55850(a1, v4);
  }
  std::string::_string(v5);
  std::string::_string(v6);
  std::string::_string(v7);
  return 1;
}

