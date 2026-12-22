// RVA 0x49c154  size 152 B  kind function
// class -
// symbol sub_1E5DD09C154  category unclassified
// body is Hex-Rays output, unmodified: 0049c154.c
// RVA 0x49C154  EA 0x1E5DD09C154  size 152
// name sub_1E5DD09C154
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD09C154(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( MEMORY[0x1E5DCC00000] != 23117 )
    return 0;
  v2 = (_DWORD *)(0x1E5DCC00000LL + MEMORY[0x1E5DCC0003C]);
  if ( *v2 != 17744 || *(_WORD *)(0x1E5DCC00018LL + MEMORY[0x1E5DCC0003C]) != 523 )
    return 0;
  v3 = a1 - 0x1E5DCC00000LL;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)(0x1E5DCC00014LL + MEMORY[0x1E5DCC0003C]) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)(0x1E5DCC00006LL + MEMORY[0x1E5DCC0003C])];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 && v4[9] >= 0;
    v4 += 10;
  }
  v4 = nullptr;
  return v4 && v4[9] >= 0;
}

