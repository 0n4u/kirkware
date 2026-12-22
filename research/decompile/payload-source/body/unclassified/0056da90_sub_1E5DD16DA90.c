// RVA 0x56da90  size 91 B  kind function
// class -
// symbol sub_1E5DD16DA90  category unclassified
// body is Hex-Rays output, unmodified: 0056da90.c
// RVA 0x56DA90  EA 0x1E5DD16DA90  size 91
// name sub_1E5DD16DA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16DA90(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax

  v2 = *(_QWORD *)(a2 + 128);
  v3 = *(int *)(*(_QWORD *)v2 + 4LL);
  v4 = 4;
  if ( *(_QWORD *)(v3 + v2 + 72) )
    v4 = 0;
  v5 = (*(_DWORD *)(v3 + v2 + 16) | v4) & 0x13 | 4;
  *(_DWORD *)(v3 + v2 + 16) = v5;
  if ( (v5 & *(_DWORD *)(v3 + v2 + 20)) != 0 )
    sub_1E5DD0BE040(nullptr, nullptr);
  return 0;
}

