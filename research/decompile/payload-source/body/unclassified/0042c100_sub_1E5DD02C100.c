// RVA 0x42c100  size 76 B  kind function
// class -
// symbol sub_1E5DD02C100  category unclassified
// body is Hex-Rays output, unmodified: 0042c100.c
// RVA 0x42C100  EA 0x1E5DD02C100  size 76
// name sub_1E5DD02C100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02C100(__int64 a1, _BYTE *a2)
{
  unsigned int v3; // ecx

  v3 = sub_1E5DD026E70(a1, a2);
  if ( !*(_DWORD *)(a1 + 4400) )
    *(_DWORD *)(a1 + 4400) = 1;
  if ( !*(_DWORD *)(a1 + 4404) )
    *(_DWORD *)(a1 + 4404) = 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1720LL) = -1;
  return v3;
}

