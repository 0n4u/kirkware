// RVA 0x4ce1f0  size 611 B  kind function
// class -
// symbol sub_1E5DD0CE1F0  category unclassified
// body is Hex-Rays output, unmodified: 004ce1f0.c
// RVA 0x4CE1F0  EA 0x1E5DD0CE1F0  size 611
// name sub_1E5DD0CE1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0CE1F0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  char *v7; // rbp
  int v8; // r13d
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdi
  char *v18; // r15
  unsigned int v19; // r12d
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // [rsp+20h] [rbp-48h]
  char *v26; // [rsp+28h] [rbp-40h]
  unsigned __int64 v27; // [rsp+30h] [rbp-38h]
  size_t v28; // [rsp+38h] [rbp-30h]
  int v29; // [rsp+70h] [rbp+8h]

  v4 = 0;
  v7 = (char *)a1;
  v8 = 0;
  if ( !a1 )
  {
    if ( !a3 || ((a3 - 1) & a3) != 0 || a4 && a4 >= a2 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v14);
    }
    else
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
      }
      else
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 12;
      }
    }
    return (char *)v4;
  }
  if ( !a2 )
  {
    sub_1E5DD0C58E0(*(LPVOID *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
    return nullptr;
  }
  if ( !a3 || ((a3 - 1) & a3) != 0 || a4 && a4 >= a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v24);
    return nullptr;
  }
  v16 = 8;
  if ( a3 > 8 )
    v16 = a3;
  v17 = v16 - 1;
  v18 = *(char **)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8);
  v26 = v18;
  v19 = -(int)a4 & 7;
  v27 = a1 - (_QWORD)v18;
  v20 = (unsigned __int64)&v18[sub_1E5DD0E5080(v18) - a1];
  if ( v20 > a2 )
    v20 = a2;
  v28 = v20;
  v21 = v19 + a2 + v17 + 8;
  v25 = v21;
  if ( a2 > v21 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return nullptr;
  }
  if ( &v18[v19 + 8 + v17] >= v7 )
  {
    v29 = *(_DWORD *)sub_1E5DD0C5C70();
    v22 = sub_1E5DD0E4F20(v18);
    v23 = v22;
    if ( v22 )
    {
      v18 = (char *)v22;
      goto LABEL_32;
    }
    *(_DWORD *)sub_1E5DD0C5C70() = v29;
    v21 = v25;
  }
  v23 = sub_1E5DD0CB000(v21);
  if ( !v23 )
    return nullptr;
  v8 = 1;
LABEL_32:
  if ( (char *)v23 != v26 || ((unsigned __int64)&v7[v19 + a4] & ~v17) != 0 )
  {
    v7 = (char *)((~v17 & (a4 + v17 + v23 + v19 + 8LL)) - a4);
    memmove(v7, &v18[v27], v28);
    if ( v8 )
      sub_1E5DD0C58E0(v18);
    *(_QWORD *)&v7[-v19 - 8] = v23;
  }
  return v7;
}

