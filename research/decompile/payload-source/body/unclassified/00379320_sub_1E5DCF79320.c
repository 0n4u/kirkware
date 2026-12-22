// RVA 0x379320  size 42 B  kind function
// class -
// symbol sub_1E5DCF79320  category unclassified
// body is Hex-Rays output, unmodified: 00379320.c
// RVA 0x379320  EA 0x1E5DCF79320  size 42
// name sub_1E5DCF79320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79320(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx

  v2 = a2;
  if ( a1 && (v4 = *(_QWORD *)(a1 + 8)) != 0 )
    return sub_1E5DCF79350(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 8LL), a1, v2);
  else
    return 6;
}

