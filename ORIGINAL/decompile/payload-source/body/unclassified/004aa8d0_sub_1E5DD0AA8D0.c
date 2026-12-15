// RVA 0x4aa8d0  size 112 B  kind function
// class -
// symbol sub_1E5DD0AA8D0  category unclassified
// body is Hex-Rays output, unmodified: 004aa8d0.c
// RVA 0x4AA8D0  EA 0x1E5DD0AA8D0  size 112
// name sub_1E5DD0AA8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA8D0(__int64 a1, int a2)
{
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1336) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 1412) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 1412) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_DWORD *)(a1 + 1580) = a2;
  return sub_1E5DD0A02D0(a1 + 1336);
}

