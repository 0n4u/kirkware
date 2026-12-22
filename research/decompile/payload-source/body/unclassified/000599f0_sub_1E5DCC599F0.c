// RVA 0x599f0  size 97 B  kind function
// class -
// symbol sub_1E5DCC599F0  category unclassified
// body is Hex-Rays output, unmodified: 000599f0.c
// RVA 0x599F0  EA 0x1E5DCC599F0  size 97
// name sub_1E5DCC599F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC599F0(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-40h]
  _BYTE v4[56]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+78h] [rbp+10h] BYREF

  v6 = a2;
  v3 = sub_1E5DCC5FAD0(v4, a1, &v6);
  sub_1E5DCC60000(&unk_1E5DD76B308, v3);
  std::string::_string(v4);
  return std::string::_string(a1);
}

