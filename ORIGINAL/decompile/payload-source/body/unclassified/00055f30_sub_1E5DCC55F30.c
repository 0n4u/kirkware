// RVA 0x55f30  size 182 B  kind function
// class -
// symbol sub_1E5DCC55F30  category unclassified
// body is Hex-Rays output, unmodified: 00055f30.c
// RVA 0x55F30  EA 0x1E5DCC55F30  size 182
// name sub_1E5DCC55F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55F30(__int64 a1, int a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // [rsp+28h] [rbp-40h]
  _BYTE v5[48]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int i; // [rsp+78h] [rbp+10h]

  sub_1E5DCC0F4C0(a1);
  for ( i = a2 - 1; ; i = i / 0x34 - 1 )
  {
    v2 = sub_1E5DCC55F10(i % 0x34);
    v4 = sub_1E5DCC5F8B0(v5, v2, a1);
    sub_1E5DCC1EB30(a1, v4);
    std::string::_string(v5);
    if ( i < 0x34 )
      break;
  }
  return a1;
}

