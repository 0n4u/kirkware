// RVA 0x3b3ed0  size 324 B  kind function
// class -
// symbol sub_1E5DCFB3ED0  category unclassified
// body is Hex-Rays output, unmodified: 003b3ed0.c
// RVA 0x3B3ED0  EA 0x1E5DCFB3ED0  size 324
// name sub_1E5DCFB3ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3ED0(__int64 a1, int a2, int a3)
{
  unsigned int v3; // esi
  unsigned __int16 *v7; // rbx
  _BYTE *v8; // rbp
  __int64 *v9; // r14
  __int64 v10; // r9
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx
  int *v14; // rdx
  __int64 v15; // rax

  v3 = 0;
  if ( *(_BYTE *)(a1 + 88) )
    return 0;
  v7 = *(unsigned __int16 **)(a1 + 40);
  v8 = (_BYTE *)(a1 + 89);
  v9 = (__int64 *)(a1 + 40);
  *(_BYTE *)(a1 + 88) = 1;
  if ( *(_BYTE *)(a1 + 89) )
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( *(unsigned __int16 *)(v10 + 24) + (unsigned int)*(unsigned __int16 *)(v10 + 96) + 1 > *(_DWORD *)(v10 + 12) )
    {
      v11 = sub_1E5DCF75E70(v10, 0, 1);
      if ( v11 )
        goto LABEL_10;
    }
    else
    {
      v11 = 0;
    }
    if ( *v7 )
      *(_WORD *)(*((_QWORD *)v7 + 3) + 2LL * *v7 - 2) = v7[1] - 1;
    ++*v7;
    v9 = (__int64 *)(a1 + 40);
    v8 = (_BYTE *)(a1 + 89);
LABEL_10:
    if ( v11 )
      return v11;
    goto LABEL_11;
  }
  ++*v7;
LABEL_11:
  if ( *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 26LL)
     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 98LL)
     + 1 <= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL)
    || (v3 = sub_1E5DCF75E70(*(_QWORD *)(a1 + 24), 1, 0)) == 0 )
  {
    v12 = *v9;
    if ( *v8 )
    {
      v13 = *(unsigned __int16 *)(v12 + 2);
      v14 = (int *)(*(_QWORD *)(v12 + 8) + 8 * v13);
      v15 = *(_QWORD *)(v12 + 16);
      *v14 = a2 >> 10;
      v14[1] = a3 >> 10;
      *(_BYTE *)(v15 + v13) = 1;
    }
    ++*(_WORD *)(v12 + 2);
  }
  return v3;
}

