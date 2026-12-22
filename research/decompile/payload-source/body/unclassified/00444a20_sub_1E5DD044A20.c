// RVA 0x444a20  size 31 B  kind function
// class -
// symbol sub_1E5DD044A20  category unclassified
// body is Hex-Rays output, unmodified: 00444a20.c
// RVA 0x444A20  EA 0x1E5DD044A20  size 31
// name sub_1E5DD044A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD044A20(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a1 + 360) & 0x400000) == 0 )
    sub_1E5DD044CD0(a1, a2);
  return sub_1E5DD045270(a1, a2);
}

