// RVA 0x3a1210  size 517 B  kind function
// class -
// symbol sub_1E5DCFA1210  category unclassified
// body is Hex-Rays output, unmodified: 003a1210.c
// RVA 0x3A1210  EA 0x1E5DCFA1210  size 517
// name sub_1E5DCFA1210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1210(__int64 a1, _QWORD *a2, __int64 *a3, int *a4)
{
  unsigned int v4; // r14d
  int *v5; // rbp
  unsigned int v6; // r10d
  _QWORD *v9; // r15
  __int64 v10; // r12
  __int64 v11; // rbx
  int v12; // r9d
  int v13; // edi
  __int64 v14; // rax
  void *v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // r8
  void *v22; // rcx
  int v24; // [rsp+30h] [rbp-58h]
  __int64 v25; // [rsp+38h] [rbp-50h]
  __int64 v26; // [rsp+40h] [rbp-48h]
  unsigned int v27; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v28; // [rsp+98h] [rbp+10h]
  int *v29; // [rsp+A8h] [rbp+20h]

  v29 = a4;
  v28 = a2;
  v4 = 0;
  v5 = a4;
  v27 = 0;
  v6 = 0;
  v9 = nullptr;
  v10 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  *a2 = 0;
  v26 = v11;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v27 = sub_1E5DCFA1620();
    v6 = v27;
    if ( v27 )
      goto LABEL_25;
  }
  v12 = *(_DWORD *)(a1 + 16);
  v13 = v12 + *(_DWORD *)(a1 + 28);
  v24 = v13;
  if ( !v12 )
    goto LABEL_25;
  v14 = sub_1E5DCF7CD80(v11, 8, 0, v12 + 1, 0, (int *)&v27);
  v6 = v27;
  v9 = (_QWORD *)v14;
  if ( !v27 )
  {
    if ( a3 )
    {
      v15 = sub_1E5DCF7CC10(v11, v13, (int *)&v27);
      v6 = v27;
      v10 = (__int64)v15;
      if ( v27 )
      {
LABEL_26:
        if ( v10 )
        {
          sub_1E5DCF7CD10(v11, v10);
          v6 = v27;
        }
        if ( !v6 )
          return v6;
        goto LABEL_29;
      }
    }
    v16 = *(_QWORD *)(a1 + 40);
    v17 = v16;
    if ( a3 )
      v17 = v10;
    v25 = *(_QWORD *)(a1 + 40);
    v18 = 1;
    *v9 = v17;
    if ( *(_DWORD *)(a1 + 16) )
    {
      v19 = 0;
      do
      {
        v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * v18) - 1;
        if ( v20 >= (unsigned int)v19 )
        {
          if ( v20 > *(_DWORD *)(a1 + 28) )
            v20 = *(_DWORD *)(a1 + 28);
        }
        else
        {
          v20 = v19;
        }
        if ( a3 )
        {
          v21 = v10 + v20 + (unsigned __int64)v4;
          v9[v18] = v21;
          if ( v20 != (_DWORD)v19 )
          {
            v22 = (void *)v9[v18 - 1];
            memmove(v22, (const void *)(v16 + v19), v21 - (_QWORD)v22);
            v16 = v25;
            *(_BYTE *)v9[v18]++ = 0;
            ++v4;
          }
        }
        else
        {
          v9[v18] = v20 + v16;
        }
        ++v18;
        v19 = v20;
      }
      while ( v18 <= *(_DWORD *)(a1 + 16) );
      v11 = v26;
      v5 = v29;
    }
    *v28 = v9;
    if ( a3 )
      *a3 = v10;
    v6 = v27;
    if ( v5 )
      *v5 = v24;
LABEL_25:
    if ( !v6 )
      return v6;
    goto LABEL_26;
  }
LABEL_29:
  if ( v9 )
  {
    sub_1E5DCF7CD10(v11, (__int64)v9);
    return v27;
  }
  return v6;
}

