// RVA 0x57d70  size 183 B  kind function
// class -
// symbol sub_1E5DCC57D70  category unclassified
// body is Hex-Rays output, unmodified: 00057d70.c
// RVA 0x57D70  EA 0x1E5DCC57D70  size 183
// name sub_1E5DCC57D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57D70(__int64 a1, __int64 a2)
{
  _QWORD *v3; // [rsp+30h] [rbp-58h]
  _BYTE v4[36]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v5; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v6[40]; // [rsp+60h] [rbp-28h] BYREF

  v3 = (_QWORD *)sub_1E5DCC0F400((__int64)v6, a2);
  sub_1E5DCC577B0((__int64)v4, a1, v3);
  if ( v5 )
  {
    sub_1E5DCC55970(a1, v5);
    std::string::_string(v4);
    std::string::_string(a2);
    return 1;
  }
  else
  {
    std::string::_string(v4);
    std::string::_string(a2);
    return 0;
  }
}

