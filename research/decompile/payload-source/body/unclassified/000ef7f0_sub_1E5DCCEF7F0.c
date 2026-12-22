// RVA 0xef7f0  size 164 B  kind function
// class -
// symbol sub_1E5DCCEF7F0  category unclassified
// body is Hex-Rays output, unmodified: 000ef7f0.c
// RVA 0xEF7F0  EA 0x1E5DCCEF7F0  size 164
// name sub_1E5DCCEF7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEF7F0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-68h]
  __int64 v3; // [rsp+30h] [rbp-58h]
  _QWORD *v4; // [rsp+38h] [rbp-50h]
  _QWORD v5[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+60h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v6, (__int64)"serve.response");
  v2 = sub_1E5DCC580A0(a1, 1u, v3);
  if ( v2 )
  {
    v4 = sub_1E5DCC52D50(v5, a1, 2u);
    sub_1E5DCC1EB30(v2 + 72, (__int64)v4);
    std::string::_string(v5);
  }
  return 0;
}

