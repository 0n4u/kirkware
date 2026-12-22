// RVA 0x5ec60  size 184 B  kind function
// class -
// symbol sub_1E5DCC5EC60  category unclassified
// body is Hex-Rays output, unmodified: 0005ec60.c
// RVA 0x5EC60  EA 0x1E5DCC5EC60  size 184
// name sub_1E5DCC5EC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5EC60(__int64 a1)
{
  bool v1; // al
  _QWORD *v3; // [rsp+40h] [rbp-68h]
  _QWORD *v4; // [rsp+48h] [rbp-60h]
  void (__fastcall *v5)(__int64, bool); // [rsp+50h] [rbp-58h]
  _QWORD v6[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+78h] [rbp-30h] BYREF

  v5 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v3 = (_QWORD *)sub_1E5DCC572C0((__int64)v7, a1);
  v4 = sub_1E5DCC52D50(v6, a1, 1u);
  v1 = sub_1E5DCC120E0(v4, v3);
  v5(a1, v1);
  std::string::_string(v6);
  std::string::_string(v7);
  return 1;
}

