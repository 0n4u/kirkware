// RVA 0x3d61c0  size 349 B  kind function
// class -
// symbol sub_1E5DCFD61C0  category unclassified
// body is Hex-Rays output, unmodified: 003d61c0.c
// RVA 0x3D61C0  EA 0x1E5DCFD61C0  size 349
// name sub_1E5DCFD61C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD61C0(__int64 a1, int a2, int *a3, void (__fastcall *a4)(int *, __int64), int a5, int a6)
{
  int v6; // eax
  int v8; // ebx
  __int64 v10; // r15
  __int64 v11; // r12
  int v12; // ecx
  int v13; // ebp
  _DWORD *v14; // rdi
  __int64 v16; // rcx
  int v17; // eax
  int v18; // r9d
  int v19; // r10d
  int *v20; // r14
  int v21; // r11d
  __int64 v22; // rdx

  v6 = a3[1];
  v8 = a5;
  v10 = a2;
  v11 = 2LL * a2;
  v12 = a3[v11 + 1];
  if ( v6 < a5 )
    return 0;
  v13 = a6;
  if ( v12 > a6 )
    return 0;
  if ( v6 <= a6 )
    v13 = v6 & -*(_DWORD *)(a1 + 4);
  if ( v12 >= a5 )
  {
    v8 = -*(_DWORD *)(a1 + 4) & (v12 + *(_DWORD *)(a1 + 4) - 1);
    if ( v12 == v8 )
      v8 += *(_DWORD *)(a1 + 4);
  }
  if ( v13 < v8 )
    return 0;
  v14 = *(_DWORD **)(a1 + 48);
  if ( (unsigned __int64)&v14[((v13 - v8) >> *(_DWORD *)a1) + 1] < *(_QWORD *)(a1 + 40) )
  {
    v16 = a2;
    do
    {
      v17 = a3[1];
      v18 = *a3;
      if ( v17 <= v8 )
      {
        if ( v17 == v8 )
        {
          *v14++ = v18;
          v8 += *(_DWORD *)(a1 + 4);
        }
        a3 -= 2 * v16;
      }
      else
      {
        v19 = *(_DWORD *)(a1 + 16);
        v20 = &a3[v11];
        v21 = v17 - a3[v11 + 1];
        v22 = (unsigned int)(v18 - a3[v11]);
        if ( v21 > v19 || (int)v22 > v19 || a3[v11] - v18 > v19 )
        {
          a4(a3, v22);
          a3 = v20;
          v16 = v10;
        }
        else
        {
          v16 = v10;
          *v14++ = v18 - (int)v22 * (v17 - v8) / v21;
          v8 += *(_DWORD *)(a1 + 4);
          a3 = (int *)((char *)a3 - v11 * 4);
        }
      }
    }
    while ( v8 <= v13 );
    *(_QWORD *)(a1 + 48) = v14;
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 56) = 98;
    return 1;
  }
}

