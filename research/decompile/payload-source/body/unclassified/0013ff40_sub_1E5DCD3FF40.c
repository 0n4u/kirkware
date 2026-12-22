// RVA 0x13ff40  size 272 B  kind function
// class -
// symbol sub_1E5DCD3FF40  category unclassified
// body is Hex-Rays output, unmodified: 0013ff40.c
// RVA 0x13FF40  EA 0x1E5DCD3FF40  size 272
// name sub_1E5DCD3FF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3FF40(__int64 a1)
{
  unsigned int v1; // eax
  void (__fastcall *v3)(__int64, _QWORD); // [rsp+28h] [rbp-B0h]
  __int64 v4; // [rsp+58h] [rbp-80h]
  __int64 v5; // [rsp+60h] [rbp-78h]
  __int64 v6; // [rsp+68h] [rbp-70h]
  _QWORD v7[4]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+B0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  v3 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
  v1 = sub_1E5DCC526D0(1);
  v3(a1, v1);
  v6 = sub_1E5DCC52E60(a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  v4 = sub_1E5DCC0F400((__int64)v8, (__int64)v7);
  v5 = sub_1E5DCC0CA20((__int64)v9, (__int64)"paint");
  sub_1E5DCD4C900(v6, a1, v5, v4);
  std::string::_string(v7);
  return 0;
}

