// RVA 0x4fd100  size 99 B  kind function
// class -
// symbol sub_1E5DD0FD100  category unclassified
// body is Hex-Rays output, unmodified: 004fd100.c
// RVA 0x4FD100  EA 0x1E5DD0FD100  size 99
// name sub_1E5DD0FD100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FD100(__int64 a1, int a2)
{
  memset((void *)(a1 + 16), 0, 0x230u);
  if ( (a2 & 0xFFFFFF00) - 134217984 <= 0x400 || a2 == 134219273 )
    return sub_1E5DD0FCDB0(a1, a2);
  else
    return 4294967162LL;
}

