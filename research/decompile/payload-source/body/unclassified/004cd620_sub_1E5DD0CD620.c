// RVA 0x4cd620  size 599 B  kind function
// class -
// symbol sub_1E5DD0CD620  category unclassified
// body is Hex-Rays output, unmodified: 004cd620.c
// RVA 0x4CD620  EA 0x1E5DD0CD620  size 599
// name sub_1E5DD0CD620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0CD620(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  char *v7; // r14
  int v8; // r13d
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdi
  char *v16; // r15
  unsigned int v17; // r12d
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbp
  __int64 v22; // rcx
  char *v24; // [rsp+20h] [rbp-58h]
  unsigned __int64 v25; // [rsp+28h] [rbp-50h]
  size_t v26; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+80h] [rbp+8h]
  unsigned __int64 v28; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v7 = (char *)a1;
  v8 = 0;
  if ( !a1 )
  {
    if ( a3 && ((a3 - 1) & a3) == 0 && (!a4 || a4 < a2) )
    {
      v9 = 8;
      if ( a3 > 8 )
        v9 = a3;
      v10 = v9 - 1;
      v11 = -(int)a4 & 7;
      v12 = v11 + v10 + 8;
      if ( a2 <= v12 + a2 )
      {
        v13 = sub_1E5DD0CB000(v12 + a2);
        if ( v13 )
        {
          v4 = (~v10 & (a4 + v12 + v13)) - a4;
          *(_QWORD *)(v4 - v11 - 8) = v13;
        }
        return (char *)v4;
      }
LABEL_22:
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return (char *)v4;
    }
LABEL_35:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v22);
    return (char *)v4;
  }
  if ( !a2 )
  {
    sub_1E5DD0C58E0(*(LPVOID *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
    return (char *)v4;
  }
  if ( !a3 || ((a3 - 1) & a3) != 0 || a4 && a4 >= a2 )
    goto LABEL_35;
  v14 = 8;
  if ( a3 > 8 )
    v14 = a3;
  v15 = v14 - 1;
  v16 = *(char **)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8);
  v24 = v16;
  v17 = -(int)a4 & 7;
  v25 = a1 - (_QWORD)v16;
  v18 = (unsigned __int64)&v16[sub_1E5DD0E5080(v16) - a1];
  if ( v18 > a2 )
    v18 = a2;
  v26 = v18;
  v19 = a2 + v17 + v15 + 8;
  v28 = v19;
  if ( a2 > v19 )
    goto LABEL_22;
  if ( &v16[v17 + 8 + v15] < v7 )
    goto LABEL_26;
  v27 = *(_DWORD *)sub_1E5DD0C5C70();
  v20 = sub_1E5DD0E4F20(v16);
  v21 = v20;
  if ( !v20 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = v27;
    v19 = v28;
LABEL_26:
    v21 = sub_1E5DD0CB000(v19);
    if ( !v21 )
      return (char *)v4;
    v8 = 1;
    goto LABEL_29;
  }
  v16 = (char *)v20;
LABEL_29:
  if ( (char *)v21 != v24 || ((unsigned __int64)&v7[v17 + a4] & ~v15) != 0 )
  {
    v7 = (char *)((~v15 & (a4 + v15 + v21 + v17 + 8LL)) - a4);
    memmove(v7, &v16[v25], v26);
    if ( v8 )
      sub_1E5DD0C58E0(v16);
    *(_QWORD *)&v7[-v17 - 8] = v21;
  }
  return v7;
}

