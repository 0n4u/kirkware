// RVA 0x4ce950  size 626 B  kind function
// class -
// symbol sub_1E5DD0CE950  category unclassified
// body is Hex-Rays output, unmodified: 004ce950.c
// RVA 0x4CE950  EA 0x1E5DD0CE950  size 626
// name sub_1E5DD0CE950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CE950(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  char *v13; // r13
  __int64 v14; // r12
  unsigned __int64 v15; // rcx
  __int64 v16; // r14
  int v17; // r15d
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r14
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  char *v26; // [rsp+20h] [rbp-48h]
  unsigned __int64 v27; // [rsp+28h] [rbp-40h]
  size_t v28; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v6 = a1;
  if ( !a2 || 0xFFFFFFFFFFFFFFE0uLL / a2 >= a3 )
  {
    v7 = a3 * a2;
    if ( !a1 )
    {
      v12 = 0;
      if ( !a4 || ((a4 - 1) & a4) != 0 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4(v24);
      }
      else
      {
        v20 = 8;
        if ( a4 > 8 )
          v20 = a4;
        v21 = v20 - 1;
        v22 = v20 - 1 + v7 + 8;
        if ( v7 <= v22 )
        {
          v23 = sub_1E5DD0CB000(v22);
          if ( v23 )
          {
            v6 = ~v21 & (v23 + v21 + 8);
            *(_QWORD *)(v6 - 8) = v23;
            goto LABEL_40;
          }
        }
        else
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 12;
        }
      }
      v6 = 0;
LABEL_40:
      if ( !v6 )
        return v6;
LABEL_41:
      if ( v12 < v7 )
        memset((void *)(v6 + v12), 0, v7 - v12);
      return v6;
    }
    v8 = a1 & 0xFFFFFFFFFFFFFFF8uLL;
    v9 = sub_1E5DD0E5080(*(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
    v10 = 8;
    v11 = 8;
    if ( a4 > 8 )
      v11 = a4;
    v12 = v9 + -7 - v11;
    if ( !v7 )
    {
      sub_1E5DD0C58E0(*(LPVOID *)(v8 - 8));
      return 0;
    }
    if ( !a4 || ((a4 - 1) & a4) != 0 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v19);
      return 0;
    }
    v13 = *(char **)(v8 - 8);
    v26 = v13;
    if ( a4 > 8 )
      v10 = a4;
    v27 = v6 - (_QWORD)v13;
    v14 = v10 - 1;
    v15 = (unsigned __int64)&v13[sub_1E5DD0E5080(v13) - v6];
    if ( v15 > v7 )
      v15 = v7;
    v28 = v15;
    if ( v7 > v14 + v7 + 8 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return 0;
    }
    if ( (unsigned __int64)&v13[v14 + 8] >= v6 )
    {
      v29 = *(_DWORD *)sub_1E5DD0C5C70();
      v18 = sub_1E5DD0E4F20(v13);
      v16 = v18;
      if ( v18 )
      {
        v13 = (char *)v18;
        v17 = 0;
LABEL_24:
        if ( (char *)v16 == v26 && (~v14 & v6) == 0 )
          goto LABEL_41;
        v6 = ~v14 & (v16 + v14 + 8);
        memmove((void *)v6, &v13[v27], v28);
        if ( v17 )
          sub_1E5DD0C58E0(v13);
        *(_QWORD *)(v6 - 8) = v16;
        goto LABEL_40;
      }
      *(_DWORD *)sub_1E5DD0C5C70() = v29;
    }
    v16 = sub_1E5DD0CB000(v14 + v7 + 8);
    if ( !v16 )
      return 0;
    v17 = 1;
    goto LABEL_24;
  }
  *(_DWORD *)sub_1E5DD0C5C70() = 12;
  return v4;
}

