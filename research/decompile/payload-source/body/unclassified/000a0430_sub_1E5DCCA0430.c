// RVA 0xa0430  size 195 B  kind function
// class -
// symbol sub_1E5DCCA0430  category unclassified
// body is Hex-Rays output, unmodified: 000a0430.c
// RVA 0xA0430  EA 0x1E5DCCA0430  size 195
// name sub_1E5DCCA0430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA0430(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // [rsp+20h] [rbp-48h]
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  sub_1E5DCC29AA0(&v6, a1);
  v4 = 0;
  v3 = (_QWORD *)sub_1E5DCC0EAB0(a1 + 80);
  v5 = bxz::detail::bz_stream_wrapper::vfunc5(a1 + 80);
  while ( v3 != (_QWORD *)v5 )
  {
    if ( sub_1E5DCC120E0(v3, a2) )
      ++v4;
    v3 += 34;
  }
  v7 = v4;
  sub_1E5DCC29A90(&v6);
  return v7;
}

