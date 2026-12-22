// RVA 0x235300  size 119 B  kind function
// class -
// symbol sub_1E5DCE35300  category unclassified
// body is Hex-Rays output, unmodified: 00235300.c
// RVA 0x235300  EA 0x1E5DCE35300  size 119
// name sub_1E5DCE35300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCE35300(__int64 a1)
{
  int *v1; // rdx
  int v3; // esi

  v1 = *(int **)(a1 + 2176);
  v3 = v1[42];
  sub_1E5DCDFC560(v1 + 42, v1, *(_DWORD *)(a1 + 2184));
  if ( *(_BYTE *)(a1 + 984) )
  {
    if ( !*(_DWORD *)(a1 + 912) )
      sub_1E5DCE27B60(a1 + 808);
    ++*(_DWORD *)(a1 + 912);
  }
  return sub_1E5DCDFC560((int *)(*(_QWORD *)(a1 + 2176) + 168LL), *(int **)(a1 + 2176), v3);
}

