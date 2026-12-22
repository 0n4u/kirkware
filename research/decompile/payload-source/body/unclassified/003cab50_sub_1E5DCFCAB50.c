// RVA 0x3cab50  size 95 B  kind function
// class -
// symbol sub_1E5DCFCAB50  category unclassified
// body is Hex-Rays output, unmodified: 003cab50.c
// RVA 0x3CAB50  EA 0x1E5DCFCAB50  size 95
// name sub_1E5DCFCAB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCAB50(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4, unsigned int *a5)
{
  unsigned int v5; // eax
  __int64 v7; // rdx

  if ( !a4 || !a5 )
    return 6;
  v5 = *(unsigned __int16 *)(a1 + 244);
  if ( a3 )
  {
    if ( a2 >= v5 )
      return 142;
    v7 = 2LL * a2;
    *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 248) + 8 * v7);
    *a4 = *(_DWORD *)(*(_QWORD *)(a1 + 248) + 8 * v7 + 8);
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 248) + 8 * v7 + 12);
  }
  *a5 = v5;
  return 0;
}

