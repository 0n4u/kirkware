// RVA 0x3b3ad0  size 326 B  kind function
// class -
// symbol sub_1E5DCFB3AD0  category unclassified
// body is Hex-Rays output, unmodified: 003b3ad0.c
// RVA 0x3B3AD0  EA 0x1E5DCFB3AD0  size 326
// name sub_1E5DCFB3AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3AD0(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int16 *v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // rdx
  _WORD *v12; // rsi
  __int64 v13; // rcx
  _BYTE *v14; // rbx
  int *v15; // rdi

  if ( *(_DWORD *)(a1 + 88) == 3 )
    return 0;
  v7 = *(unsigned __int16 **)(a1 + 40);
  *(_DWORD *)(a1 + 88) = 3;
  if ( !v7 )
    return 3;
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 92) )
  {
    ++*v7;
    goto LABEL_14;
  }
  v9 = *(_QWORD *)(a1 + 24);
  if ( *(unsigned __int16 *)(v9 + 24) + (unsigned int)*(unsigned __int16 *)(v9 + 96) + 1 > *(_DWORD *)(v9 + 12) )
  {
    v10 = sub_1E5DCF75E70(v9, 0, 1);
    if ( v10 )
      goto LABEL_13;
  }
  else
  {
    v10 = 0;
  }
  if ( *v7 )
    *(_WORD *)(*((_QWORD *)v7 + 3) + 2LL * *v7 - 2) = v7[1] - 1;
  ++*v7;
LABEL_13:
  if ( v10 )
    return v10;
LABEL_14:
  if ( *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 26LL)
     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 98LL)
     + 1 <= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL)
    || (v8 = sub_1E5DCF75E70(*(_QWORD *)(a1 + 24), 1, 0)) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 40);
    v12 = (_WORD *)(v11 + 2);
    if ( *(_BYTE *)(a1 + 92) )
    {
      v13 = (unsigned __int16)*v12;
      v14 = (_BYTE *)(v13 + *(_QWORD *)(v11 + 16));
      v15 = (int *)(*(_QWORD *)(v11 + 8) + 8 * v13);
      *v15 = (int)sub_1E5DCF79A50(a2) >> 16;
      v15[1] = (int)sub_1E5DCF79A50(a3) >> 16;
      *v14 = 1;
    }
    ++*v12;
  }
  return v8;
}

