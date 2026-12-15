// RVA 0x4cdba0  size 462 B  kind function
// class -
// symbol sub_1E5DD0CDBA0  category unclassified
// body is Hex-Rays output, unmodified: 004cdba0.c
// RVA 0x4CDBA0  EA 0x1E5DD0CDBA0  size 462
// name sub_1E5DD0CDBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CDBA0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  char *v11; // rdi
  __int64 v12; // rax
  char *v13; // r12
  __int64 v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r13
  int v17; // r15d
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rcx
  void *v22; // [rsp+60h] [rbp+8h]
  unsigned __int64 v23; // [rsp+70h] [rbp+18h]
  size_t v24; // [rsp+78h] [rbp+20h]

  v3 = 0;
  v5 = a1;
  v6 = 0;
  if ( !a1 )
  {
    if ( a3 && ((a3 - 1) & a3) == 0 )
    {
      v7 = 8;
      if ( a3 > 8 )
        v7 = a3;
      v8 = v7 - 1;
      v9 = v7 - 1 + a2 + 8;
      if ( a2 <= v9 )
      {
        v10 = sub_1E5DD0CB000(v9);
        if ( v10 )
        {
          v3 = ~v8 & (v10 + v8 + 8);
          *(_QWORD *)(v3 - 8) = v10;
        }
        return v3;
      }
LABEL_18:
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return v3;
    }
LABEL_31:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v20);
    return v3;
  }
  if ( !a2 )
  {
    sub_1E5DD0C58E0(*(LPVOID *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
    return v3;
  }
  if ( !a3 || ((a3 - 1) & a3) != 0 )
    goto LABEL_31;
  v11 = *(char **)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8);
  v12 = 8;
  v22 = v11;
  v13 = v11;
  if ( a3 > 8 )
    v12 = a3;
  v14 = v12 - 1;
  v23 = a1 - (_QWORD)v11;
  v15 = (unsigned __int64)&v11[sub_1E5DD0E5080(v11) - a1];
  if ( v15 > a2 )
    v15 = a2;
  v16 = v14 + a2 + 8;
  v24 = v15;
  if ( a2 > v16 )
    goto LABEL_18;
  if ( (unsigned __int64)&v11[v14 + 8] < v5 )
    goto LABEL_22;
  v17 = *(_DWORD *)sub_1E5DD0C5C70();
  v18 = sub_1E5DD0E4F20(v11);
  v19 = v18;
  if ( !v18 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = v17;
LABEL_22:
    v19 = sub_1E5DD0CB000(v16);
    if ( !v19 )
      return v3;
    v6 = 1;
    goto LABEL_25;
  }
  v13 = (char *)v18;
LABEL_25:
  if ( (void *)v19 != v22 || (~v14 & v5) != 0 )
  {
    v5 = ~v14 & (v19 + v14 + 8);
    memmove((void *)v5, &v13[v23], v24);
    if ( v6 )
      sub_1E5DD0C58E0(v13);
    *(_QWORD *)(v5 - 8) = v19;
  }
  return v5;
}

