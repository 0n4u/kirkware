// RVA 0x3d72c0  size 367 B  kind function
// class -
// symbol sub_1E5DCFD72C0  category unclassified
// body is Hex-Rays output, unmodified: 003d72c0.c
// RVA 0x3D72C0  EA 0x1E5DCFD72C0  size 367
// name sub_1E5DCFD72C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD72C0(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // ebx
  int v11; // ebp
  int v12; // ebp
  _DWORD *v13; // rdi
  int v14; // edx
  int v16; // r14d
  int v17; // r15d
  int v18; // ebx
  int v19; // eax
  int v20; // esi
  _DWORD *v21; // rdi
  int v22; // ebx
  int v23; // r15d
  int v24; // ebx
  int v25; // eax
  int v26; // r15d
  int v27; // ecx

  v8 = a6;
  if ( a5 < a6 )
    return 0;
  v11 = a7;
  if ( a3 > a7 )
    return 0;
  if ( a5 <= a7 )
    v11 = a5 & -*(_DWORD *)(a1 + 4);
  if ( a3 >= a6 )
  {
    v8 = -*(_DWORD *)(a1 + 4) & (*(_DWORD *)(a1 + 4) + a3 - 1);
    if ( a3 == v8 )
      v8 += *(_DWORD *)(a1 + 4);
  }
  if ( v11 < v8 )
    return 0;
  v12 = (v11 - v8) >> *(_DWORD *)a1;
  v13 = *(_DWORD **)(a1 + 48);
  v14 = v12 + 1;
  if ( (unsigned __int64)&v13[v12 + 1] < *(_QWORD *)(a1 + 40) )
  {
    v16 = a5 - a3;
    v17 = a4 - a2;
    if ( a4 == a2 )
    {
      do
      {
        *v13++ = a2;
        --v14;
      }
      while ( v14 );
      *(_QWORD *)(a1 + 48) = v13;
      return 0;
    }
    else
    {
      v18 = v8 - a3;
      v19 = sub_1E5DCF776E0(v18, v17, v16);
      v20 = v19 + a2;
      *v13 = v20;
      v21 = v13 + 1;
      if ( v12 )
      {
        v22 = v17 * v18;
        v23 = *(_DWORD *)(a1 + 4) * v17;
        v24 = v22 - v16 * v19;
        v25 = v23 / v16;
        v26 = v23 % v16;
        v27 = 1;
        if ( a4 < v20 )
        {
          v24 = -v24;
          v27 = -1;
          v26 = -v26;
        }
        do
        {
          v20 += v25;
          v24 += v26;
          if ( v24 >= v16 )
          {
            v24 -= v16;
            v20 += v27;
          }
          *v21++ = v20;
          --v12;
        }
        while ( v12 );
      }
      *(_QWORD *)(a1 + 48) = v21;
      return 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 56) = 98;
    return 1;
  }
}

