// RVA 0x1ae2d0  size 148 B  kind function
// class -
// symbol sub_1E5DCDAE2D0  category unclassified
// body is Hex-Rays output, unmodified: 001ae2d0.c
// RVA 0x1AE2D0  EA 0x1E5DCDAE2D0  size 148
// name sub_1E5DCDAE2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDAE2D0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 i; // rdi

  v3 = *(_QWORD *)(a1 + 8);
  for ( i = a3 + 416; i != v3; i += 416 )
    sub_1E5DCDAED90(i - 416, i);
  sub_1E5DCCC1570(*(_QWORD *)(a1 + 8) - 416LL);
  *(_QWORD *)(a1 + 8) -= 416LL;
  *a2 = a3;
  return a2;
}

