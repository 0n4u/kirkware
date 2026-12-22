// RVA 0x226b40  size 395 B  kind function
// class -
// symbol sub_1E5DCE26B40  category crt-stl
// body is Hex-Rays output, unmodified: 00226b40.c
// RVA 0x226B40  EA 0x1E5DCE26B40  size 395
// name sub_1E5DCE26B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCE26B40(int *a1, int *a2)
{
  void *v2; // rdi
  int *v4; // r15
  __int64 v5; // rbp
  int v6; // ecx
  int v7; // eax
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r13
  __int64 v12; // rsi
  const void *v13; // rdx
  void *v14; // r8
  __int64 v15; // rdx
  int v16; // r9d
  __int64 v17; // rcx
  __int16 v18; // cx
  const void *v19; // rdx

  v2 = *((void **)a1 + 1);
  v4 = a2;
  if ( v2 )
  {
    *(_QWORD *)a1 = 0;
    sub_1E5DCDCA910(v2);
    *((_QWORD *)a1 + 1) = 0;
    v2 = nullptr;
  }
  v5 = *v4;
  v6 = a1[1];
  if ( (int)v5 > v6 )
  {
    if ( v6 )
      v7 = v6 + v6 / 2;
    else
      v7 = 8;
    v8 = *v4;
    if ( v7 > (int)v5 )
      v8 = v7;
    if ( v8 > v6 )
    {
      v9 = sub_1E5DD0CB000(40LL * v8);
      v11 = qword_1E5DD3EA8C8;
      v2 = (void *)v9;
      v12 = qword_1E5DD3EA8C8 + 24680;
      if ( qword_1E5DD3EA8C8 )
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v10, 40LL * v8);
      v13 = *((const void **)a1 + 1);
      if ( v13 )
      {
        memmove(v2, v13, 40LL * *a1);
        v14 = *((void **)a1 + 1);
        if ( v14 && v11 )
        {
          v15 = *(__int16 *)(v12 + 8);
          v16 = *(_DWORD *)(v11 + 16288);
          v17 = v12 + 12 + 8 * v15;
          if ( *(_DWORD *)v17 != v16 )
          {
            v18 = ((int)v15 + 1) % 6;
            *(_WORD *)(v12 + 8) = v18;
            v17 = v12 + 12 + 8LL * v18;
            *(_DWORD *)v17 = v16;
            *(_DWORD *)(v17 + 4) = 0;
          }
          ++*(_WORD *)(v17 + 6);
          ++*(_DWORD *)(v12 + 4);
        }
        sub_1E5DD0C58E0(v14);
      }
      v4 = a2;
      *((_QWORD *)a1 + 1) = v2;
      a1[1] = v8;
    }
  }
  *a1 = v5;
  v19 = *((const void **)v4 + 1);
  if ( v19 )
    memmove(v2, v19, 40 * v5);
  return a1;
}

