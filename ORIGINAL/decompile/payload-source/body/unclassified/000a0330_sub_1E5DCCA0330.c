// RVA 0xa0330  size 254 B  kind function
// class -
// symbol sub_1E5DCCA0330  category unclassified
// body is Hex-Rays output, unmodified: 000a0330.c
// RVA 0xA0330  EA 0x1E5DCCA0330  size 254
// name sub_1E5DCCA0330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCA0330(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  _QWORD v7[4]; // [rsp+48h] [rbp-20h] BYREF

  sub_1E5DCC29AA0(v7, a1);
  v7[1] = sub_1E5DCC29BD0(a2);
  v3 = sub_1E5DCCCE1A0(a1 + 80);
  sub_1E5DCCCE2A0(a2, v3);
  v5 = (_QWORD *)sub_1E5DCC0EAB0(a1 + 80);
  v6 = bxz::detail::bz_stream_wrapper::vfunc5(a1 + 80);
  while ( v5 != (_QWORD *)v6 )
  {
    if ( sub_1E5DCC120E0(v5, a3) )
      sub_1E5DCCCE3A0(a2, v5);
    v5 += 34;
  }
  sub_1E5DCC29A90(v7);
  return a2;
}

