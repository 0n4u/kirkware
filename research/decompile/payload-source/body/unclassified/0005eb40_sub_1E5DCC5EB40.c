// RVA 0x5eb40  size 226 B  kind function
// class -
// symbol sub_1E5DCC5EB40  category unclassified
// body is Hex-Rays output, unmodified: 0005eb40.c
// RVA 0x5EB40  EA 0x1E5DCC5EB40  size 226
// name sub_1E5DCC5EB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5EB40(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-78h]
  __int64 v3; // [rsp+40h] [rbp-58h]
  _QWORD *v4; // [rsp+50h] [rbp-48h]
  _QWORD v5[3]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v6[40]; // [rsp+70h] [rbp-28h] BYREF

  sub_1E5DCC55E50(a1);
  sub_1E5DCC57020(v5);
  v2 = sub_1E5DCC0EAB0((__int64)v5);
  v3 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v5);
  while ( v2 != v3 )
  {
    sub_1E5DCC5E440(a1, *(_QWORD *)(v2 + 32));
    v4 = (_QWORD *)sub_1E5DCC0F400((__int64)v6, v2);
    sub_1E5DCC55A20(a1, -2, v4);
    v2 += 40;
  }
  sub_1E5DCC0EAC0(v5);
  return 1;
}

