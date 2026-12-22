// RVA 0x48a180  size 99 B  kind function
// class -
// symbol sub_1E5DD08A180  category unclassified
// body is Hex-Rays output, unmodified: 0048a180.c
// RVA 0x48A180  EA 0x1E5DD08A180  size 99
// name sub_1E5DD08A180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A180(_DWORD *a1, __int64 a2)
{
  if ( *a1 )
    return 8;
  *(_DWORD *)a2 = 1484404733;
  *(_WORD *)(a2 + 4) = 90;
  if ( a1[4] > 0xFu )
    return 11;
  *(_BYTE *)(a2 + 6) = 0;
  *(_BYTE *)(a2 + 7) = *((_BYTE *)a1 + 16);
  *(_DWORD *)(a2 + 8) = sub_1E5DD091280(a2 + 6, 2, 0);
  return 0;
}

