// RVA 0x38a0e0  size 211 B  kind function
// class -
// symbol sub_1E5DCF8A0E0  category unclassified
// body is Hex-Rays output, unmodified: 0038a0e0.c
// RVA 0x38A0E0  EA 0x1E5DCF8A0E0  size 211
// name sub_1E5DCF8A0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8A0E0(__int64 a1, __int64 a2, unsigned __int16 a3, int a4)
{
  __int64 v5; // rdi
  int v8; // eax
  bool v9; // zf

  v5 = a3;
  if ( *(_WORD *)(a1 + 462) )
  {
    v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL);
    if ( v8 == 40 )
      v9 = *(_BYTE *)(a1 + 923) == 0;
    else
      v9 = v8 == 35;
    if ( v9 )
      *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL * a3) += sub_1E5DCF77650(a4, *(__int16 *)(a1 + 462), *(_DWORD *)(a1 + 832));
    *(_BYTE *)(*(_QWORD *)(a2 + 40) + v5) |= 8u;
  }
  if ( *(_WORD *)(a1 + 464) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
      || !*(_BYTE *)(a1 + 923)
      || !*(_BYTE *)(a1 + 924)
      || !*(_BYTE *)(a1 + 925) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8 * v5 + 4) += sub_1E5DCF77650(
                                                          a4,
                                                          *(__int16 *)(a1 + 464),
                                                          *(_DWORD *)(a1 + 832));
    }
    *(_BYTE *)(*(_QWORD *)(a2 + 40) + v5) |= 0x10u;
  }
}

