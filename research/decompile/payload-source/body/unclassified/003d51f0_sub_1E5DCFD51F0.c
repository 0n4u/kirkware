// RVA 0x3d51f0  size 394 B  kind function
// class -
// symbol sub_1E5DCFD51F0  category unclassified
// body is Hex-Rays output, unmodified: 003d51f0.c
// RVA 0x3D51F0  EA 0x1E5DCFD51F0  size 394
// name sub_1E5DCFD51F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD51F0(_DWORD *a1, int *a2, int *a3)
{
  int v3; // r11d
  int v5; // r9d
  int v6; // edx
  __int64 v7; // rbp
  int v8; // r10d
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // r8
  int v12; // r10d
  int v13; // r11d
  int v14; // r9d
  __int64 v15; // rdx
  __int64 result; // rax
  int v17; // ecx
  int v18; // ebx
  int v19; // r10d
  int v20; // r11d
  int v21; // eax
  int v22; // ecx
  char v23; // r8
  unsigned int v24; // r15d
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // r13
  __int64 v32; // rbp

  v3 = *a2;
  v5 = a2[1];
  v6 = *a3;
  v7 = (int)a1[19];
  v8 = a1[19];
  v9 = (int)a1[18];
  v10 = a1[7];
  v11 = (unsigned int)(4 * a3[1]);
  v12 = v8 >> 8;
  v13 = 4 * v3;
  v14 = 4 * v5;
  v15 = (unsigned int)(4 * v6);
  if ( (v12 < v10 || v14 >> 8 < v10 || (result = (unsigned int)((int)v11 >> 8), (int)result < v10))
    && ((v17 = a1[6], v12 >= v17) || v14 >> 8 >= v17 || (result = (unsigned int)((int)v11 >> 8), (int)result >= v17)) )
  {
    v18 = v13 - v9;
    v19 = v15 - (v13 - v9) - v13;
    v20 = v11 - (v14 - v7) - v14;
    v21 = -v19;
    if ( v19 > 0 )
      v21 = v19;
    v22 = v14 - (v11 - (v14 - v7));
    if ( v22 < 0 )
      v22 = v11 - (v14 - v7) - v14;
    if ( v21 < v22 )
      v21 = v22;
    if ( v21 > 64 )
    {
      v23 = 16;
      do
      {
        v21 = (unsigned int)v21 >> 2;
        --v23;
      }
      while ( (unsigned int)v21 > 0x40 );
      v24 = 0x10000u >> v23;
      v25 = (__int64)v19 << (2 * v23);
      v26 = (__int64)v20 << (2 * v23);
      v27 = 2 * v25;
      v28 = v25 + ((__int64)v18 << (v23 + 17));
      v29 = v9 << 32;
      v30 = v26 + ((__int64)(v14 - (int)v7) << (v23 + 17));
      v31 = 2 * v26;
      v32 = v7 << 32;
      do
      {
        v29 += v28;
        v32 += v30;
        v28 += v27;
        v30 += v31;
        result = sub_1E5DCFD5610(a1, v29 >> 32, v32 >> 32);
        --v24;
      }
      while ( v24 );
    }
    else
    {
      return sub_1E5DCFD5610(a1, v15, v11);
    }
  }
  else
  {
    a1[18] = v15;
    a1[19] = v11;
  }
  return result;
}

