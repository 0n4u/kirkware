// RVA 0x3d2a20  size 406 B  kind function
// class -
// symbol sub_1E5DCFD2A20  category unclassified
// body is Hex-Rays output, unmodified: 003d2a20.c
// RVA 0x3D2A20  EA 0x1E5DCFD2A20  size 406
// name sub_1E5DCFD2A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD2A20(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, int a4, int a5, int a6)
{
  char *v6; // rax
  unsigned __int8 *v7; // rsi
  unsigned int v9; // r10d
  __int16 v11; // r13
  unsigned int v12; // edi
  unsigned int i; // ebx
  int v14; // r8d
  int v15; // r9d
  int v16; // edx
  char v18; // [rsp+30h] [rbp-48h]
  unsigned __int8 v19; // [rsp+31h] [rbp-47h]
  char v20; // [rsp+80h] [rbp+8h]
  unsigned __int8 v21; // [rsp+88h] [rbp+10h]
  char v22; // [rsp+90h] [rbp+18h]

  v6 = *(char **)(a1 + 24);
  v7 = a2 + 2;
  v9 = 0;
  v11 = v6[4];
  v20 = v6[6];
  v21 = v6[8];
  v22 = v6[10];
  v19 = v6[14];
  v18 = v6[12];
  if ( (unsigned __int64)(a2 + 2) > a3 )
    return 3;
  v12 = a2[1] | (*a2 << 8);
  if ( (unsigned __int64)&v7[4 * v12] > a3 )
    return 3;
  for ( i = 0; i < v12; ++i )
  {
    v14 = a4 + (char)v7[2];
    v15 = a5 + (char)v7[3];
    v16 = v7[1] | (*v7 << 8);
    v7 += 4;
    v9 = sub_1E5DCFD2BC0(a1, v16, v14, v15, a6 + 1, 0);
    if ( v9 )
      break;
  }
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 4LL) = v11;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 6LL) = v20;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 8LL) = v21;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 10LL) = v22;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 12LL) = v18;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 14LL) = v19;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 2LL) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 4LL);
  **(_WORD **)(a1 + 24) = **(unsigned __int8 **)(a1 + 16);
  return v9;
}

