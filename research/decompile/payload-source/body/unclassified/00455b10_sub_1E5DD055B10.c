// RVA 0x455b10  size 188 B  kind function
// class -
// symbol sub_1E5DD055B10  category unclassified
// body is Hex-Rays output, unmodified: 00455b10.c
// RVA 0x455B10  EA 0x1E5DD055B10  size 188
// name sub_1E5DD055B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD055B10(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  if ( a3 )
    *a3 = 32;
  if ( a5 > 0x1FFFFFFFFFFFFFFFLL || a7 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DD055D90(a1);
  return (*off_1E5DD2F7690)(a1, a2, 32, a4, a5, a6, a7, a9, a10);
}

