// RVA 0x44dc20  size 206 B  kind function
// class -
// symbol sub_1E5DD04DC20  category unclassified
// body is Hex-Rays output, unmodified: 0044dc20.c
// RVA 0x44DC20  EA 0x1E5DD04DC20  size 206
// name sub_1E5DD04DC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DC20(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        signed int *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  signed int v9; // r9d

  if ( !a1 || !a2 )
    return 0;
  if ( a3 )
    *a3 = *(_DWORD *)a2;
  if ( a4 )
    *a4 = *(_DWORD *)(a2 + 4);
  v9 = *(unsigned __int8 *)(a2 + 36);
  if ( a5 )
    *a5 = v9;
  if ( a6 )
    *a6 = *(unsigned __int8 *)(a2 + 37);
  if ( a8 )
    *a8 = *(unsigned __int8 *)(a2 + 38);
  if ( a9 )
    *a9 = *(unsigned __int8 *)(a2 + 39);
  if ( a7 )
    *a7 = *(unsigned __int8 *)(a2 + 40);
  sub_1E5DD046190(
    a1,
    *(_DWORD *)a2,
    *(_DWORD *)(a2 + 4),
    v9,
    *(unsigned __int8 *)(a2 + 37),
    *(unsigned __int8 *)(a2 + 40),
    *(unsigned __int8 *)(a2 + 38),
    *(unsigned __int8 *)(a2 + 39));
  return 1;
}

