// RVA 0x39cf20  size 190 B  kind function
// class -
// symbol sub_1E5DCF9CF20  category unclassified
// body is Hex-Rays output, unmodified: 0039cf20.c
// RVA 0x39CF20  EA 0x1E5DCF9CF20  size 190
// name sub_1E5DCF9CF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 __fastcall sub_1E5DCF9CF20(__int64 a1, unsigned int a2)
{
  unsigned __int8 *v4; // rcx
  unsigned __int8 result; // al
  unsigned __int8 *v6; // r8
  unsigned int v7; // r9d
  unsigned int v8; // edx

  v4 = *(unsigned __int8 **)(a1 + 8);
  if ( !v4 )
    return 0;
  if ( !*(_BYTE *)a1 )
    return v4[a2];
  if ( *(_BYTE *)a1 != 3 )
    return 0;
  if ( a2 - *(_DWORD *)(a1 + 20) < *(_DWORD *)(a1 + 24) )
    return *(_BYTE *)(a1 + 28);
  v6 = v4 + 2;
  v7 = v4[1] | (*v4 << 8);
  while ( 1 )
  {
    if ( a2 < v7 )
      return 0;
    result = *v6;
    v6 += 3;
    v8 = *(v6 - 1) | (*(v6 - 2) << 8);
    if ( a2 < v8 )
      break;
    v7 = *(v6 - 1) | (*(v6 - 2) << 8);
    if ( v6 >= &v4[*(unsigned int *)(a1 + 16)] )
      return 0;
  }
  *(_DWORD *)(a1 + 24) = v8 - v7;
  *(_DWORD *)(a1 + 20) = v7;
  *(_BYTE *)(a1 + 28) = result;
  return result;
}

