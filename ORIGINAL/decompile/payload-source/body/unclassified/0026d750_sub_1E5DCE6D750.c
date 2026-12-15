// RVA 0x26d750  size 75 B  kind function
// class -
// symbol sub_1E5DCE6D750  category unclassified
// body is Hex-Rays output, unmodified: 0026d750.c
// RVA 0x26D750  EA 0x1E5DCE6D750  size 75
// name sub_1E5DCE6D750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D750(__int64 a1)
{
  unsigned __int8 *v1; // r8
  __int64 v3; // r9
  __int64 v4; // rcx

  v1 = *(unsigned __int8 **)(a1 + 40);
  if ( v1 == *(unsigned __int8 **)(a1 + 32) )
    return 0;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *v1;
  if ( *(_BYTE *)(a1 + 120) )
    LOBYTE(v4) = *(_BYTE *)(**(_QWORD **)(a1 + 80) + v4 + 260);
  if ( !*(_BYTE *)((unsigned __int8)v4 + v3 + 16) )
    return 0;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(a1 + 40) = v1 + 1;
  return 1;
}

