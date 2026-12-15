// RVA 0x55920  size 76 B  kind function
// class -
// symbol sub_1E5DCC55920  category unknown
// body is Hex-Rays output, unmodified: 00055920.c
// RVA 0x55920  EA 0x1E5DCC55920  size 76
// name sub_1E5DCC55920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55920(__int64 a1, int a2)
{
  if ( a2 <= 0 )
    return *(_QWORD *)(a1 + 40) + 8LL * a2;
  else
    return *(_QWORD *)(a1 + 32) + 8LL * (a2 - 1);
}

