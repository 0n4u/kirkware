// RVA 0x5052f0  size 149 B  kind function
// class -
// symbol sub_1E5DD1052F0  category unclassified
// body is Hex-Rays output, unmodified: 005052f0.c
// RVA 0x5052F0  EA 0x1E5DD1052F0  size 149
// name sub_1E5DD1052F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1052F0(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  _QWORD *v4; // r9
  unsigned __int64 v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // r9
  _QWORD *i; // rdx

  v2 = *(unsigned __int16 *)(a1 + 10);
  if ( *(_WORD *)(a1 + 10) )
  {
    v4 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v2 - 1));
    do
    {
      if ( *v4 )
        break;
      --v4;
      --v2;
    }
    while ( v2 );
  }
  v5 = *(unsigned __int16 *)(a2 + 10);
  if ( v5 )
  {
    v6 = (_QWORD *)(*(_QWORD *)a2 + 8 * (v5 - 1));
    do
    {
      if ( *v6 )
        break;
      --v6;
      --v5;
    }
    while ( v5 );
  }
  if ( v2 <= v5 )
  {
    if ( v2 < v5 )
      return 0xFFFFFFFFLL;
    if ( !v2 )
      return 0;
    v7 = *(_QWORD *)a2 - *(_QWORD *)a1;
    for ( i = (_QWORD *)(*(_QWORD *)a1 - 8LL + 8 * v2); *i <= *(_QWORD *)((char *)i + v7); --i )
    {
      if ( *i < *(_QWORD *)((char *)i + v7) )
        return 0xFFFFFFFFLL;
      if ( !--v2 )
        return 0;
    }
  }
  return 1;
}

