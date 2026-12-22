// RVA 0xecbe0  size 223 B  kind function
// class -
// symbol sub_1E5DCCECBE0  category unclassified
// body is Hex-Rays output, unmodified: 000ecbe0.c
// RVA 0xECBE0  EA 0x1E5DCCECBE0  size 223
// name sub_1E5DCCECBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCECBE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+48h] [rbp-70h]
  __int64 v5; // [rsp+50h] [rbp-68h]
  __int64 v6; // [rsp+60h] [rbp-58h]
  _BYTE v7[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+88h] [rbp-30h] BYREF

  v6 = *(_QWORD *)(a1 + 2120);
  v4 = sub_1E5DCC0F400((__int64)v7, a3);
  v5 = sub_1E5DCC0F400((__int64)v8, a2);
  sub_1E5DCD4C900(v6, *(_QWORD *)(a1 + 2112), v5, v4);
  std::string::_string(a2);
  return std::string::_string(a3);
}

