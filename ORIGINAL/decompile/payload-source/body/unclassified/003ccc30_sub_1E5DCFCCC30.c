// RVA 0x3ccc30  size 86 B  kind function
// class -
// symbol sub_1E5DCFCCC30  category unclassified
// body is Hex-Rays output, unmodified: 003ccc30.c
// RVA 0x3CCC30  EA 0x1E5DCFCCC30  size 86
// name sub_1E5DCFCCC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFCCC30(__int64 a1, unsigned __int8 *a2, __int64 a3, char a4)
{
  unsigned int v4; // eax
  unsigned __int8 *v5; // rdx
  int v6; // ecx

  if ( (unsigned __int64)a2 < *(_QWORD *)(a1 + 64) )
    return 0;
  if ( (unsigned __int64)a2 > (unsigned __int64)*(unsigned int *)(a1 + 136) + *(_QWORD *)(a1 + 128) - 3LL )
    return 0;
  v4 = *a2;
  if ( v4 > 2 )
    return 0;
  v5 = a2 + 3;
  *(_DWORD *)a3 = v4;
  v6 = *(v5 - 1) | (*(v5 - 2) << 8);
  *(_QWORD *)(a3 + 16) = v5;
  *(_DWORD *)(a3 + 8) = v6;
  *(_DWORD *)(a3 + 12) = 0;
  *(_BYTE *)(a3 + 24) = a4;
  return 1;
}

