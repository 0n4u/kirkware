// RVA 0x48ba70  size 181 B  kind function
// class -
// symbol sub_1E5DD08BA70  category unclassified
// body is Hex-Rays output, unmodified: 0048ba70.c
// RVA 0x48BA70  EA 0x1E5DD08BA70  size 181
// name sub_1E5DD08BA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08BA70(__int64 a1, __int64 a2)
{
  int v5; // eax

  if ( *(_DWORD *)a2 != 1484404733 || *(_WORD *)(a2 + 4) != 90 )
    return 7;
  if ( (unsigned int)sub_1E5DD091280(a2 + 6, 2, 0) != *(_DWORD *)(a2 + 8) )
    return 9;
  if ( *(_BYTE *)(a2 + 6) || (*(_BYTE *)(a2 + 7) & 0xF0) != 0 )
    return 8;
  *(_DWORD *)a1 = 0;
  v5 = *(_BYTE *)(a2 + 7) & 0xF;
  *(_QWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 16) = v5;
  return 0;
}

