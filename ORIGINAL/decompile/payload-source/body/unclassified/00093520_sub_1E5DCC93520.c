// RVA 0x93520  size 190 B  kind function
// class -
// symbol sub_1E5DCC93520  category unclassified
// body is Hex-Rays output, unmodified: 00093520.c
// RVA 0x93520  EA 0x1E5DCC93520  size 190
// name sub_1E5DCC93520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC93520(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-10h]

  v3 = NetMessageWriteable::vfunc10(a2);
  if ( v3 < 3 || (unsigned int)sub_1E5DCCCF750(a2, v3 - 3, 3, &unk_1E5DD263A08) )
  {
    sub_1E5DCC2A020(a2, (__int64)&unk_1E5DD263A08);
    sub_1E5DCC0F3D0(a1, a2);
    std::string::_string(a2);
    return a1;
  }
  else
  {
    sub_1E5DCC0F3D0(a1, a2);
    std::string::_string(a2);
    return a1;
  }
}

