// RVA 0x5c0e0  size 130 B  kind function
// class -
// symbol sub_1E5DCC5C0E0  category unclassified
// body is Hex-Rays output, unmodified: 0005c0e0.c
// RVA 0x5C0E0  EA 0x1E5DCC5C0E0  size 130
// name sub_1E5DCC5C0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5C0E0(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // [rsp+20h] [rbp-48h]
  _QWORD *v4; // [rsp+30h] [rbp-38h]
  void (__fastcall *v5)(__int64, _QWORD *); // [rsp+38h] [rbp-30h]
  _QWORD v6[5]; // [rsp+40h] [rbp-28h] BYREF

  v3 = sub_1E5DCC5B0C0(a1);
  if ( v3 )
  {
    v5 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
    v4 = sub_1E5DCC52D50(v6, a1, 2u);
    v2 = sub_1E5DCC0F3C0(v4);
    v5(v3, v2);
    std::string::_string(v6);
  }
  return 0;
}

