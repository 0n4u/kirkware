// RVA 0x4ce460  size 766 B  kind function
// class -
// symbol sub_1E5DD0CE460  category unclassified
// body is Hex-Rays output, unmodified: 004ce460.c
// RVA 0x4CE460  EA 0x1E5DD0CE460  size 766
// name sub_1E5DD0CE460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CE460(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  int v14; // r12d
  char *v15; // r15
  __int64 v16; // r14
  __int64 v17; // rsi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-58h]
  unsigned __int64 v30; // [rsp+28h] [rbp-50h]
  char *v31; // [rsp+30h] [rbp-48h]
  unsigned __int64 v32; // [rsp+38h] [rbp-40h]
  size_t v33; // [rsp+40h] [rbp-38h]
  int v34; // [rsp+88h] [rbp+10h]

  v6 = a1;
  if ( a2 && 0xFFFFFFFFFFFFFFE0uLL / a2 < a3 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return 0;
  }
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
          v6 = (~v24 & (a5 + v27 + v26)) - a5;
          *(_QWORD *)(v6 - v25 - 8) = v27;
          goto LABEL_44;
        }
      }
      else
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 12;
      }
    }
    v6 = 0;
LABEL_44:
    if ( !v6 )
      return v6;
LABEL_45:
    if ( v13 < v8 )
      memset((void *)(v6 + v13), 0, v8 - v13);
    return v6;
  }
  v9 = a1 & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = sub_1E5DD0E5080(*(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
  v11 = 8;
  v12 = 8;
  if ( a4 > 8 )
    v12 = a4;
  v13 = v10 + -7 - v12 - (-(int)a5 & 7);
  if ( v8 )
  {
    if ( !a4 || ((a4 - 1) & a4) != 0 || a5 && a5 >= v8 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v22);
      return 0;
    }
    v14 = 1;
    if ( a4 > 8 )
      v11 = a4;
    v15 = *(char **)((v6 & 0xFFFFFFFFFFFFFFF8uLL) - 8);
    v31 = v15;
    v16 = -(int)a5 & 7;
    v29 = v16;
    v32 = v6 - (_QWORD)v15;
    v17 = v11 - 1;
    v18 = (unsigned __int64)&v15[sub_1E5DD0E5080(v15) - v6];
    if ( v18 > v8 )
      v18 = v8;
    v33 = v18;
    v19 = v8 + v17 + v16 + 8;
    v30 = v19;
    if ( v8 > v19 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return 0;
    }
    if ( (unsigned __int64)&v15[v16 + 8 + v17] >= v6 )
    {
      v34 = *(_DWORD *)sub_1E5DD0C5C70();
      v21 = sub_1E5DD0E4F20(v15);
      v20 = v21;
      if ( v21 )
      {
        v15 = (char *)v21;
        v14 = 0;
LABEL_26:
        if ( (char *)v20 == v31 && ((a5 + v6 + v29) & ~v17) == 0 )
          goto LABEL_45;
        v6 = (~v17 & (a5 + v17 + v20 + v29 + 8)) - a5;
        memmove((void *)v6, &v15[v32], v33);
        if ( v14 )
          sub_1E5DD0C58E0(v15);
        *(_QWORD *)(v6 - v29 - 8) = v20;
        goto LABEL_44;
      }
      *(_DWORD *)sub_1E5DD0C5C70() = v34;
      v19 = v30;
    }
    v20 = sub_1E5DD0CB000(v19);
    if ( !v20 )
      return 0;
    goto LABEL_26;
  }
  sub_1E5DD0C58E0(*(LPVOID *)(v9 - 8));
  return 0;
}

