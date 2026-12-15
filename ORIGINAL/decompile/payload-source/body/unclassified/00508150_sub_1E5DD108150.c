// RVA 0x508150  size 44 B  kind function
// class -
// symbol sub_1E5DD108150  category unclassified
// body is Hex-Rays output, unmodified: 00508150.c
// RVA 0x508150  EA 0x1E5DD108150  size 44
// name sub_1E5DD108150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD108150(__int64 a1, unsigned __int64 a2)
{
  if ( (unsigned __int64)*(unsigned __int16 *)(a1 + 10) << 6 > a2 )
    return (*(_QWORD *)(*(_QWORD *)a1 + 8 * (a2 >> 6)) >> (a2 & 0x3F)) & 1LL;
  else
    return 0;
}

