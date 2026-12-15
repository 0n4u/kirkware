// RVA 0x41d2a0  size 142 B  kind function
// class -
// symbol sub_1E5DD01D2A0  category unclassified
// body is Hex-Rays output, unmodified: 0041d2a0.c
// RVA 0x41D2A0  EA 0x1E5DD01D2A0  size 142
// name sub_1E5DD01D2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD01D2A0(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  int v6; // ecx

  if ( a4 >= 4 && *(_DWORD *)a3 == 1381123373 )
  {
    *a5 = 45;
    return 1;
  }
  if ( *(_DWORD *)(a2 + 1848) != 2 )
  {
    if ( a4 < 3 )
    {
      if ( !a4 )
        return 0;
    }
    else if ( *(_WORD *)a3 == 20267 && *(_BYTE *)(a3 + 2) == 75 )
    {
      *a5 = 43;
      return 1;
    }
    if ( *(_BYTE *)a3 == 43 )
    {
      *a5 = 42;
      return 1;
    }
    return 0;
  }
  if ( !a4 || (v6 = 43, *(_BYTE *)a3 != 46) )
    v6 = 42;
  *a5 = v6;
  return 1;
}

