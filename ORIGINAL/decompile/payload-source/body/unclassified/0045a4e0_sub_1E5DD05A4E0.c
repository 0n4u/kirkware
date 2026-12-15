// RVA 0x45a4e0  size 72 B  kind function
// class -
// symbol sub_1E5DD05A4E0  category unclassified
// body is Hex-Rays output, unmodified: 0045a4e0.c
// RVA 0x45A4E0  EA 0x1E5DD05A4E0  size 72
// name sub_1E5DD05A4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A4E0(__int64 a1, _OWORD *a2)
{
  __int128 v4; // xmm1
  _OWORD v5[4]; // [rsp+20h] [rbp-58h] BYREF

  sub_1E5DD055560(a1, (__int64)v5);
  v4 = v5[1];
  *a2 = v5[0];
  a2[1] = v4;
  return 0;
}

