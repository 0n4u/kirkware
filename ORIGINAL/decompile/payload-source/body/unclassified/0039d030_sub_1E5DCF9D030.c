// RVA 0x39d030  size 581 B  kind function
// class -
// symbol sub_1E5DCF9D030  category unclassified
// body is Hex-Rays output, unmodified: 0039d030.c
// RVA 0x39D030  EA 0x1E5DCF9D030  size 581
// name sub_1E5DCF9D030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D030(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r13
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // r15
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rsi
  __int64 v14; // rdx
  _QWORD *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // r9d
  int *v19; // r8
  int v20; // eax
  int v21; // r10d
  int v22; // edx
  int v23; // r8d
  int v24; // edx
  void *v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int64 v27; // [rsp+38h] [rbp-40h]
  unsigned int v28; // [rsp+80h] [rbp+8h]
  unsigned int v30; // [rsp+90h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v30 = 0;
  v7 = a3;
  v8 = *(_QWORD *)(v4 + 16);
  v27 = v8;
  if ( a3 )
  {
    if ( !a4 )
      return 3;
    *(_BYTE *)a1 = 0;
    if ( a3 != *(unsigned __int16 *)(v4 + 4392) )
      return 3;
  }
  else
  {
    *(_BYTE *)a1 = 0;
  }
  if ( a2 >= *(_DWORD *)(v4 + 4376) )
    return 3;
  v10 = *(_QWORD *)(v4 + 4384) + 16LL * a2;
  v26 = v10;
  v11 = *(_DWORD *)v10 + 1;
  v28 = v11;
  *(_QWORD *)(a1 + 40) = sub_1E5DCF7CD80(v8, 4, *(_DWORD *)(a1 + 32), v11, *(_QWORD *)(a1 + 40), (int *)&v30);
  result = v30;
  if ( v30 )
    return result;
  v12 = 0;
  *(_DWORD *)(a1 + 32) = v11;
  if ( !v11 )
    goto LABEL_32;
  v13 = 0;
  do
  {
    if ( !v12 )
    {
      *(_DWORD *)(v13 + *(_QWORD *)(a1 + 40)) = 0x10000;
      goto LABEL_30;
    }
    v14 = *(unsigned int *)(*(_QWORD *)(v10 + 8) + 4LL * (v12 - 1));
    v15 = (_QWORD *)(*(_QWORD *)(v4 + 4400) + 8 * v14);
    if ( (unsigned int)v14 >= *(_DWORD *)(v4 + 4396) )
      return 3;
    v16 = *(_QWORD *)(a1 + 40);
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)(v13 + v16) = 0;
      goto LABEL_29;
    }
    v17 = 0;
    *(_DWORD *)(v13 + v16) = 0x10000;
    while ( 1 )
    {
      v18 = *(_DWORD *)(*v15 + 12 * v17 + 4);
      v19 = (int *)(*v15 + 12 * v17);
      v20 = a4[v17];
      if ( v18 != v20 )
      {
        if ( v18 )
          break;
      }
LABEL_25:
      v17 = (unsigned int)(v17 + 1);
      if ( (unsigned int)v17 >= (unsigned int)v7 )
        goto LABEL_28;
    }
    v21 = *v19;
    if ( v20 > *v19 )
    {
      v22 = v19[2];
      if ( v20 < v22 )
      {
        if ( v20 >= v18 )
        {
          v23 = v22 - v18;
          v24 = v22 - v20;
        }
        else
        {
          v23 = v18 - v21;
          v24 = v20 - v21;
        }
        *(_DWORD *)(v13 + *(_QWORD *)(a1 + 40)) = sub_1E5DCF77650(*(_DWORD *)(v13 + *(_QWORD *)(a1 + 40)), v24, v23);
        goto LABEL_25;
      }
    }
    *(_DWORD *)(v13 + *(_QWORD *)(a1 + 40)) = 0;
LABEL_28:
    v11 = v28;
LABEL_29:
    v10 = v26;
LABEL_30:
    ++v12;
    v13 += 4;
  }
  while ( v12 < v11 );
  result = v30;
  v8 = v27;
LABEL_32:
  *(_DWORD *)(a1 + 16) = a2;
  if ( (_DWORD)v7 )
  {
    v25 = (void *)sub_1E5DCF7CD80(v8, 4, *(_DWORD *)(a1 + 20), v7, *(_QWORD *)(a1 + 24), (int *)&v30);
    *(_QWORD *)(a1 + 24) = v25;
    result = v30;
    if ( !v30 )
    {
      memmove(v25, a4, 4 * v7);
      result = v30;
      goto LABEL_35;
    }
  }
  else
  {
LABEL_35:
    *(_DWORD *)(a1 + 20) = v7;
    *(_BYTE *)a1 = 1;
  }
  return result;
}

