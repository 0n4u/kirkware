// RVA 0x1F0410  EA 0x1E5DCDF0410  size 713
// name sub_1E5DCDF0410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF0410(char *a1, char *a2, __int64 a3, unsigned __int8 (__fastcall *a4)(__int64, __int64))
{
  char *v6; // r13
  char *v7; // rbx
  char *v8; // r14
  char *v9; // rsi
  char *v10; // rsi
  __int64 v11; // r15
  char *v12; // r14
  char *v13; // r8
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdi
  char *v23; // rdi
  char *v24; // rdi
  __int64 v25; // rdx
  char *v26; // [rsp+30h] [rbp-48h] BYREF
  char *v27; // [rsp+38h] [rbp-40h]
  __int64 v28; // [rsp+80h] [rbp+8h]
  char *v29; // [rsp+88h] [rbp+10h] BYREF

  v29 = a2;
  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
  {
LABEL_7:
    if ( v7 != v6 )
    {
      v10 = v7 + 8;
      while ( v10 != v6 )
      {
        v11 = *(_QWORD *)v10;
        v12 = v10;
        if ( a4(*(_QWORD *)v10, *(_QWORD *)v7) )
        {
          v13 = v10;
          v10 += 8;
          sub_1E5DD16B4D0(&v10[-(v13 - v7)], v7, v13 - v7);
          *(_QWORD *)v7 = v11;
        }
        else
        {
          v24 = v10 - 8;
          if ( a4(v11, *((_QWORD *)v10 - 1)) )
          {
            do
            {
              *(_QWORD *)v12 = *(_QWORD *)v24;
              v12 = v24;
              v25 = *((_QWORD *)v24 - 1);
              v24 -= 8;
            }
            while ( a4(v11, v25) );
          }
          *(_QWORD *)v12 = v11;
          v10 += 8;
        }
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      sub_1E5DCDF1070(&v26, v7, v6, a4);
      v8 = v26;
      v9 = v27;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v26 - v7) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v6 - v27) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        sub_1E5DCDF0410(v27, v6, a3, a4);
        v6 = v8;
        v29 = v8;
      }
      else
      {
        sub_1E5DCDF0410(v7, v26, a3, a4);
        v7 = v9;
      }
      if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
        goto LABEL_7;
    }
    v14 = (v6 - v7) >> 3;
    v28 = v14;
    v15 = (v6 - v7) >> 4;
    if ( v15 > 0 )
    {
      v16 = v14 - 1;
      v17 = (v6 - v7) >> 3;
      v18 = (v14 - 1) >> 1;
      do
      {
        v19 = *(_QWORD *)&v7[8 * v15-- - 8];
        v20 = v15;
        v21 = v15;
        if ( v15 < v18 )
        {
          do
          {
            v21 = 2 * v21 + 2LL - (a4(*(_QWORD *)&v7[16 * v21 + 16], *(_QWORD *)&v7[16 * v21 + 8]) != 0);
            *(_QWORD *)&v7[8 * v20] = *(_QWORD *)&v7[8 * v21];
            v20 = v21;
          }
          while ( v21 < v18 );
          v16 = v17 - 1;
        }
        if ( v20 == v18 && (v17 & 1) == 0 )
        {
          *(_QWORD *)&v7[8 * v20] = *(_QWORD *)&v7[8 * v17 - 8];
          v20 = v16;
        }
        if ( v15 < v20 )
        {
          do
          {
            v22 = (v20 - 1) >> 1;
            if ( !a4(*(_QWORD *)&v7[8 * v22], v19) )
              break;
            *(_QWORD *)&v7[8 * v20] = *(_QWORD *)&v7[8 * v22];
            v20 = (v20 - 1) >> 1;
          }
          while ( v15 < v22 );
        }
        *(_QWORD *)&v7[8 * v20] = v19;
        v16 = v17 - 1;
      }
      while ( v15 > 0 );
      v6 = v29;
      v14 = v28;
    }
    if ( v14 >= 2 )
    {
      v23 = v6 - 8;
      do
      {
        v29 = *(char **)v23;
        *(_QWORD *)v23 = *(_QWORD *)v7;
        sub_1E5DCDF35E0((_DWORD)v7, 0, (v23 - v7) >> 3, (unsigned int)&v29, (__int64)a4);
        v23 -= 8;
      }
      while ( (__int64)((unsigned __int64)&v23[8LL - (_QWORD)v7] & 0xFFFFFFFFFFFFFFF8uLL) >= 16 );
    }
  }
}

