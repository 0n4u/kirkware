// RVA 0x42acb0  size 97 B  kind function
// class -
// symbol sub_1E5DD02ACB0  category unclassified
// body is Hex-Rays output, unmodified: 0042acb0.c
// RVA 0x42ACB0  EA 0x1E5DD02ACB0  size 97
// name sub_1E5DD02ACB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD02ACB0(__int64 a1, int a2)
{
  if ( !*(_BYTE *)(a1 + 2640) || a2 < 400 || *(_QWORD *)(a1 + 4392) && !*(_BYTE *)(a1 + 4946) && a2 == 416 )
    return 0;
  if ( a2 == 401 )
  {
    if ( !*(_QWORD *)(a1 + 4904) )
      return 1;
  }
  else if ( a2 != 407 || !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 954LL) )
  {
    return 1;
  }
  return *(_BYTE *)(a1 + 4957);
}

