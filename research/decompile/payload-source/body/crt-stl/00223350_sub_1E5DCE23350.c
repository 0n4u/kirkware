// RVA 0x223350  size 340 B  kind function
// class -
// symbol sub_1E5DCE23350  category crt-stl
// body is Hex-Rays output, unmodified: 00223350.c
// RVA 0x223350  EA 0x1E5DCE23350  size 340
// name sub_1E5DCE23350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCE23350(int *a1, int *a2)
{
  int *v2; // rax
  void *v4; // r14
  __int64 v5; // rsi
  int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r15
  __int64 v10; // rdi
  const void *v11; // rdx
  void *v12; // r8
  __int64 v13; // rdx
  int v14; // r9d
  __int64 v15; // rcx
  __int16 v16; // cx
  const void *v17; // rdx

  v2 = a2;
  *(_QWORD *)a1 = 0;
  v4 = nullptr;
  *((_QWORD *)a1 + 1) = 0;
  v5 = *a2;
  if ( (int)v5 > 0 )
  {
    v6 = *a2;
    if ( (int)v5 < 8 )
      v6 = 8;
    v7 = sub_1E5DD0CB000(120LL * v6);
    v9 = qword_1E5DD3EA8C8;
    v4 = (void *)v7;
    v10 = qword_1E5DD3EA8C8 + 24680;
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v8, 120LL * v6);
    v11 = *((const void **)a1 + 1);
    if ( v11 )
    {
      memmove(v4, v11, 120LL * *a1);
      v12 = *((void **)a1 + 1);
      if ( v12 && v9 )
      {
        v13 = *(__int16 *)(v10 + 8);
        v14 = *(_DWORD *)(v9 + 16288);
        v15 = v10 + 12 + 8 * v13;
        if ( *(_DWORD *)v15 != v14 )
        {
          v16 = ((int)v13 + 1) % 6;
          *(_WORD *)(v10 + 8) = v16;
          v15 = v10 + 12 + 8LL * v16;
          *(_DWORD *)v15 = v14;
          *(_DWORD *)(v15 + 4) = 0;
        }
        ++*(_WORD *)(v15 + 6);
        ++*(_DWORD *)(v10 + 4);
      }
      sub_1E5DD0C58E0(v12);
    }
    v2 = a2;
    *((_QWORD *)a1 + 1) = v4;
    a1[1] = v6;
  }
  *a1 = v5;
  v17 = *((const void **)v2 + 1);
  if ( v17 )
    memmove(v4, v17, 120 * v5);
  return a1;
}

