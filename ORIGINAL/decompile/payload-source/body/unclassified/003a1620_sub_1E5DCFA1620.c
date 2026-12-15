// RVA 0x3a1620  size 517 B  kind function
// class -
// symbol sub_1E5DCFA1620  category unclassified
// body is Hex-Rays output, unmodified: 003a1620.c
// RVA 0x3A1620  EA 0x1E5DCFA1620  size 517
// name sub_1E5DCFA1620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1620(__int64 a1)
{
  __int64 *v1; // rbp
  int v3; // r9d
  __int64 v4; // r12
  int v5; // ebx
  int v6; // r9d
  unsigned int v7; // r15d
  __int64 v8; // rax
  bool v9; // zf
  _QWORD *v10; // rdi
  unsigned __int8 *v11; // rax
  _DWORD *v12; // r8
  unsigned __int8 *v13; // r9
  int v14; // ebx
  int v15; // ebx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  int v21; // edx
  int v22; // edx
  __int64 result; // rax
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(__int64 **)a1;
  v3 = *(_DWORD *)(a1 + 16);
  v24 = 0;
  v4 = v1[6];
  if ( !v3 )
    return 0;
  if ( *(_QWORD *)(a1 + 32) )
    return 0;
  v5 = *(unsigned __int8 *)(a1 + 20);
  v6 = v3 + 1;
  v7 = v5 * v6;
  v8 = sub_1E5DCF7CD80(v4, 4, 0, v6, 0, (int *)&v24);
  v9 = v24 == 0;
  v10 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v8;
  if ( !v9 )
    goto LABEL_21;
  v24 = sub_1E5DCF7AAD0((__int64)v1, (unsigned int)(*(_DWORD *)(a1 + 8) + *(_DWORD *)(a1 + 12)));
  v10 = (_QWORD *)(a1 + 32);
  if ( v24 )
    goto LABEL_21;
  v24 = sub_1E5DCF79E20(v1, v7);
  v10 = (_QWORD *)(a1 + 32);
  if ( v24 )
    goto LABEL_21;
  v11 = (unsigned __int8 *)v1[7];
  v12 = *(_DWORD **)(a1 + 32);
  v13 = &v11[v7];
  v14 = v5 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        for ( ; v11 < v13; *(v12 - 1) = v18 | v19 )
        {
          ++v12;
          v18 = v11[2];
          v19 = ((*v11 << 8) | v11[1]) << 8;
          v11 += 3;
        }
      }
      else
      {
        for ( ; v11 < v13; *(v12 - 1) = v16 | v17 )
        {
          ++v12;
          v16 = v11[3];
          v17 = (v11[2] | (((*v11 << 8) | v11[1]) << 8)) << 8;
          v11 += 4;
        }
      }
    }
    else
    {
      for ( ; v11 < v13; *(v12 - 1) = (v20 << 8) | v21 )
      {
        v20 = *v11;
        ++v12;
        v21 = v11[1];
        v11 += 2;
      }
    }
  }
  else
  {
    for ( ; v11 < v13; ++v12 )
    {
      v22 = *v11++;
      *v12 = v22;
    }
  }
  sub_1E5DCF79F60(v1);
  result = v24;
  v10 = (_QWORD *)(a1 + 32);
  if ( v24 )
  {
LABEL_21:
    sub_1E5DCF7CD10(v4, *(_QWORD *)(a1 + 32));
    result = v24;
    *v10 = 0;
  }
  return result;
}

