// RVA 0xecaf0  size 239 B  kind function
// class -
// symbol sub_1E5DCCECAF0  category unclassified
// body is Hex-Rays output, unmodified: 000ecaf0.c
// RVA 0xECAF0  EA 0x1E5DCCECAF0  size 239
// name sub_1E5DCCECAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCECAF0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+58h] [rbp-70h]
  int v6; // [rsp+60h] [rbp-68h]
  __int64 v7; // [rsp+70h] [rbp-58h]
  _BYTE v8[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v9[48]; // [rsp+98h] [rbp-30h] BYREF

  v7 = *(_QWORD *)(a1 + 2120);
  v5 = sub_1E5DCC0F400((__int64)v8, a3);
  v6 = sub_1E5DCC0F400((__int64)v9, a2);
  sub_1E5DCD4C440(v7, *(_QWORD *)(a1 + 2112), v6, v5, a4);
  std::string::_string(a2);
  return std::string::_string(a3);
}

