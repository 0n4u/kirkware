// RVA 0x13fb60  size 307 B  kind function
// class -
// symbol sub_1E5DCD3FB60  category unclassified
// body is Hex-Rays output, unmodified: 0013fb60.c
// RVA 0x13FB60  EA 0x1E5DCD3FB60  size 307
// name sub_1E5DCD3FB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3FB60(__int64 a1)
{
  unsigned int v1; // eax
  void (__fastcall *v3)(__int64, _QWORD); // [rsp+38h] [rbp-B0h]
  int v4; // [rsp+68h] [rbp-80h]
  int v5; // [rsp+70h] [rbp-78h]
  int v6; // [rsp+78h] [rbp-70h]
  _QWORD v7[4]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+C0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  sub_1E5DCC52F70(a1, 2u);
  v3 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
  v1 = sub_1E5DCC526D0(1);
  v3(a1, v1);
  v6 = sub_1E5DCC52E60(a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  v4 = sub_1E5DCC0F400((__int64)v8, (__int64)v7);
  v5 = sub_1E5DCC0CA20((__int64)v9, (__int64)"paint");
  sub_1E5DCD4C440(v6, a1, v5, v4, 2);
  std::string::_string(v7);
  return 0;
}

