// RVA 0x3b6ab0  size 312 B  kind function
// class -
// symbol sub_1E5DCFB6AB0  category unclassified
// body is Hex-Rays output, unmodified: 003b6ab0.c
// RVA 0x3B6AB0  EA 0x1E5DCFB6AB0  size 312
// name sub_1E5DCFB6AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6AB0(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _WORD *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // r8
  __int64 v14; // rdx
  _WORD *v15; // r9
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _DWORD *v19; // r8
  __int64 v20; // rdx
  _WORD *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  _DWORD *v25; // r8

  v2 = *(_QWORD *)(a1 + 56);
  if ( !*(_BYTE *)(v2 + 88) && (result = sub_1E5DCFBE560(*(_QWORD *)(a1 + 56), *a2, a2[1]), (_DWORD)result)
    || (v7 = *(_QWORD *)(v2 + 24),
        result = *(unsigned __int16 *)(v7 + 26),
        (unsigned int)result + *(unsigned __int16 *)(v7 + 98) + 3 > *(_DWORD *)(v7 + 8))
    && (result = sub_1E5DCF75E70(v7, 3, 0), (_DWORD)result) )
  {
    v6 = *(_DWORD **)(a1 + 48);
    if ( !*v6 )
      *v6 = result;
  }
  else
  {
    v8 = *(_QWORD *)(v2 + 40);
    v9 = (_WORD *)(v8 + 2);
    if ( *(_BYTE *)(v2 + 89) )
    {
      v10 = *(_QWORD *)(v8 + 8);
      v11 = (unsigned __int16)*v9;
      v12 = *(_QWORD *)(v8 + 16);
      v13 = (_DWORD *)(v10 + 8 * v11);
      result = (unsigned int)((int)a2[2] >> 10);
      v13[1] = (int)a2[3] >> 10;
      *v13 = result;
      *(_BYTE *)(v12 + v11) = 2;
    }
    ++*v9;
    v14 = *(_QWORD *)(v2 + 40);
    v15 = (_WORD *)(v14 + 2);
    if ( *(_BYTE *)(v2 + 89) )
    {
      v16 = *(_QWORD *)(v14 + 8);
      v17 = (unsigned __int16)*v15;
      v18 = *(_QWORD *)(v14 + 16);
      v19 = (_DWORD *)(v16 + 8 * v17);
      result = (unsigned int)((int)a2[4] >> 10);
      v19[1] = (int)a2[5] >> 10;
      *v19 = result;
      *(_BYTE *)(v18 + v17) = 2;
    }
    ++*v15;
    v20 = *(_QWORD *)(v2 + 40);
    v21 = (_WORD *)(v20 + 2);
    if ( *(_BYTE *)(v2 + 89) )
    {
      v22 = *(_QWORD *)(v20 + 8);
      v23 = (unsigned __int16)*v21;
      v24 = *(_QWORD *)(v20 + 16);
      v25 = (_DWORD *)(v22 + 8 * v23);
      result = (unsigned int)((int)a2[6] >> 10);
      v25[1] = (int)a2[7] >> 10;
      *v25 = result;
      *(_BYTE *)(v24 + v23) = 1;
    }
    ++*v21;
  }
  return result;
}

