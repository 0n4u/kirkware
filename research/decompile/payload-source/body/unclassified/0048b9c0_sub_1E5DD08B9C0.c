// RVA 0x48b9c0  size 173 B  kind function
// class -
// symbol sub_1E5DD08B9C0  category unclassified
// body is Hex-Rays output, unmodified: 0048b9c0.c
// RVA 0x48B9C0  EA 0x1E5DD08B9C0  size 173
// name sub_1E5DD08B9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B9C0(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(a2 + 10) != 23129 )
    return 7;
  if ( (unsigned int)sub_1E5DD091280(a2 + 4, 6, 0) != *(_DWORD *)a2 )
    return 9;
  if ( *(_BYTE *)(a2 + 8) || (*(_BYTE *)(a2 + 9) & 0xF0) != 0 )
    return 8;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 16) = *(_BYTE *)(a2 + 9) & 0xF;
  *(_QWORD *)(a1 + 8) = 4LL * *(unsigned int *)(a2 + 4) + 4;
  return 0;
}

