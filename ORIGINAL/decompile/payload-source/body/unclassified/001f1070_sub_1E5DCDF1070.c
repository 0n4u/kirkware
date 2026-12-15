// RVA 0x1f1070  size 572 B  kind function
// class -
// symbol sub_1E5DCDF1070  category unclassified
// body is Hex-Rays output, unmodified: 001f1070.c
// RVA 0x1F1070  EA 0x1E5DCDF1070  size 572
// name sub_1E5DCDF1070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCDF1070(char **a1, char *a2, char *a3, unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD))
{
  char *v7; // rcx
  char *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r15
  char *v14; // rsi
  char *v15; // rdi
  char *v16; // rdi
  char *v17; // r15
  __int64 v18; // rcx
  bool v19; // zf
  char *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  char *v30; // [rsp+68h] [rbp+10h]

  v7 = a2;
  v8 = &a2[8 * ((a3 - a2) >> 4)];
  v9 = (a3 - 8 - a2) >> 3;
  if ( v9 <= 40 )
  {
    v13 = (__int64)(a3 - 8);
  }
  else
  {
    v10 = (v9 + 1) >> 3;
    v11 = 16 * v10;
    v12 = 8 * v10;
    v30 = &a2[8 * v10];
    sub_1E5DCDF4230(a2, v30, &a2[16 * v10]);
    sub_1E5DCDF4230(&v8[-v12], v8, &v8[v12]);
    v13 = (__int64)&a3[-v12 - 8];
    sub_1E5DCDF4230(&a3[-v11 - 8], v13, a3 - 8);
    v7 = v30;
  }
  sub_1E5DCDF4230(v7, v8, v13);
  v14 = v8 + 8;
  if ( a2 < v8 )
  {
    do
    {
      v15 = v8 - 8;
      if ( a4(*((_QWORD *)v8 - 1), *(_QWORD *)v8) )
        break;
      if ( a4(*(_QWORD *)v8, *(_QWORD *)v15) )
        break;
      v8 -= 8;
    }
    while ( a2 < v15 );
  }
  for ( ; v14 < a3; v14 += 8 )
  {
    if ( a4(*(_QWORD *)v14, *(_QWORD *)v8) )
      break;
    if ( a4(*(_QWORD *)v8, *(_QWORD *)v14) )
      break;
  }
  v16 = v14;
  v17 = v8;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; v16 < a3; v16 += 8 )
      {
        if ( !a4(*(_QWORD *)v8, *(_QWORD *)v16) )
        {
          if ( a4(*(_QWORD *)v16, *(_QWORD *)v8) )
            break;
          if ( v14 != v16 )
          {
            v18 = *(_QWORD *)v14;
            *(_QWORD *)v14 = *(_QWORD *)v16;
            *(_QWORD *)v16 = v18;
          }
          v14 += 8;
        }
      }
      v19 = v17 == a2;
      if ( v17 > a2 )
      {
        v20 = v17 - 8;
        do
        {
          if ( !a4(*(_QWORD *)v20, *(_QWORD *)v8) )
          {
            if ( a4(*(_QWORD *)v8, *(_QWORD *)v20) )
              break;
            v8 -= 8;
            if ( v8 != v20 )
            {
              v21 = *(_QWORD *)v8;
              *(_QWORD *)v8 = *(_QWORD *)v20;
              *(_QWORD *)v20 = v21;
            }
          }
          v17 -= 8;
          v20 -= 8;
        }
        while ( a2 < v17 );
        v19 = v17 == a2;
      }
      if ( v19 )
        break;
      v17 -= 8;
      if ( v16 == a3 )
      {
        v8 -= 8;
        if ( v17 != v8 )
        {
          v24 = *(_QWORD *)v17;
          *(_QWORD *)v17 = *(_QWORD *)v8;
          *(_QWORD *)v8 = v24;
        }
        v25 = *((_QWORD *)v14 - 1);
        v14 -= 8;
        v26 = *(_QWORD *)v8;
        *(_QWORD *)v8 = v25;
        *(_QWORD *)v14 = v26;
      }
      else
      {
        v27 = *(_QWORD *)v16;
        *(_QWORD *)v16 = *(_QWORD *)v17;
        v16 += 8;
        *(_QWORD *)v17 = v27;
      }
    }
    if ( v16 == a3 )
      break;
    if ( v14 != v16 )
    {
      v22 = *(_QWORD *)v8;
      *(_QWORD *)v8 = *(_QWORD *)v14;
      *(_QWORD *)v14 = v22;
    }
    v14 += 8;
    v23 = *(_QWORD *)v8;
    *(_QWORD *)v8 = *(_QWORD *)v16;
    v8 += 8;
    *(_QWORD *)v16 = v23;
    v16 += 8;
  }
  *a1 = v8;
  a1[1] = v14;
  return a1;
}

