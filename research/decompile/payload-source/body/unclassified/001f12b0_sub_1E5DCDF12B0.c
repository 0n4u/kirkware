// RVA 0x1f12b0  size 570 B  kind function
// class -
// symbol sub_1E5DCDF12B0  category unclassified
// body is Hex-Rays output, unmodified: 001f12b0.c
// RVA 0x1F12B0  EA 0x1E5DCDF12B0  size 570
// name sub_1E5DCDF12B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int **__fastcall sub_1E5DCDF12B0(int **a1, int *a2, int *a3, unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD))
{
  int *v7; // rcx
  int *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r15
  int *v14; // rsi
  int *v15; // rdi
  int *v16; // rdi
  int *v17; // r15
  int v18; // ecx
  bool v19; // zf
  int *v20; // r14
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // eax
  int v26; // ecx
  int v27; // ecx
  int *v30; // [rsp+68h] [rbp+10h]

  v7 = a2;
  v8 = &a2[((char *)a3 - (char *)a2) >> 3];
  v9 = a3 - 1 - a2;
  if ( v9 <= 40 )
  {
    v13 = (__int64)(a3 - 1);
  }
  else
  {
    v10 = (v9 + 1) >> 3;
    v11 = 8 * v10;
    v12 = 4 * v10;
    v30 = &a2[v10];
    sub_1E5DCDF42B0(a2, v30, &a2[2 * v10]);
    sub_1E5DCDF42B0(&v8[v12 / 0xFFFFFFFFFFFFFFFCuLL], v8, &v8[(unsigned __int64)v12 / 4]);
    v13 = (__int64)&a3[v12 / 0xFFFFFFFFFFFFFFFCuLL - 1];
    sub_1E5DCDF42B0(&a3[v11 / 0xFFFFFFFFFFFFFFFCuLL - 1], v13, a3 - 1);
    v7 = v30;
  }
  sub_1E5DCDF42B0(v7, v8, v13);
  v14 = v8 + 1;
  if ( a2 < v8 )
  {
    do
    {
      v15 = v8 - 1;
      if ( a4(*(v8 - 1), *v8) )
        break;
      if ( a4(*v8, *v15) )
        break;
      --v8;
    }
    while ( a2 < v15 );
  }
  for ( ; v14 < a3; ++v14 )
  {
    if ( a4(*v14, *v8) )
      break;
    if ( a4(*v8, *v14) )
      break;
  }
  v16 = v14;
  v17 = v8;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; v16 < a3; ++v16 )
      {
        if ( !a4(*v8, *v16) )
        {
          if ( a4(*v16, *v8) )
            break;
          if ( v14 != v16 )
          {
            v18 = *v14;
            *v14 = *v16;
            *v16 = v18;
          }
          ++v14;
        }
      }
      v19 = v17 == a2;
      if ( v17 > a2 )
      {
        v20 = v17 - 1;
        do
        {
          if ( !a4(*v20, *v8) )
          {
            if ( a4(*v8, *v20) )
              break;
            if ( --v8 != v20 )
            {
              v21 = *v8;
              *v8 = *v20;
              *v20 = v21;
            }
          }
          --v17;
          --v20;
        }
        while ( a2 < v17 );
        v19 = v17 == a2;
      }
      if ( v19 )
        break;
      --v17;
      if ( v16 == a3 )
      {
        if ( v17 != --v8 )
        {
          v24 = *v17;
          *v17 = *v8;
          *v8 = v24;
        }
        v25 = *--v14;
        v26 = *v8;
        *v8 = v25;
        *v14 = v26;
      }
      else
      {
        v27 = *v16;
        *v16++ = *v17;
        *v17 = v27;
      }
    }
    if ( v16 == a3 )
      break;
    if ( v14 != v16 )
    {
      v22 = *v8;
      *v8 = *v14;
      *v14 = v22;
    }
    v23 = *v8;
    ++v14;
    *v8++ = *v16;
    *v16++ = v23;
  }
  *a1 = v8;
  a1[1] = v14;
  return a1;
}

