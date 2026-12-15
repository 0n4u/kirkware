// RVA 0x3a0f80  size 477 B  kind function
// class -
// symbol sub_1E5DCFA0F80  category unclassified
// body is Hex-Rays output, unmodified: 003a0f80.c
// RVA 0x3A0F80  EA 0x1E5DCFA0F80  size 477
// name sub_1E5DCFA0F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA0F80(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rdi
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r13
  __int64 result; // rax
  int v14; // ebp
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edx
  _DWORD *v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  _BYTE v25[8]; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v5 = a2;
  if ( !a1 )
    return 6;
  v9 = *(_DWORD *)(a1 + 16);
  if ( v9 <= a2 )
    return 6;
  v10 = *(_QWORD *)(a1 + 32);
  v11 = 0;
  v12 = *(_QWORD *)a1;
  if ( v10 )
  {
    v18 = *(_DWORD *)(v10 + 4 * v5);
    if ( v18 )
    {
      do
      {
        v5 = (unsigned int)(v5 + 1);
        v11 = *(_DWORD *)(v10 + 4 * v5);
      }
      while ( !v11 && (unsigned int)v5 < v9 );
    }
  }
  else
  {
    result = sub_1E5DCF7AAD0(
               v12,
               *(_DWORD *)(a1 + 8) + *(_DWORD *)(a1 + 12) + (unsigned int)v5 * *(unsigned __int8 *)(a1 + 20));
    if ( (_DWORD)result )
      return result;
    v14 = 0;
    result = sub_1E5DCF7A320(*(_QWORD *)a1, v25, *(unsigned __int8 *)(a1 + 20));
    v4 = result;
    if ( (_DWORD)result || !*(_BYTE *)(a1 + 20) )
    {
      v18 = 0;
      if ( (_DWORD)result )
        return result;
    }
    else
    {
      v15 = 0;
      do
      {
        v16 = (unsigned __int8)v25[v15++];
        v17 = (v14 << 8) | v16;
        v14 = v17;
      }
      while ( v15 < *(unsigned __int8 *)(a1 + 20) );
      v18 = v17;
    }
    if ( v14 )
    {
      do
      {
        LODWORD(v5) = v5 + 1;
        v11 = 0;
        v4 = sub_1E5DCF7A320(*(_QWORD *)a1, v25, *(unsigned __int8 *)(a1 + 20));
        if ( !v4 )
        {
          v19 = 0;
          if ( *(_BYTE *)(a1 + 20) )
          {
            do
            {
              v20 = (unsigned __int8)v25[v19++];
              v11 = v20 | (v11 << 8);
            }
            while ( v19 < *(unsigned __int8 *)(a1 + 20) );
          }
        }
      }
      while ( !v11 && (unsigned int)v5 < *(_DWORD *)(a1 + 16) );
    }
  }
  v21 = *(_DWORD *)(v12 + 8);
  v22 = (_DWORD *)(a1 + 24);
  if ( v11 > v21 + 1 || *v22 > v21 - v11 + 1 )
    v11 = v21 - *v22 + 1;
  if ( !v18 || v11 <= v18 )
  {
    *a3 = 0;
    *a4 = 0;
    return v4;
  }
  v23 = v11 - v18;
  *a4 = v23;
  v24 = *(_QWORD *)(a1 + 40);
  if ( v24 )
  {
    *a3 = v24 + v18 - 1LL;
    return v4;
  }
  result = sub_1E5DCF7AAD0(v12, v18 + *v22 - 1);
  if ( !(_DWORD)result )
    return sub_1E5DCF79FB0((__int64 *)v12, v23, a3);
  return result;
}

