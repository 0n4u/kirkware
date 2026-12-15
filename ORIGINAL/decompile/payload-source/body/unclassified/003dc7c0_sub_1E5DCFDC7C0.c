// RVA 0x3dc7c0  size 390 B  kind function
// class -
// symbol sub_1E5DCFDC7C0  category unclassified
// body is Hex-Rays output, unmodified: 003dc7c0.c
// RVA 0x3DC7C0  EA 0x1E5DCFDC7C0  size 390
// name sub_1E5DCFDC7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDC7C0(__int64 *a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int *v7; // rbx
  int v8; // esi
  __int64 v9; // r15
  int v10; // r14d
  char *v11; // rax
  bool v12; // zf
  int v13; // ebp
  char *v14; // rsi
  char *i; // rbx
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 0;
  if ( !a1 )
    return 33;
  if ( !a2 || !a3 )
    return 6;
  if ( a2 == a3 )
    return 0;
  v6 = *(_DWORD *)(a2 + 8);
  v7 = (int *)(a3 + 8);
  if ( v6 >= 0 )
  {
    if ( v6 <= 0 || *v7 >= 0 )
      goto LABEL_8;
  }
  else if ( *v7 <= 0 )
  {
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  v8 = 1;
LABEL_9:
  v9 = *a1;
  sub_1E5DCF7CD10(*a1, *(_QWORD *)(a3 + 16));
  *(_QWORD *)(a3 + 16) = 0;
  *(_OWORD *)a3 = *(_OWORD *)a2;
  *(_OWORD *)(a3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(a2 + 32);
  if ( v8 )
    *v7 = -*v7;
  if ( !*(_QWORD *)(a2 + 16) )
    return 0;
  v10 = -*(_DWORD *)(a2 + 8);
  if ( *(int *)(a2 + 8) > 0 )
    v10 = *(_DWORD *)(a2 + 8);
  v11 = (char *)sub_1E5DCF7CD80(v9, v10, 0, *(_DWORD *)a3, 0, (int *)&v16);
  v12 = v16 == 0;
  *(_QWORD *)(a3 + 16) = v11;
  if ( v12 )
  {
    if ( v8 )
    {
      v13 = *(_DWORD *)a3;
      v14 = *(char **)(a2 + 16);
      for ( i = &v11[v10 * (v13 - 1)]; v13; --v13 )
      {
        memmove(i, v14, v10);
        v14 += v10;
        i -= v10;
      }
    }
    else
    {
      memmove(v11, *(const void **)(a2 + 16), *(_DWORD *)a2 * v10);
    }
  }
  return v16;
}

