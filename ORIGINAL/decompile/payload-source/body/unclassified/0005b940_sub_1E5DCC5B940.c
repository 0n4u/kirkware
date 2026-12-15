// RVA 0x5b940  size 193 B  kind function
// class -
// symbol sub_1E5DCC5B940  category unclassified
// body is Hex-Rays output, unmodified: 0005b940.c
// RVA 0x5B940  EA 0x1E5DCC5B940  size 193
// name sub_1E5DCC5B940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5B940(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-68h]
  __int64 v3; // [rsp+28h] [rbp-60h]
  _QWORD *v4; // [rsp+38h] [rbp-50h]
  _QWORD *v5; // [rsp+48h] [rbp-40h]
  double (__fastcall *v6)(__int64, _QWORD, _QWORD *); // [rsp+50h] [rbp-38h]
  _QWORD v7[6]; // [rsp+58h] [rbp-30h] BYREF

  v3 = sub_1E5DCC5B0C0(a1);
  if ( v3 )
  {
    v6 = (double (__fastcall *)(__int64, _QWORD, _QWORD *))qword_1E5DD3EA158;
    v4 = sub_1E5DCC52D50(v7, a1, 3u);
    v5 = sub_1E5DCC0F3C0(v4);
    v2 = (int)qword_1E5DD3EA108(a1, 2);
    v6(v3, v2, v5);
    std::string::_string(v7);
  }
  return 0;
}

