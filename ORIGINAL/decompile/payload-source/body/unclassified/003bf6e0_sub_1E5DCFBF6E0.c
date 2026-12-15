// RVA 0x3bf6e0  size 399 B  kind function
// class -
// symbol sub_1E5DCFBF6E0  category unclassified
// body is Hex-Rays output, unmodified: 003bf6e0.c
// RVA 0x3BF6E0  EA 0x1E5DCFBF6E0  size 399
// name sub_1E5DCFBF6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF6E0(int *a1, int a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v5; // r10
  int v6; // esi
  int v7; // r14d
  int v9; // r12d
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  _DWORD *v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rbp
  unsigned int v15; // r13d
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+18h] BYREF
  __int64 v23; // [rsp+88h] [rbp+20h]

  v23 = a4;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( a3 < 0 )
  {
    v7 = a2 + a3;
    v9 = 3;
    if ( a3 != -21 )
    {
      v7 = a2;
      v9 = 1;
    }
    v6 = 0;
  }
  v10 = *a1;
  v11 = 0;
  v12 = *((_DWORD **)a1 + 1);
  if ( v10 )
  {
    while ( *v12 != v7 || v12[1] != v6 )
    {
      ++v11;
      v12 += 3;
      if ( v11 >= v10 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    v13 = a1[1];
    v14 = v10 + 1;
    if ( (unsigned int)v14 > v13 )
    {
      v15 = (v10 + 8) & 0xFFFFFFF8;
      *((_QWORD *)a1 + 1) = sub_1E5DCF7CD80(a4, 12, v13, v15, *((_QWORD *)a1 + 1), (int *)&v22);
      result = v22;
      if ( !v22 )
        a1[1] = v15;
      if ( (_DWORD)result )
        return result;
      v5 = v23;
    }
    v17 = *((_QWORD *)a1 + 1);
    v18 = 3 * v14;
    *a1 = v14;
    *(_DWORD *)(v17 + 4 * v18 - 12) = v7;
    *(_DWORD *)(v17 + 4 * v18 - 8) = v6;
    *(_DWORD *)(v17 + 4 * v18 - 4) = v9;
  }
  v19 = (unsigned int)a1[4];
  if ( (_DWORD)v19 )
  {
    v20 = *((_QWORD *)a1 + 3) + 8 * (3 * v19 - 3);
  }
  else
  {
    result = sub_1E5DCFC0490(a1 + 4, v5, &v21);
    if ( (_DWORD)result )
      return result;
    v20 = v21;
  }
  if ( v11 >= *(_DWORD *)v20 )
  {
    result = sub_1E5DCFC0400(v20, v11 + 1, v23);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)v20 = v11 + 1;
  }
  *(_BYTE *)(((unsigned __int64)v11 >> 3) + *(_QWORD *)(v20 + 8)) |= 128 >> (v11 & 7);
  if ( a5 )
    *a5 = v11;
  return 0;
}

