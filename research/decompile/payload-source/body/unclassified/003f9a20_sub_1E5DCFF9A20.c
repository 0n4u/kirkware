// RVA 0x3f9a20  size 46 B  kind function
// class -
// symbol sub_1E5DCFF9A20  category unclassified
// body is Hex-Rays output, unmodified: 003f9a20.c
// RVA 0x3F9A20  EA 0x1E5DCFF9A20  size 46
// name sub_1E5DCFF9A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9A20(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 24) )
    sub_1E5DCFFDD10(a1 + 64);
  *(_QWORD *)(a1 + 24) = 0;
  return sub_1E5DCFF9B40(a1);
}

