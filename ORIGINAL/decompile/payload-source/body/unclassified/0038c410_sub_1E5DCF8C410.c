// RVA 0x38c410  size 60 B  kind function
// class -
// symbol sub_1E5DCF8C410  category unclassified
// body is Hex-Rays output, unmodified: 0038c410.c
// RVA 0x38C410  EA 0x1E5DCF8C410  size 60
// name sub_1E5DCF8C410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8C410(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rsi

  v4 = a2;
  sub_1E5DCF8C370(a1);
  if ( !*(_DWORD *)(a1 + 24) )
    *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v4) += a3;
}

