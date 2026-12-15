// RVA 0x38a1c0  size 120 B  kind function
// class -
// symbol sub_1E5DCF8A1C0  category unclassified
// body is Hex-Rays output, unmodified: 0038a1c0.c
// RVA 0x38A1C0  EA 0x1E5DCF8A1C0  size 120
// name sub_1E5DCF8A1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8A1C0(__int64 a1, __int64 a2, unsigned __int16 a3, int a4)
{
  __int64 v5; // rbp

  v5 = a3;
  if ( *(_WORD *)(a1 + 462) )
    *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL * a3) += sub_1E5DCF77650(a4, *(__int16 *)(a1 + 462), *(_DWORD *)(a1 + 832));
  if ( *(_WORD *)(a1 + 464) )
    *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8 * v5 + 4) += sub_1E5DCF77650(a4, *(__int16 *)(a1 + 464), *(_DWORD *)(a1 + 832));
}

