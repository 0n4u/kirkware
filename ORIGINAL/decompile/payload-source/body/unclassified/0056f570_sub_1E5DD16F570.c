// RVA 0x56f570  size 87 B  kind function
// class -
// symbol sub_1E5DD16F570  category unclassified
// body is Hex-Rays output, unmodified: 0056f570.c
// RVA 0x56F570  EA 0x1E5DD16F570  size 87
// name sub_1E5DD16F570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16F570(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  char v3; // dl

  v2 = *(_QWORD *)(a2 + 192) + *(int *)(**(_QWORD **)(a2 + 192) + 4LL);
  v3 = 4;
  if ( *(_QWORD *)(v2 + 72) )
    v3 = 0;
  sub_1E5DCC2F1F0(v2, *(_BYTE *)(v2 + 16) | v3 | 2, *(_DWORD *)(v2 + 20) == 2);
  return 0;
}

