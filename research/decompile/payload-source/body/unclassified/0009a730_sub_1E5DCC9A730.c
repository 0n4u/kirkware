// RVA 0x9a730  size 222 B  kind function
// class -
// symbol sub_1E5DCC9A730  category unclassified
// body is Hex-Rays output, unmodified: 0009a730.c
// RVA 0x9A730  EA 0x1E5DCC9A730  size 222
// name sub_1E5DCC9A730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9A730(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-88h]
  _QWORD *v4; // [rsp+30h] [rbp-78h]
  __int64 v5; // [rsp+50h] [rbp-58h]
  _BYTE v6[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+78h] [rbp-30h] BYREF

  v4 = (_QWORD *)sub_1E5DCC0CA20((__int64)v7, (__int64)"client");
  if ( !LookupStringKeyedValue(v4) )
    return qword_1E5DD3EA5D8(a1, a2);
  v3 = qword_1E5DD3EA5D8(a1, a2);
  if ( v3 )
  {
    byte_1E5DD3EA0B8 = 1;
    v5 = sub_1E5DCC0CA20((__int64)v6, a2);
    sub_1E5DCC1EB30((__int64)&unk_1E5DD2FA5C0, v5);
    std::string::_string(v6);
  }
  return v3;
}

