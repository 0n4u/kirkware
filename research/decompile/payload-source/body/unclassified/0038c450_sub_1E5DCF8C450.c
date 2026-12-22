// RVA 0x38c450  size 77 B  kind function
// class -
// symbol sub_1E5DCF8C450  category unclassified
// body is Hex-Rays output, unmodified: 0038c450.c
// RVA 0x38C450  EA 0x1E5DCF8C450  size 77
// name sub_1E5DCF8C450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8C450(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rsi
  int v6; // eax

  v4 = a2;
  sub_1E5DCF8C370(a1);
  if ( !*(_DWORD *)(a1 + 24) )
  {
    v6 = sub_1E5DCF8A050(a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4 * v4) += sub_1E5DCF753E0(a3, v6);
  }
}

