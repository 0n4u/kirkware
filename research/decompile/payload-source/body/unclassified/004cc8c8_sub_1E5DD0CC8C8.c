// RVA 0x4cc8c8  size 53 B  kind function
// class -
// symbol sub_1E5DD0CC8C8  category unclassified
// body is Hex-Rays output, unmodified: 004cc8c8.c
// RVA 0x4CC8C8  EA 0x1E5DD0CC8C8  size 53
// name sub_1E5DD0CC8C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC8C8(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  if ( a1 && a2 )
    return sub_1E5DD0CCEB8(a1, *a2, 0);
  *(_DWORD *)sub_1E5DD0C5C70() = 22;
  sub_1E5DD0C1FD4(v2);
  return 0xFFFFFFFFLL;
}

