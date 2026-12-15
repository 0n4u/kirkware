// RVA 0x588da0  size 92 B  kind function
// class -
// symbol sub_1E5DD188DA0  category unclassified
// body is Hex-Rays output, unmodified: 00588da0.c
// RVA 0x588DA0  EA 0x1E5DD188DA0  size 92
// name sub_1E5DD188DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD188DA0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  char v3; // cl
  int v4; // ecx

  v2 = *(_QWORD *)(a2 + 272) + *(int *)(**(_QWORD **)(a2 + 272) + 4LL);
  v3 = 4;
  if ( *(_QWORD *)(v2 + 72) )
    v3 = 0;
  v4 = *(_BYTE *)(v2 + 16) & 0x13 | 4 | v3 & 0x17;
  *(_DWORD *)(v2 + 16) = v4;
  if ( (v4 & *(_DWORD *)(v2 + 20)) != 0 )
    sub_1E5DD0BE040(nullptr, nullptr);
  return 0;
}

