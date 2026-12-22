// RVA 0x3d1750  size 300 B  kind function
// class -
// symbol sub_1E5DCFD1750  category unclassified
// body is Hex-Rays output, unmodified: 003d1750.c
// RVA 0x3D1750  EA 0x1E5DCFD1750  size 300
// name sub_1E5DCFD1750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1750(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // r9d
  __int64 v4; // rsi
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int8 *v8; // rdx
  unsigned __int8 *v9; // r11
  int v10; // r8d
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  unsigned __int8 *v14; // r11
  unsigned int v15; // eax

  v2 = *(_DWORD *)(a1 + 48);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 24);
  if ( a2 >= v2 )
    return 0xFFFFFFFFLL;
  v6 = 2 * v2 + 2;
  v7 = 2 * v2;
  while ( 1 )
  {
    v8 = (unsigned __int8 *)(v4 + 2 * v3 + 14LL);
    v9 = &v8[v6 + v7];
    v10 = v8[1] | (*v8 << 8);
    *(_DWORD *)(a1 + 60) = v10;
    v11 = (v8[v6] << 8) | v8[v6 + 1];
    *(_DWORD *)(a1 + 56) = v11;
    v12 = (__int16)(*v9 << 8);
    v13 = v9[1];
    v14 = &v9[v7];
    *(_DWORD *)(a1 + 64) = v13 | v12;
    v15 = v14[1] | (*v14 << 8);
    if ( v3 >= v2 - 1 && v11 == 0xFFFF && v10 == 0xFFFF )
    {
      if ( !v15 )
        goto LABEL_12;
      if ( (unsigned __int64)&v14[v15 + 2] > *(_QWORD *)(*(_QWORD *)a1 + 656LL)
                                           + (unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 664LL) )
      {
        *(_DWORD *)(a1 + 64) = 1;
LABEL_12:
        *(_DWORD *)(a1 + 52) = v3;
        *(_QWORD *)(a1 + 72) = 0;
        return 0;
      }
    }
    if ( v15 != 0xFFFF )
      break;
    if ( ++v3 >= v2 )
      return 0xFFFFFFFFLL;
  }
  if ( !v15 )
    goto LABEL_12;
  *(_DWORD *)(a1 + 52) = v3;
  *(_QWORD *)(a1 + 72) = &v14[v15];
  return 0;
}

