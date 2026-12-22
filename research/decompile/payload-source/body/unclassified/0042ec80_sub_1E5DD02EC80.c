// RVA 0x42ec80  size 76 B  kind function
// class -
// symbol sub_1E5DD02EC80  category unclassified
// body is Hex-Rays output, unmodified: 0042ec80.c
// RVA 0x42EC80  EA 0x1E5DD02EC80  size 76
// name sub_1E5DD02EC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD02EC80(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rax

  v3 = (_QWORD *)(*(_QWORD *)(a1 + 456) + 40LL);
  v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v3);
  if ( v4 > a2 )
    return (_BYTE *)sub_1E5DCFE8600((__int64)v3, v4 - a2);
  else
    return sub_1E5DCFE85C0(v3);
}

