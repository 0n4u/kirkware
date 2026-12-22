// RVA 0x26b310  size 256 B  kind function
// class -
// symbol sub_1E5DCE6B310  category unclassified
// body is Hex-Rays output, unmodified: 0026b310.c
// RVA 0x26B310  EA 0x1E5DCE6B310  size 256
// name sub_1E5DCE6B310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B310(__int64 a1, char a2)
{
  _QWORD *v2; // r8
  unsigned __int8 *v4; // rdx
  __int64 v5; // r10
  unsigned __int64 v6; // r9
  unsigned __int8 *v7; // rbx
  bool v8; // zf

  v2 = *(_QWORD **)(a1 + 216);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = v2 + 4;
    return 1;
  }
  v4 = (unsigned __int8 *)v2[3];
  v5 = v2[2];
  v6 = v2[1];
  v7 = *(unsigned __int8 **)(a1 + 32);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 != v7 )
  {
    do
    {
      ++*(_QWORD *)(a1 + 104);
      ++v4;
      ++v6;
      *(_QWORD *)(a1 + 40) = v4;
    }
    while ( v6 < *(_QWORD *)(v5 + 296) && v4 != v7 && (*(_BYTE *)(*v4 + v5 + 24) & 2) == 0 );
  }
  if ( *(_BYTE *)(v5 + 308) && v6 < *(_QWORD *)(v5 + 296) )
    *(_QWORD *)(a1 + 48) = v4;
  if ( v4 == v7 )
  {
    v8 = (*(_DWORD *)(a1 + 96) & 0x2000) == 0;
    *(_QWORD *)(a1 + 216) = v2 + 4;
    if ( !v8 && v4 != *(unsigned __int8 **)(a1 + 56) )
      *(_BYTE *)(a1 + 121) = 1;
    if ( (*(_DWORD *)(v5 + 280) & 2) != 0 )
    {
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v5 + 16);
      return 0;
    }
    return 1;
  }
  if ( v6 == *(_QWORD *)(v5 + 296) )
  {
    *(_QWORD *)(a1 + 216) = v2 + 4;
    if ( (*(_BYTE *)(*v4 + v5 + 24) & 2) == 0 )
      return 1;
  }
  else
  {
    v2[1] = v6;
    v2[3] = *(_QWORD *)(a1 + 40);
  }
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v5 + 16);
  return 0;
}

