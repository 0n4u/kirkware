// RVA 0x3be560  size 230 B  kind function
// class -
// symbol sub_1E5DCFBE560  category unclassified
// body is Hex-Rays output, unmodified: 003be560.c
// RVA 0x3BE560  EA 0x1E5DCFBE560  size 230
// name sub_1E5DCFBE560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE560(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int16 *v7; // rbx
  __int64 v9; // r10

  v3 = 0;
  if ( *(_BYTE *)(a1 + 88) )
    return 0;
  v7 = *(unsigned __int16 **)(a1 + 40);
  *(_BYTE *)(a1 + 88) = 1;
  if ( !v7 )
    return 3;
  if ( *(_BYTE *)(a1 + 89) )
  {
    v9 = *(_QWORD *)(a1 + 24);
    if ( *(unsigned __int16 *)(v9 + 24) + (unsigned int)*(unsigned __int16 *)(v9 + 96) + 1 <= *(_DWORD *)(v9 + 12)
      || (v3 = sub_1E5DCF75E70(v9, 0, 1)) == 0 )
    {
      if ( *v7 )
        *(_WORD *)(*((_QWORD *)v7 + 3) + 2LL * *v7 - 2) = v7[1] - 1;
      ++*v7;
    }
    if ( v3 )
      return v3;
    else
      return sub_1E5DCFB3E40(a1, a2, a3);
  }
  else
  {
    ++*v7;
    return sub_1E5DCFB3E40(a1, a2, a3);
  }
}

