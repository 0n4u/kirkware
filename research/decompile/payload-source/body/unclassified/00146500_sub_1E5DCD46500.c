// RVA 0x146500  size 188 B  kind function
// class -
// symbol sub_1E5DCD46500  category unclassified
// body is Hex-Rays output, unmodified: 00146500.c
// RVA 0x146500  EA 0x1E5DCD46500  size 188
// name sub_1E5DCD46500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD46500(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)a1 )
    return 1;
  if ( sub_1E5DCC29BA0((_QWORD *)(a1 + 16)) || *(int *)(a1 + 8) <= 0 || *(int *)(a1 + 12) <= 0 )
    return 0;
  v2 = sub_1E5DCC0EAB0(a1 + 16);
  *(_QWORD *)a1 = sub_1E5DCE046F0(*(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 12), v2);
  return *(_QWORD *)a1 != 0;
}

