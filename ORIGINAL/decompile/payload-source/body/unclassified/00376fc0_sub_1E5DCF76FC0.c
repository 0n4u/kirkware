// RVA 0x376fc0  size 329 B  kind function
// class -
// symbol sub_1E5DCF76FC0  category unclassified
// body is Hex-Rays output, unmodified: 00376fc0.c
// RVA 0x376FC0  EA 0x1E5DCF76FC0  size 329
// name sub_1E5DCF76FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76FC0(__int64 a1, _DWORD *a2, char a3, _DWORD *a4)
{
  int v8; // eax
  int v9; // r11d
  int v10; // r8d
  int v11; // edx
  int v12; // r9d
  int v13; // edx
  int v14; // r9d
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  int v17; // r10d
  int v18; // edx
  _DWORD *i; // rcx

  if ( (*(_BYTE *)(a1 + 8) & 2) == 0 )
    return 35;
  if ( *a2 )
    return 7;
  v8 = a2[3];
  v9 = a2[1];
  if ( v8 )
    v10 = (v8 * v9 + 36) / 72;
  else
    v10 = a2[1];
  v11 = a2[4];
  v12 = a2[2];
  if ( v11 )
    v13 = (v11 * v12 + 36) / 72;
  else
    v13 = a2[2];
  if ( v9 )
  {
    if ( !v12 )
      v13 = v10;
  }
  else if ( v12 )
  {
    v10 = v13;
  }
  v14 = v10 + 32;
  v15 = (v13 + 32) & 0xFFFFFFC0;
  v16 = v14 & 0xFFFFFFC0;
  if ( !v16 )
    return 23;
  if ( !v15 )
    return 23;
  v17 = *(_DWORD *)(a1 + 40);
  v18 = 0;
  if ( v17 <= 0 )
    return 23;
  for ( i = (_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL);
        v15 != ((i[1] + 32) & 0xFFFFFFC0) || v16 != ((*i + 32) & 0xFFFFFFC0) && !a3;
        i += 4 )
  {
    if ( ++v18 >= v17 )
      return 23;
  }
  if ( a4 )
    *a4 = v18;
  return 0;
}

