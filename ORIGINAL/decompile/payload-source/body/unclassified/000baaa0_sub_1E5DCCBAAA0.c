// RVA 0xbaaa0  size 98 B  kind function
// class -
// symbol sub_1E5DCCBAAA0  category unclassified
// body is Hex-Rays output, unmodified: 000baaa0.c
// RVA 0xBAAA0  EA 0x1E5DCCBAAA0  size 98
// name sub_1E5DCCBAAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBAAA0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-28h]
  __int64 v3; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)(sub_1E5DCCBA5D0(a1, 1u) + 24) + 32LL;
  v2 = qword_1E5DD3EA2A0(a1, 2);
  bxz::detail::bz_stream_wrapper::vfunc10(v3, v2);
  return 0;
}

