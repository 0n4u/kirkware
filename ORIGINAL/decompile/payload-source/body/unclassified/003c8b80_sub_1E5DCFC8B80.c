// RVA 0x3c8b80  size 258 B  kind function
// class -
// symbol sub_1E5DCFC8B80  category unclassified
// body is Hex-Rays output, unmodified: 003c8b80.c
// RVA 0x3C8B80  EA 0x1E5DCFC8B80  size 258
// name sub_1E5DCFC8B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFC8B80(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v6; // r10
  unsigned __int8 *v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx

  v3 = *(_DWORD *)(a2 + 4);
  if ( v3 == *(_DWORD *)a2 )
    return 0;
  v6 = *(_QWORD *)(a1 + 1256);
  if ( !v6 )
    return 0;
  v7 = *(unsigned __int8 **)(a2 + 8);
  v8 = *(_QWORD *)(v6 + 48);
  v9 = (unsigned __int64)&v7[-(4 * v3) - 4];
  if ( v9 < v8 )
    return 0;
  if ( v9 >= v8 + (unsigned int)(4 * *(_DWORD *)(v6 + 40)) + 4LL )
    return 0;
  if ( (unsigned __int64)v7 < v8 )
    return 0;
  if ( (unsigned __int64)v7 > *(_QWORD *)(v6 + 128) + (unsigned __int64)*(unsigned int *)(v6 + 136) - 4 )
    return 0;
  v10 = v7[3];
  v11 = v7[2] | ((((unsigned __int64)*v7 << 8) | v7[1]) << 8);
  *(_BYTE *)(a3 + 8) = 0;
  v12 = *(_QWORD *)(v6 + 48) + (v10 | (v11 << 8));
  if ( v12 < *(_QWORD *)(v6 + 64) || v12 >= *(_QWORD *)(v6 + 128) + (unsigned __int64)*(unsigned int *)(v6 + 136) )
    return 0;
  *(_QWORD *)a3 = v12;
  ++*(_DWORD *)(a2 + 4);
  *(_QWORD *)(a2 + 8) = v7 + 4;
  return 1;
}

