// RVA 0x5ea90  size 163 B  kind function
// class -
// symbol sub_1E5DCC5EA90  category unclassified
// body is Hex-Rays output, unmodified: 0005ea90.c
// RVA 0x5EA90  EA 0x1E5DCC5EA90  size 163
// name sub_1E5DCC5EA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5EA90(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-60h]
  __int64 v3; // [rsp+38h] [rbp-50h]
  _QWORD v4[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+60h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v4, a1, 1u);
  v3 = sub_1E5DCC0F400((__int64)v5, (__int64)v4);
  v2 = sub_1E5DCC59960(v3);
  if ( v2 )
  {
    sub_1E5DCC5E440(a1, v2);
    std::string::_string(v4);
    return 1;
  }
  else
  {
    std::string::_string(v4);
    return 0;
  }
}

