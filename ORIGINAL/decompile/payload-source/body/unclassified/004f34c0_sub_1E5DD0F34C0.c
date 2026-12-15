// RVA 0x4f34c0  size 217 B  kind function
// class -
// symbol sub_1E5DD0F34C0  category unclassified
// body is Hex-Rays output, unmodified: 004f34c0.c
// RVA 0x4F34C0  EA 0x1E5DD0F34C0  size 217
// name sub_1E5DD0F34C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F34C0(__int64 a1, int a2)
{
  int *v2; // rbx
  int v3; // ebp
  int v6; // r8d
  int i; // r10d
  __int64 v8; // rax
  int v9; // r8d
  int v10; // esi
  const void *v11; // rdx
  int v12; // edi
  int v13; // eax
  int v14; // r10d

  v2 = *(int **)(a1 + 808);
  v3 = a2;
  v6 = v2[4];
  for ( i = v2[5]; v6 != i; v6 = v2[4] )
  {
    v8 = v2[2];
    v9 = v6 - i;
    v10 = *(_DWORD *)(a1 + 100) - v3;
    v11 = (const void *)(*(_QWORD *)&v2[2 * v8 + 6] + v2[3]);
    v13 = v2[v8 + 39] - v2[v8 + 38] - v2[3];
    v12 = v13;
    if ( v9 <= v13 )
      v13 = v9;
    if ( v13 <= v10 )
      v10 = v13;
    memmove((void *)(*(_QWORD *)(a1 + 136) + v3), v11, v10);
    v14 = v2[5];
    v3 += v10;
    v2[3] += v10;
    i = v10 + v14;
    v2[5] = i;
    if ( v10 == v12 )
    {
      ++v2[2];
      v2[3] = 0;
    }
    if ( v3 == *(_DWORD *)(a1 + 100) )
      break;
  }
  return (unsigned int)(v3 - a2);
}

