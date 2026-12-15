// RVA 0x3a9a30  size 138 B  kind function
// class -
// symbol sub_1E5DCFA9A30  category unclassified
// body is Hex-Rays output, unmodified: 003a9a30.c
// RVA 0x3A9A30  EA 0x1E5DCFA9A30  size 138
// name sub_1E5DCFA9A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA9A30(__int64 a1, char *a2)
{
  int v2; // esi
  int v3; // ebx
  char v6; // bp
  _QWORD *i; // rdi

  v2 = *(_DWORD *)(a1 + 576);
  v3 = 0;
  if ( v2 <= 0 )
    return 0;
  v6 = *a2;
  for ( i = *(_QWORD **)(a1 + 584); v6 != *(_BYTE *)*i || (unsigned int)sub_1E5DD16BEE0(a2, *i); ++i )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return sub_1E5DD0C6A98(*(_QWORD *)(*(_QWORD *)(a1 + 592) + 8LL * v3), 0, 10);
}

