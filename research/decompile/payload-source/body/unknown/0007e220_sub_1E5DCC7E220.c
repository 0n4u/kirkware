// RVA 0x7e220  size 103 B  kind function
// class -
// symbol sub_1E5DCC7E220  category unknown
// body is Hex-Rays output, unmodified: 0007e220.c
// RVA 0x7E220  EA 0x1E5DCC7E220  size 103
// name sub_1E5DCC7E220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7E220(__int64 a1, _QWORD *a2)
{
  __m128i v5[2]; // [rsp+28h] [rbp-20h] BYREF

  v5[0].m128i_i32[0] = 0;
  v5[0].m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7D7D0(a1, a2, (__int64)v5);
  if ( v5[0].m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"weakly_canonical", v5, (__int64)a2);
  return a1;
}

