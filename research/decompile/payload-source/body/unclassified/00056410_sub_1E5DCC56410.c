// RVA 0x56410  size 173 B  kind function
// class -
// symbol sub_1E5DCC56410  category unclassified
// body is Hex-Rays output, unmodified: 00056410.c
// RVA 0x56410  EA 0x1E5DCC56410  size 173
// name sub_1E5DCC56410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC56410(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *v4; // [rsp+30h] [rbp-48h]
  __int64 v5; // [rsp+38h] [rbp-40h]
  _QWORD *v6; // [rsp+40h] [rbp-38h]
  void (__fastcall *v7)(__int64, _QWORD *, __int64, _QWORD *, _QWORD); // [rsp+48h] [rbp-30h]
  _QWORD v8[5]; // [rsp+50h] [rbp-28h] BYREF

  sub_1E5DCC0CA20((__int64)v8, (__int64)"                      ");
  LOBYTE(v2) = 1;
  sub_1E5DCC58280(v2);
  v7 = (void (__fastcall *)(__int64, _QWORD *, __int64, _QWORD *, _QWORD))qword_1E5DD3EA1C8;
  v4 = sub_1E5DCC0F3C0(a2);
  v5 = NetMessageWriteable::vfunc10((__int64)v8);
  v6 = sub_1E5DCC0F3C0(v8);
  v7(a1, v6, v5, v4, 0);
  sub_1E5DCC58280(0);
  std::string::_string(v8);
  return std::string::_string(a2);
}

