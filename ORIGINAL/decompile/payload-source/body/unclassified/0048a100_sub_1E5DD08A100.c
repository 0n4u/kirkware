// RVA 0x48a100  size 127 B  kind function
// class -
// symbol sub_1E5DD08A100  category unclassified
// body is Hex-Rays output, unmodified: 0048a100.c
// RVA 0x48A100  EA 0x1E5DD08A100  size 127
// name sub_1E5DD08A100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A100(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx

  if ( *(_DWORD *)a1 )
    return 8;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 - 4 > 0x3FFFFFFFCLL )
    return 11;
  if ( (v4 & 3) != 0 )
    return 11;
  *(_DWORD *)(a2 + 4) = (v4 >> 2) - 1;
  if ( *(_DWORD *)(a1 + 16) > 0xFu )
    return 11;
  *(_BYTE *)(a2 + 8) = 0;
  *(_BYTE *)(a2 + 9) = *(_BYTE *)(a1 + 16);
  *(_DWORD *)a2 = sub_1E5DD091280(a2 + 4, 6, 0);
  *(_WORD *)(a2 + 10) = 23129;
  return 0;
}

