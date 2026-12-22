// RVA 0x3fe120  size 67 B  kind function
// class -
// symbol sub_1E5DCFFE120  category unclassified
// body is Hex-Rays output, unmodified: 003fe120.c
// RVA 0x3FE120  EA 0x1E5DCFFE120  size 67
// name sub_1E5DCFFE120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE120(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)(a1 + 3400);
  if ( v2 && *v2 && *(_BYTE *)(a1 + 2627) != 1 )
  {
    sub_1E5DD0370D0();
    *(_BYTE *)(a1 + 3424) = 1;
  }
  return sub_1E5DCFFE230(a1 + 3384);
}

