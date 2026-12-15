// RVA 0x564840  size 43 B  kind function
// class -
// symbol sub_1E5DD164840  category unclassified
// body is Hex-Rays output, unmodified: 00564840.c
// RVA 0x564840  EA 0x1E5DD164840  size 43
// name sub_1E5DD164840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD164840(__int64 a1)
{
  __int64 v1; // rdx

  if ( *(_WORD *)a1 == 23117 && (v1 = a1 + *(int *)(a1 + 60), *(_DWORD *)v1 == 17744) )
    return *(_WORD *)(v1 + 24) == 523;
  else
    return 0;
}

