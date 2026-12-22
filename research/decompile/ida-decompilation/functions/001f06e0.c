// RVA 0x1F06E0  EA 0x1E5DCDF06E0  size 718
// name sub_1E5DCDF06E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF06E0(int *a1, int *a2, __int64 a3, unsigned __int8 (__fastcall *a4)(__int64, __int64))
{
  int *v6; // r15
  int *v7; // rbx
  int *v8; // rbp
  int *v9; // rsi
  int *v10; // rdi
  int *v11; // rbp
  __int64 v12; // r15
  __int64 v13; // r13
  int *v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rbp
  __int64 v17; // r15
  __int64 v18; // r12
  int v19; // edx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r13
  __int64 v23; // rdi
  int *v24; // rdi
  int *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // [rsp+30h] [rbp-48h] BYREF
  int *v28; // [rsp+38h] [rbp-40h]
  int v29; // [rsp+80h] [rbp+8h]
  int *v30; // [rsp+88h] [rbp+10h] BYREF

  v30 = a2;
  v6 = a2;
  v7 = a1;
  if ( (__int64)(((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFFCuLL) <= 128 )
  {
LABEL_7:
    if ( v7 != v6 )
    {
      v10 = v7 + 1;
      v11 = v7 + 1;
      if ( v7 + 1 != v6 )
      {
        v12 = 1;
        do
        {
          v13 = *v11;
          v14 = v11;
          if ( a4(v13, *v7) )
          {
            sub_1E5DD16B4D0(v10, v7, v12 * 4);
            *v7 = v13;
          }
          else
          {
            v25 = &v7[v12 - 1];
            if ( a4(v13, *v25) )
            {
              do
              {
                *v14 = *v25;
                v14 = v25;
                v26 = *--v25;
              }
              while ( a4(v13, v26) );
            }
            *v14 = v13;
            v10 = v7 + 1;
          }
          ++v11;
          ++v12;
        }
        while ( v11 != v30 );
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      sub_1E5DCDF12B0(&v27, v7, v6, a4);
      v8 = (int *)v27;
      v9 = v28;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v27 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)v6 - (char *)v28)
                                                                            & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        sub_1E5DCDF06E0(v28, v6, a3, a4);
        v6 = v8;
        v30 = v8;
      }
      else
      {
        sub_1E5DCDF06E0(v7, v27, a3, a4);
        v7 = v9;
      }
      if ( (__int64)(((char *)v6 - (char *)v7) & 0xFFFFFFFFFFFFFFFCuLL) <= 128 )
        goto LABEL_7;
    }
    v15 = v6 - v7;
    v27 = v15;
    v16 = ((char *)v6 - (char *)v7) >> 3;
    if ( v16 > 0 )
    {
      v17 = v15 - 1;
      v18 = (v15 - 1) >> 1;
      do
      {
        v19 = v7[--v16];
        v29 = v19;
        v20 = v16;
        v21 = v16;
        if ( v16 < v18 )
        {
          do
          {
            v21 = 2 * v21 + 2LL - (a4(v7[2 * v21 + 2], v7[2 * v21 + 1]) != 0);
            v7[v20] = v7[v21];
            v20 = v21;
          }
          while ( v21 < v18 );
          v19 = v29;
        }
        if ( v20 == v18 && (v15 & 1) == 0 )
        {
          v7[v20] = v7[v15 - 1];
          v20 = v17;
        }
        if ( v16 < v20 )
        {
          v22 = v19;
          do
          {
            v23 = (v20 - 1) >> 1;
            if ( !a4(v7[v23], v22) )
              break;
            v7[v20] = v7[v23];
            v20 = (v20 - 1) >> 1;
          }
          while ( v16 < v23 );
          v15 = v27;
        }
        v7[v20] = v29;
      }
      while ( v16 > 0 );
      v6 = v30;
    }
    if ( v15 >= 2 )
    {
      v24 = v6 - 1;
      do
      {
        LODWORD(v30) = *v24;
        *v24 = *v7;
        sub_1E5DCDF36E0((_DWORD)v7, 0, v24 - v7, (unsigned int)&v30, (__int64)a4);
        --v24;
      }
      while ( (__int64)(((unsigned __int64)v24 + 4LL - (_QWORD)v7) & 0xFFFFFFFFFFFFFFFCuLL) >= 8 );
    }
  }
}

