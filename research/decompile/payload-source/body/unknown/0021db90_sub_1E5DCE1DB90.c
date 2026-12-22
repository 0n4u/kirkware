// RVA 0x21db90  size 140 B  kind function
// class -
// symbol sub_1E5DCE1DB90  category unknown
// body is Hex-Rays output, unmodified: 0021db90.c
// RVA 0x21DB90  EA 0x1E5DCE1DB90  size 140
// name sub_1E5DCE1DB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE1DB90()
{
  __int64 v0; // rax
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx

  v0 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= (int)v0 )
    return 0;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( (*(_DWORD *)(v1 + 20) & 0x10000000) != 0 )
    return 0;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19160);
  v3 = 56 * v0;
  if ( *(_DWORD *)(v1 + 344) != *(_DWORD *)(v2 + 56 * v0 + 24) )
    return 0;
  v4 = *(_QWORD *)(v2 + v3 + 8);
  if ( !v4 || (*(_DWORD *)(v4 + 20) & 0x10000000) == 0 )
    return 0;
  v5 = *(_QWORD *)(v2 + v3 + 8);
  do
  {
    v6 = v5;
    v5 = *(_QWORD *)(*(_QWORD *)(v5 + 888) + 896LL);
  }
  while ( v6 != v5 );
  if ( v5 != v1 )
  {
    while ( v4 != v1 )
    {
      if ( v4 != v5 )
      {
        v4 = *(_QWORD *)(v4 + 872);
        if ( v4 )
          continue;
      }
      return 0;
    }
  }
  return 1;
}

