// RVA 0x3c8570  size 386 B  kind function
// class -
// symbol sub_1E5DCFC8570  category unclassified
// body is Hex-Rays output, unmodified: 003c8570.c
// RVA 0x3C8570  EA 0x1E5DCFC8570  size 386
// name sub_1E5DCFC8570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFC8570(__int64 a1, unsigned int a2, int *a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int8 *v10; // r9
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned __int8 *v14; // r11
  unsigned int v15; // r9d
  int v17; // r8d
  int v18; // r9d
  unsigned __int16 v19; // cx
  int v20; // edx
  unsigned int v21; // ecx
  unsigned __int8 *v22; // rax
  unsigned int v23; // edx

  v5 = *(_QWORD *)(a1 + 1256);
  if ( !v5 )
    return 0;
  v10 = *(unsigned __int8 **)(a5 + 8);
  if ( v10 )
  {
LABEL_13:
    if ( *(_DWORD *)(a5 + 4) >= *(_DWORD *)a5 )
      return 0;
    if ( (unsigned __int64)v10 < *(_QWORD *)(v5 + 16) )
      return 0;
    if ( (unsigned __int64)v10 >= *(_QWORD *)(v5 + 128) + (unsigned __int64)*(unsigned int *)(v5 + 136) )
      return 0;
    *(_QWORD *)(a5 + 8) = v10 + 2;
    *a3 = v10[1] | (*v10 << 8);
    v22 = *(unsigned __int8 **)(a5 + 8);
    *(_QWORD *)(a5 + 8) = v22 + 2;
    v23 = v22[1] | (*v22 << 8);
    *a4 = v23;
    if ( (unsigned int)*a3 >= *(_DWORD *)(a1 + 16) || v23 != 0xFFFF && v23 >= *(unsigned __int16 *)(a1 + 904) )
      return 0;
    ++*(_DWORD *)(a5 + 4);
    return 1;
  }
  v11 = 0;
  *(_DWORD *)(a5 + 4) = 0;
  v12 = *(unsigned __int16 *)(v5 + 2);
  if ( !*(_WORD *)(v5 + 2) )
    return 0;
  while ( 1 )
  {
    v13 = v11 + ((v12 - v11) >> 1);
    v14 = (unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 6 * v13);
    v15 = v14[1] | (*v14 << 8);
    if ( v15 >= a2 )
      break;
    v11 = v13 + 1;
LABEL_8:
    if ( v11 >= v12 )
      return 0;
  }
  if ( v15 > a2 )
  {
    v12 = v11 + ((v12 - v11) >> 1);
    goto LABEL_8;
  }
  v17 = v14[2];
  v18 = v14[3];
  v19 = _byteswap_ushort(*((_WORD *)v14 + 2));
  if ( v19 )
  {
    v20 = v19;
    *(_DWORD *)a5 = v19;
    v21 = 4 * (v18 | (v17 << 8));
    if ( v21 + 4 * v20 <= *(_DWORD *)(v5 + 136) )
    {
      v10 = (unsigned __int8 *)(*(_QWORD *)(v5 + 16) + v21);
      *(_QWORD *)(a5 + 8) = v10;
      goto LABEL_13;
    }
  }
  return 0;
}

