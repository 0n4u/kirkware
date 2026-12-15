// RVA 0x26d440  size 116 B  kind function
// class -
// symbol sub_1E5DCE6D440  category unclassified
// body is Hex-Rays output, unmodified: 0026d440.c
// RVA 0x26D440  EA 0x1E5DCE6D440  size 116
// name sub_1E5DCE6D440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D440(__int64 a1)
{
  unsigned __int8 *v1; // rbx
  __int64 v2; // r9

  v1 = *(unsigned __int8 **)(a1 + 40);
  if ( v1 == *(unsigned __int8 **)(a1 + 64) && (*(_DWORD *)(a1 + 96) & 0x100) == 0 )
    return 0;
  if ( !sub_1E5DCE6C570(*(_QWORD **)(a1 + 80), *(v1 - 1), *(_DWORD *)(a1 + 176)) )
    return 0;
  if ( !(v1 == *(unsigned __int8 **)(v2 + 32)
       ? (*(_BYTE *)(v2 + 96) & 0x20) == 0
       : !sub_1E5DCE6C570(*(_QWORD **)(v2 + 80), *v1, *(_DWORD *)(v2 + 176))) )
    return 0;
  *(_QWORD *)(v2 + 88) = *(_QWORD *)(*(_QWORD *)(v2 + 88) + 8LL);
  return 1;
}

