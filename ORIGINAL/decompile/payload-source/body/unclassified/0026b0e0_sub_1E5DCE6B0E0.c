// RVA 0x26b0e0  size 178 B  kind function
// class -
// symbol sub_1E5DCE6B0E0  category unclassified
// body is Hex-Rays output, unmodified: 0026b0e0.c
// RVA 0x26B0E0  EA 0x1E5DCE6B0E0  size 178
// name sub_1E5DCE6B0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B0E0(__int64 a1, char a2)
{
  _QWORD *v2; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int8 *v7; // rcx

  v2 = *(_QWORD **)(a1 + 216);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = v2 + 4;
    return 1;
  }
  v5 = v2[2];
  v6 = v2[1] - *(_QWORD *)(v5 + 288);
  if ( (*(_DWORD *)(a1 + 96) & 0x2000) != 0 && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 32) )
    *(_BYTE *)(a1 + 121) = 1;
  v7 = (unsigned __int8 *)v2[3];
  while ( 1 )
  {
    ++*(_QWORD *)(a1 + 104);
    *(_QWORD *)(a1 + 40) = --v7;
    if ( !--v6 )
      break;
    if ( (*(_BYTE *)(*v7 + v5 + 24) & 2) != 0 )
    {
      v2[1] = v6 + *(_QWORD *)(v5 + 288);
      v2[3] = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v5 + 16);
      return 0;
    }
  }
  *(_QWORD *)(a1 + 216) = v2 + 4;
  if ( (*(_BYTE *)(*v7 + v5 + 24) & 2) == 0 )
    return 1;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v5 + 16);
  return 0;
}

