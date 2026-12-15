// RVA 0x4cd880  size 780 B  kind function
// class -
// symbol sub_1E5DD0CD880  category unclassified
// body is Hex-Rays output, unmodified: 004cd880.c
// RVA 0x4CD880  EA 0x1E5DD0CD880  size 780
// name sub_1E5DD0CD880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CD880(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  int v14; // r13d
  char *v15; // r12
  __int64 v16; // r15
  __int64 v17; // rbp
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rbp
  __int64 v25; // r15
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v30; // [rsp+20h] [rbp-58h]
  unsigned __int64 v31; // [rsp+28h] [rbp-50h]
  char *v32; // [rsp+30h] [rbp-48h]
  unsigned __int64 v33; // [rsp+38h] [rbp-40h]
  size_t v34; // [rsp+40h] [rbp-38h]
  int v35; // [rsp+88h] [rbp+10h]

  v5 = 0;
  v7 = a1;
  if ( !a2 || 0xFFFFFFFFFFFFFFE0uLL / a2 >= a3 )
  {
    v8 = a3 * a2;
    if ( !a1 )
    {
      v13 = 0;
      if ( !a4 || ((a4 - 1) & a4) != 0 || a5 && a5 >= v8 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4(v28);
      }
      else
      {
        v23 = 8;
        if ( a4 > 8 )
          v23 = a4;
        v24 = v23 - 1;
        v25 = -(int)a5 & 7;
        v26 = v24 + v25 + 8;
        if ( v8 <= v26 + v8 )
        {
          v27 = sub_1E5DD0CB000(v26 + v8);
          if ( v27 )
          {
            v7 = (~v24 & (a5 + v27 + v26)) - a5;
            *(_QWORD *)(v7 - v25 - 8) = v27;
            goto LABEL_44;
          }
        }
        else
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 12;
        }
      }
      v7 = 0;
LABEL_44:
      if ( !v7 )
        return v7;
LABEL_45:
      if ( v13 < v8 )
        memset((void *)(v7 + v13), 0, v8 - v13);
      return v7;
    }
    v9 = a1 & 0xFFFFFFFFFFFFFFF8uLL;
    v10 = sub_1E5DD0E5080(*(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
    v11 = 8;
    v12 = 8;
    if ( a4 > 8 )
      v12 = a4;
    v13 = v10 + -7 - v12 - (-(int)a5 & 7);
    if ( !v8 )
    {
      sub_1E5DD0C58E0(*(LPVOID *)(v9 - 8));
      return 0;
    }
    if ( !a4 || ((a4 - 1) & a4) != 0 || a5 && a5 >= v8 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v22);
      return 0;
    }
    v14 = 1;
    if ( a4 > 8 )
      v11 = a4;
    v15 = *(char **)((v7 & 0xFFFFFFFFFFFFFFF8uLL) - 8);
    v32 = v15;
    v16 = -(int)a5 & 7;
    v30 = v16;
    v33 = v7 - (_QWORD)v15;
    v17 = v11 - 1;
    v18 = (unsigned __int64)&v15[sub_1E5DD0E5080(v15) - v7];
    if ( v18 > v8 )
      v18 = v8;
    v34 = v18;
    v19 = v8 + v17 + v16 + 8;
    v31 = v19;
    if ( v8 > v19 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return 0;
    }
    if ( (unsigned __int64)&v15[v16 + 8 + v17] >= v7 )
    {
      v35 = *(_DWORD *)sub_1E5DD0C5C70();
      v21 = sub_1E5DD0E4F20(v15);
      v20 = v21;
      if ( v21 )
      {
        v15 = (char *)v21;
        v14 = 0;
LABEL_26:
        if ( (char *)v20 == v32 && ((a5 + v7 + v30) & ~v17) == 0 )
          goto LABEL_45;
        v7 = (~v17 & (a5 + v17 + v20 + v30 + 8)) - a5;
        memmove((void *)v7, &v15[v33], v34);
        if ( v14 )
          sub_1E5DD0C58E0(v15);
        *(_QWORD *)(v7 - v30 - 8) = v20;
        goto LABEL_44;
      }
      *(_DWORD *)sub_1E5DD0C5C70() = v35;
      v19 = v31;
    }
    v20 = sub_1E5DD0CB000(v19);
    if ( !v20 )
      return 0;
    goto LABEL_26;
  }
  *(_DWORD *)sub_1E5DD0C5C70() = 12;
  return v5;
}

