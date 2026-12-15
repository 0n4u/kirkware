// RVA 0x51da60  size 123 B  kind function
// class -
// symbol sub_1E5DD11DA60  category unclassified
// body is Hex-Rays output, unmodified: 0051da60.c
// RVA 0x51DA60  EA 0x1E5DD11DA60  size 123
// name sub_1E5DD11DA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DA60(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned __int64 *a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi

  v8 = *(_QWORD *)(a1 + 8);
  if ( a3 == bxz::detail::bz_stream_wrapper::vfunc5(v8) )
    return sub_1E5DD11B3F0(v8, a7, a8, a5, a2, a4, a6);
  else
    return 4294950784LL;
}

