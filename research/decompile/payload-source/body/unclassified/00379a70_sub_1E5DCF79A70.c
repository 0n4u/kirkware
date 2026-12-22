// RVA 0x379a70  size 97 B  kind function
// class -
// symbol sub_1E5DCF79A70  category unclassified
// body is Hex-Rays output, unmodified: 00379a70.c
// RVA 0x379A70  EA 0x1E5DCF79A70  size 97
// name sub_1E5DCF79A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79A70(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r9

  if ( !a1 )
    return 35;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 1970170211 )
      return sub_1E5DCF7BBD0(a1, a2, a1);
  }
  else if ( !*(_DWORD *)(a1 + 56) )
  {
    return 6;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( !v4 )
    return 38;
  v5 = v4 + 8LL * *(int *)(a1 + 56);
  if ( v4 >= v5 )
    return 6;
  while ( *(_DWORD *)(*(_QWORD *)v4 + 8LL) != (_DWORD)a2 )
  {
    v4 += 8LL;
    if ( v4 >= v5 )
      return 6;
  }
  *(_QWORD *)(a1 + 136) = *(_QWORD *)v4;
  return 0;
}

