// RVA 0x511490  size 88 B  kind function
// class -
// symbol sub_1E5DD111490  category unclassified
// body is Hex-Rays output, unmodified: 00511490.c
// RVA 0x511490  EA 0x1E5DD111490  size 88
// name sub_1E5DD111490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111490(int *a1, _QWORD *a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // r10d
  _DWORD *v5; // rax
  int v6; // ecx

  v4 = *a1;
  v5 = &unk_1E5DD205D50;
  v6 = 5;
  while ( v6 != v4 )
  {
    v6 = v5[4];
    v5 += 4;
    if ( !v6 )
      return 4294946944LL;
  }
  if ( !v5 )
    return 4294946944LL;
  *a2 = 3;
  if ( a4 < 3 )
    return 4294947072LL;
  *(_BYTE *)a3 = 3;
  *(_WORD *)(a3 + 1) = __ROR2__(*((_WORD *)v5 + 2), 8);
  return 0;
}

