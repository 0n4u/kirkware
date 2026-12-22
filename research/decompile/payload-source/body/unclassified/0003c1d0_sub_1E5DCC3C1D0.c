// RVA 0x3c1d0  size 50 B  kind function
// class -
// symbol sub_1E5DCC3C1D0  category unclassified
// body is Hex-Rays output, unmodified: 0003c1d0.c
// RVA 0x3C1D0  EA 0x1E5DCC3C1D0  size 50
// name sub_1E5DCC3C1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3C1D0(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  for ( i = *(_QWORD **)a1; i != v1; i += 3 )
    sub_1E5DCC3BE00(i);
}

