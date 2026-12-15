// RVA 0x1f06e0  size 718 B  kind function
// class -
// symbol sub_1E5DCDF06E0  category unclassified
// body is Hex-Rays output, unmodified: 001f06e0.c
// RVA 0x1F06E0  EA 0x1E5DCDF06E0  size 718
// name sub_1E5DCDF06E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF06E0(int *a1, int *a2, __int64 a3, __int64 (__fastcall *a4)(__int64, __int64))
{
  __int64 result; // rax
  int *v7; // r15
  int *v8; // rbx
  int *v9; // rbp
  int *v10; // rsi
  void *v11; // rdi
  int *v12; // rbp
  size_t v13; // r15
  __int64 v14; // r13
  int *v15; // rsi
  __int64 v16; // r13
  __int64 v17; // rbp
  __int64 v18; // r15
  __int64 v19; // r12
  int v20; // edx
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rdi
  int *v25; // rdi
  int *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // [rsp+30h] [rbp-48h] BYREF
  int *v29; // [rsp+38h] [rbp-40h]
  unsigned int v30; // [rsp+80h] [rbp+8h]
  int *v31; // [rsp+88h] [rbp+10h] BYREF

  v31 = a2;
  result = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFFCuLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 128 )
  {
LABEL_7:
    if ( v8 != v7 )
    {
      v11 = v8 + 1;
      v12 = v8 + 1;
      if ( v8 + 1 != v7 )
      {
        v13 = 1;
        do
        {
          v14 = *v12;
          v15 = v12;
          if ( (unsigned __int8)a4(v14, *v8) )
          {
            result = (__int64)memmove(v11, v8, v13 * 4);
            *v8 = v14;
          }
          else
          {
            v26 = &v8[v13 - 1];
            for ( result = a4(v14, *v26); (_BYTE)result; result = a4(v14, v27) )
            {
              *v15 = *v26;
              v15 = v26;
              v27 = *--v26;
            }
            *v15 = v14;
            v11 = v8 + 1;
          }
          ++v12;
          ++v13;
        }
        while ( v12 != v31 );
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      sub_1E5DCDF12B0(&v28, v8, v7, a4);
      v9 = (int *)v28;
      v10 = v29;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v28 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)v7 - (char *)v29)
                                                                            & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        sub_1E5DCDF06E0(v29, v7, a3, a4);
        v7 = v9;
        v31 = v9;
      }
      else
      {
        sub_1E5DCDF06E0(v8, v28, a3, a4);
        v8 = v10;
      }
      result = ((char *)v7 - (char *)v8) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( result <= 128 )
        goto LABEL_7;
    }
    v16 = v7 - v8;
    v28 = v16;
    v17 = ((char *)v7 - (char *)v8) >> 3;
    if ( v17 > 0 )
    {
      v18 = v16 - 1;
      v19 = (v16 - 1) >> 1;
      do
      {
        v20 = v8[--v17];
        v30 = v20;
        v21 = v17;
        v22 = v17;
        if ( v17 < v19 )
        {
          do
          {
            v22 = 2 * v22 + 2LL - ((unsigned __int8)a4(v8[2 * v22 + 2], v8[2 * v22 + 1]) != 0);
            v8[v21] = v8[v22];
            v21 = v22;
          }
          while ( v22 < v19 );
          v20 = v30;
        }
        if ( v21 == v19 && (v16 & 1) == 0 )
        {
          v8[v21] = v8[v16 - 1];
          v21 = v18;
        }
        if ( v17 < v21 )
        {
          v23 = v20;
          do
          {
            v24 = (v21 - 1) >> 1;
            if ( !(unsigned __int8)a4(v8[v24], v23) )
              break;
            v8[v21] = v8[v24];
            v21 = (v21 - 1) >> 1;
          }
          while ( v17 < v24 );
          v16 = v28;
        }
        result = v30;
        v8[v21] = v30;
      }
      while ( v17 > 0 );
      v7 = v31;
    }
    if ( v16 >= 2 )
    {
      v25 = v7 - 1;
      do
      {
        LODWORD(v31) = *v25;
        *v25 = *v8;
        sub_1E5DCDF36E0((_DWORD)v8, 0, v25 - v8, (unsigned int)&v31, (__int64)a4);
        result = ((unsigned __int64)--v25 + 4LL - (_QWORD)v8) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( result >= 8 );
    }
  }
  return result;
}

