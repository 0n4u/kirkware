// RVA 0x26d300  size 153 B  kind function
// class -
// symbol sub_1E5DCE6D300  category unclassified
// body is Hex-Rays output, unmodified: 0026d300.c
// RVA 0x26D300  EA 0x1E5DCE6D300  size 153
// name sub_1E5DCE6D300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D300(__int64 a1)
{
  unsigned __int8 *v1; // rbx
  __int64 v2; // r9
  char v3; // di
  int v4; // eax
  int v6; // r8d
  _QWORD *v7; // rcx

  v1 = *(unsigned __int8 **)(a1 + 40);
  v2 = a1;
  if ( v1 == *(unsigned __int8 **)(a1 + 32) )
  {
    if ( (*(_BYTE *)(a1 + 96) & 0x20) != 0 )
      return 0;
    v3 = 0;
  }
  else
  {
    v3 = sub_1E5DCE6C570(*(_QWORD **)(a1 + 80), *v1, *(_DWORD *)(a1 + 176));
  }
  if ( v1 != *(unsigned __int8 **)(v2 + 64) || (v4 = *(_DWORD *)(v2 + 96), (v4 & 0x100) != 0) )
  {
    v6 = *(_DWORD *)(v2 + 176);
    v7 = *(_QWORD **)(v2 + 80);
    *(_QWORD *)(v2 + 40) = v1 - 1;
    v3 ^= sub_1E5DCE6C570(v7, *(v1 - 1), v6);
    *(_QWORD *)(v2 + 40) = v1;
  }
  else if ( (v4 & 0x10) != 0 )
  {
    return 0;
  }
  if ( !v3 )
    return 0;
  *(_QWORD *)(v2 + 88) = *(_QWORD *)(*(_QWORD *)(v2 + 88) + 8LL);
  return 1;
}

