// RVA 0x3bf530  size 432 B  kind function
// class -
// symbol sub_1E5DCFBF530  category unclassified
// body is Hex-Rays output, unmodified: 003bf530.c
// RVA 0x3BF530  EA 0x1E5DCFBF530  size 432
// name sub_1E5DCFBF530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF530(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // r12
  unsigned __int64 v7; // rdi
  int v8; // r9d
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 result; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v6 = a5;
  v7 = a4;
  v8 = *(_DWORD *)(a1 + 32);
  v9 = a3;
  v10 = a2;
  v14 = v5;
  if ( v8 )
  {
    v11 = v5;
    while ( 1 )
    {
      v12 = *(_DWORD *)v5;
      if ( a2 < *(_DWORD *)v5
        && (*(_BYTE *)(((unsigned __int64)a2 >> 3) + *(_QWORD *)(v11 + 8)) & (unsigned __int8)(128 >> (a2 & 7))) != 0 )
      {
        break;
      }
      if ( (unsigned int)v9 < v12
        && (*(_BYTE *)((v9 >> 3) + *(_QWORD *)(v5 + 8)) & (unsigned __int8)(128 >> (v9 & 7))) != 0
        || (unsigned int)v7 < v12
        && (*(_BYTE *)((v7 >> 3) + *(_QWORD *)(v5 + 8)) & (unsigned __int8)(128 >> (v7 & 7))) != 0 )
      {
        break;
      }
      v5 += 24;
      v14 = v5;
      v11 = v5;
      if ( !--v8 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    result = sub_1E5DCFC0490(a1 + 32, a5, &v14);
    if ( (_DWORD)result )
      return result;
    v5 = v14;
  }
  if ( (unsigned int)v10 >= *(_DWORD *)v5 )
  {
    result = sub_1E5DCFC0400(v5, (unsigned int)(v10 + 1), v6);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)v5 = v10 + 1;
  }
  *(_BYTE *)(*(_QWORD *)(v5 + 8) + (v10 >> 3)) |= 128 >> (v10 & 7);
  if ( (unsigned int)v9 >= *(_DWORD *)v5 )
  {
    result = sub_1E5DCFC0400(v5, (unsigned int)(v9 + 1), v6);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)v5 = v9 + 1;
  }
  *(_BYTE *)(*(_QWORD *)(v5 + 8) + (v9 >> 3)) |= 128 >> (v9 & 7);
  result = 0;
  if ( (unsigned int)v7 >= *(_DWORD *)v5 )
  {
    result = sub_1E5DCFC0400(v5, (unsigned int)(v7 + 1), v6);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)v5 = v7 + 1;
  }
  *(_BYTE *)(*(_QWORD *)(v5 + 8) + (v7 >> 3)) |= 128 >> (v7 & 7);
  return result;
}

