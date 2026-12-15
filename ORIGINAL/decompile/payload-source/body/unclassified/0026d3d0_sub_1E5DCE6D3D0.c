// RVA 0x26d3d0  size 112 B  kind function
// class -
// symbol sub_1E5DCE6D3D0  category unclassified
// body is Hex-Rays output, unmodified: 0026d3d0.c
// RVA 0x26D3D0  EA 0x1E5DCE6D3D0  size 112
// name sub_1E5DCE6D3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D3D0(__int64 a1)
{
  unsigned __int8 *v1; // r11
  __int64 v2; // r9
  __int64 v3; // r11
  int v4; // eax
  bool v5; // zf

  v1 = *(unsigned __int8 **)(a1 + 40);
  if ( v1 == *(unsigned __int8 **)(a1 + 32) || !sub_1E5DCE6C570(*(_QWORD **)(a1 + 80), *v1, *(_DWORD *)(a1 + 176)) )
    return 0;
  if ( v3 != *(_QWORD *)(v2 + 64) || (v4 = *(_DWORD *)(v2 + 96), (v4 & 0x100) != 0) )
    v5 = !sub_1E5DCE6C570(*(_QWORD **)(v2 + 80), *(_BYTE *)(v3 - 1), *(_DWORD *)(v2 + 176));
  else
    v5 = (v4 & 0x10) == 0;
  if ( !v5 )
    return 0;
  *(_QWORD *)(v2 + 88) = *(_QWORD *)(*(_QWORD *)(v2 + 88) + 8LL);
  return 1;
}

