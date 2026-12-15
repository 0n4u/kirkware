// RVA 0x3fb6b0  size 123 B  kind function
// class -
// symbol sub_1E5DCFFB6B0  category unclassified
// body is Hex-Rays output, unmodified: 003fb6b0.c
// RVA 0x3FB6B0  EA 0x1E5DCFFB6B0  size 123
// name sub_1E5DCFFB6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCFFB6B0(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCFFDD10(a2 + 32);
  sub_1E5DCFFDB20(a1 + 48, a2, a2 + 32);
  if ( *(_DWORD *)(a2 + 96) != 3 )
  {
    *(_DWORD *)(a2 + 96) = 3;
    sub_1E5DD032D10(a2);
  }
  v5 = *(_OWORD *)sub_1E5DD010AE0(&v5);
  return sub_1E5DCFFB440(a2, &v5, 0, 8);
}

