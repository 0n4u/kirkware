// RVA 0x3d7430  size 260 B  kind function
// class -
// symbol sub_1E5DCFD7430  category unclassified
// body is Hex-Rays output, unmodified: 003d7430.c
// RVA 0x3D7430  EA 0x1E5DCFD7430  size 260
// name sub_1E5DCFD7430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD7430(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  int v7; // edx
  int v8; // eax
  int v9; // r8d

  v2 = *(_QWORD *)(a1 + 88);
  if ( !v2 || *(_DWORD *)(v2 + 20) )
  {
    v5 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 88) = v5;
    *(_QWORD *)(a1 + 48) = v5 + 36;
    if ( (unsigned __int64)(v5 + 36) >= *(_QWORD *)(a1 + 40) )
    {
      *(_DWORD *)(a1 + 56) = 98;
      return 1;
    }
    *(_DWORD *)(v5 + 20) = 0;
  }
  *(_WORD *)(*(_QWORD *)(a1 + 88) + 28LL) = *(unsigned __int8 *)(a1 + 60);
  if ( a2 == 1 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 88) + 28LL) |= 8u;
    if ( (-*(_DWORD *)(a1 + 4) & (*(_DWORD *)(a1 + 4) + *(_DWORD *)(a1 + 68) - 1)) - *(_DWORD *)(a1 + 68) >= *(_DWORD *)(a1 + 8) )
      *(_WORD *)(*(_QWORD *)(a1 + 88) + 28LL) |= 0x20u;
    v7 = -*(_DWORD *)(a1 + 4) & (*(_DWORD *)(a1 + 68) + *(_DWORD *)(a1 + 4) - 1);
  }
  else
  {
    if ( a2 != 2 )
    {
      *(_DWORD *)(a1 + 56) = 20;
      return 1;
    }
    if ( *(_DWORD *)(a1 + 68) - (*(_DWORD *)(a1 + 68) & -*(_DWORD *)(a1 + 4)) >= *(_DWORD *)(a1 + 8) )
      *(_WORD *)(*(_QWORD *)(a1 + 88) + 28LL) |= 0x10u;
    v7 = *(_DWORD *)(a1 + 68) & -*(_DWORD *)(a1 + 4);
  }
  v8 = *(_DWORD *)(a1 + 76);
  v9 = *(_DWORD *)(a1 + 72);
  if ( v7 <= v8 )
    v8 = v7;
  if ( v8 >= v9 )
    v9 = v8;
  *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL) = v9 >> *(_DWORD *)a1;
  if ( *(_DWORD *)(a1 + 68) == v9 )
  {
    **(_DWORD **)(a1 + 48) = *(_DWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 48) += 4LL;
  }
  *(_DWORD *)(a1 + 112) = a2;
  return 0;
}

