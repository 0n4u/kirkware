// RVA 0x13f9b0  size 430 B  kind function
// class -
// symbol sub_1E5DCD3F9B0  category unclassified
// body is Hex-Rays output, unmodified: 0013f9b0.c
// RVA 0x13F9B0  EA 0x1E5DCD3F9B0  size 430
// name sub_1E5DCD3F9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD3F9B0(int a1, int a2)
{
  __int64 v2; // [rsp+20h] [rbp-C8h]
  __int64 v3; // [rsp+28h] [rbp-C0h]
  __int64 v4; // [rsp+38h] [rbp-B0h]
  __int64 v5; // [rsp+58h] [rbp-90h]
  __int64 v6; // [rsp+80h] [rbp-68h]
  _QWORD v7[3]; // [rsp+88h] [rbp-60h] BYREF
  _BYTE v8[32]; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+C0h] [rbp-28h] BYREF

  sub_1E5DCD465C0();
  sub_1E5DCD3D510(qword_1E5DD769870);
  dword_1E5DD3EA644 = a1;
  dword_1E5DD3EA648 = a2;
  sub_1E5DCC57020(v7);
  v2 = sub_1E5DCC0EAB0((__int64)v7);
  v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v7);
  while ( v2 != v4 )
  {
    v3 = *(_QWORD *)(v2 + 32);
    v5 = sub_1E5DCC0CA20((__int64)v8, (__int64)"paint");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD769878, v3, v5) )
    {
      qword_1E5DD3EA590(v3);
      qword_1E5DD3EA590(v3);
      v6 = sub_1E5DCC0CA20((__int64)v9, (__int64)"paint");
      sub_1E5DCD4CE20(qword_1E5DD769878, v3, v6, 2);
    }
    v2 += 40;
  }
  sub_1E5DCC0EAC0(v7);
}

