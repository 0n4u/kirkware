// RVA 0xbc540  size 265 B  kind function
// class -
// symbol sub_1E5DCCBC540  category unknown
// body is Hex-Rays output, unmodified: 000bc540.c
// RVA 0xBC540  EA 0x1E5DCCBC540  size 265
// name sub_1E5DCCBC540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCBC540(int a1)
{
  __int64 v1; // [rsp+20h] [rbp-A8h]
  __int64 v2; // [rsp+30h] [rbp-98h]
  __int64 v3; // [rsp+38h] [rbp-90h]
  __int64 v4; // [rsp+58h] [rbp-70h]
  _QWORD v5[3]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v6[32]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v7; // [rsp+98h] [rbp-30h]
  _BYTE v8[40]; // [rsp+A0h] [rbp-28h] BYREF

  sub_1E5DCC57020(v5);
  v1 = sub_1E5DCC0EAB0((__int64)v5);
  v3 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v5);
  while ( v1 != v3 )
  {
    sub_1E5DCC096C0((__int64)v6, v1);
    v2 = v7;
    qword_1E5DD3EA420(v7, a1);
    v4 = sub_1E5DCC0CA20((__int64)v8, (__int64)"stuck");
    sub_1E5DCD4CE20(qword_1E5DD769670, v2, v4, 1);
    std::string::_string(v6);
    v1 += 40;
  }
  sub_1E5DCC0EAC0(v5);
}

