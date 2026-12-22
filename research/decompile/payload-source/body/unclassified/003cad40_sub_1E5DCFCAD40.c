// RVA 0x3cad40  size 212 B  kind function
// class -
// symbol sub_1E5DCFCAD40  category unclassified
// body is Hex-Rays output, unmodified: 003cad40.c
// RVA 0x3CAD40  EA 0x1E5DCFCAD40  size 212
// name sub_1E5DCFCAD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFCAD40(__int64 a1, __int16 a2, int *a3, int *a4)
{
  int v4; // r10d
  __int64 v6; // rdx
  __int64 v7; // rax

  *a3 = -1;
  v4 = 0;
  *a4 = -1;
  if ( *(_WORD *)(a1 + 464) )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(a1 + 488);
      if ( *(_WORD *)(v7 + v6 + 6) == a2 && *(_WORD *)(v7 + v6 + 8) )
      {
        if ( *(_WORD *)(v7 + v6) == 3 && *(_WORD *)(v7 + v6 + 2) <= 1u && (*(_WORD *)(v7 + v6 + 4) == 1033 || *a3 == -1) )
          *a3 = v4;
        if ( *(_WORD *)(v7 + v6) == 1 && !*(_WORD *)(v7 + v6 + 2) && (!*(_WORD *)(v7 + v6 + 4) || *a4 == -1) )
          *a4 = v4;
      }
      ++v4;
      v6 += 24;
    }
    while ( v4 < *(unsigned __int16 *)(a1 + 464) );
  }
  return *a3 >= 0 || *a4 >= 0;
}

