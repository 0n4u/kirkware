// RVA 0x3e12b0  size 52 B  kind function
// class -
// symbol sub_1E5DCFE12B0  category unclassified
// body is Hex-Rays output, unmodified: 003e12b0.c
// RVA 0x3E12B0  EA 0x1E5DCFE12B0  size 52
// name sub_1E5DCFE12B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE12B0(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d

  v3 = a3 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
      a2 += *(_QWORD *)(a1 + 112);
  }
  else
  {
    a2 += *(_QWORD *)(a1 + 136);
  }
  if ( a2 < 0 || a2 > *(_QWORD *)(a1 + 112) )
    return 1;
  *(_QWORD *)(a1 + 136) = a2;
  return 0;
}

