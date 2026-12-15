// RVA 0x53150  size 222 B  kind function
// class -
// symbol sub_1E5DCC53150  category unclassified
// body is Hex-Rays output, unmodified: 00053150.c
// RVA 0x53150  EA 0x1E5DCC53150  size 222
// name sub_1E5DCC53150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC53150(__int64 a1, __int64 a2, unsigned int a3)
{
  _BYTE v4[48]; // [rsp+38h] [rbp-30h] BYREF

  if ( (unsigned __int8)sub_1E5DCC55D40(a2, a3) )
  {
    sub_1E5DCC0F4C0((__int64)v4);
    qword_1E5DD3EA168(a2, a3);
    qword_1E5DD3EA4A0(a2, sub_1E5DCC53110, v4);
    sub_1E5DCC55E80(a2, 1);
    sub_1E5DCC0F3D0(a1, (__int64)v4);
    std::string::_string(v4);
  }
  else
  {
    sub_1E5DCC0CA20(a1, (__int64)&unk_1E5DD243C45);
  }
  return a1;
}

