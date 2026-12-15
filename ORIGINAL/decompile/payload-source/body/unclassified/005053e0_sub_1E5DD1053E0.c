// RVA 0x5053e0  size 218 B  kind function
// class -
// symbol sub_1E5DD1053E0  category unclassified
// body is Hex-Rays output, unmodified: 005053e0.c
// RVA 0x5053E0  EA 0x1E5DD1053E0  size 218
// name sub_1E5DD1053E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1053E0(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  _QWORD *v5; // r9
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int16 v9; // ax
  bool v10; // cc
  __int64 v11; // r9
  _QWORD *i; // rcx

  v2 = *(unsigned __int16 *)(a1 + 10);
  if ( *(_WORD *)(a1 + 10) )
  {
    v5 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v2 - 1));
    do
    {
      if ( *v5 )
        break;
      --v5;
      --v2;
    }
    while ( v2 );
  }
  v6 = *(unsigned __int16 *)(a2 + 10);
  if ( *(_WORD *)(a2 + 10) )
  {
    v7 = (_QWORD *)(*(_QWORD *)a2 + 8 * (v6 - 1));
    do
    {
      if ( *v7 )
        break;
      --v7;
      --v6;
    }
    while ( v6 );
  }
  if ( v2 )
  {
    if ( v2 > v6 )
      return (unsigned int)*(__int16 *)(a1 + 8);
  }
  else if ( !v6 )
  {
    return 0;
  }
  if ( v6 > v2 )
    return (unsigned int)-*(__int16 *)(a2 + 8);
  v9 = *(_WORD *)(a1 + 8);
  if ( v9 <= 0 )
  {
    v10 = *(_WORD *)(a2 + 8) <= 0;
  }
  else
  {
    v10 = *(_WORD *)(a2 + 8) <= 0;
    if ( *(__int16 *)(a2 + 8) < 0 )
      return 1;
  }
  if ( !v10 && v9 < 0 )
    return 0xFFFFFFFFLL;
  if ( !v2 )
    return 0;
  v11 = *(_QWORD *)a2 - *(_QWORD *)a1;
  for ( i = (_QWORD *)(*(_QWORD *)a1 - 8LL + 8 * v2); *i <= *(_QWORD *)((char *)i + v11); --i )
  {
    if ( *i < *(_QWORD *)((char *)i + v11) )
      return (unsigned int)-*(__int16 *)(a1 + 8);
    if ( !--v2 )
      return 0;
  }
  return (unsigned int)*(__int16 *)(a1 + 8);
}

