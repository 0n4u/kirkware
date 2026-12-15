// RVA 0x242A20  EA 0x1E5DCE42A20  size 1084
// name sub_1E5DCE42A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE42A20(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  char *v6; // rbp
  char *v7; // r14
  __int64 v8; // r9
  char *v9; // rdi
  char *v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  char *v15; // rdx
  char *v16; // r8
  __int64 v17; // rax
  bool v18; // zf
  char *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  char *i; // rbx
  unsigned __int64 v29; // rdi
  char *v30; // rdx
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r11
  unsigned __int64 v34; // r10
  __int64 v35; // rdx
  __int64 k; // rcx
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  char *v39; // rbp
  unsigned __int64 v40; // r10
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  char *j; // rax

  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
  {
LABEL_43:
    if ( v7 != v6 )
    {
      for ( i = v7 + 8; i != v6; i += 8 )
      {
        v29 = *(_QWORD *)i;
        v30 = i;
        if ( *(_QWORD *)i >= *(_QWORD *)v7 )
        {
          v47 = *((_QWORD *)i - 1);
          for ( j = i - 8; v29 < v47; j -= 8 )
          {
            *(_QWORD *)v30 = v47;
            v30 = j;
            v47 = *((_QWORD *)j - 1);
          }
          *(_QWORD *)v30 = v29;
        }
        else
        {
          sub_1E5DD16B4D0(v7 + 8, v7, i - v7);
          *(_QWORD *)v7 = v29;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v8 = v6 - v7;
      if ( a3 <= 0 )
        break;
      v9 = &v7[8 * (v8 >> 4)];
      sub_1E5DCE43C20(v7, v9, v6 - 8, a4);
      v10 = v9 + 8;
      if ( v7 < v9 )
      {
        v11 = *(_QWORD *)v9;
        do
        {
          v12 = *((_QWORD *)v9 - 1);
          v13 = v9 - 8;
          if ( v12 < v11 )
            break;
          if ( v12 > v11 )
            break;
          v9 -= 8;
          v11 = v12;
        }
        while ( v7 < v13 );
      }
      if ( v10 < v6 )
      {
        v14 = *(_QWORD *)v9;
        do
        {
          if ( *(_QWORD *)v10 < v14 )
            break;
          if ( *(_QWORD *)v10 > v14 )
            break;
          v10 += 8;
        }
        while ( v10 < v6 );
      }
      v15 = v10;
      v16 = v9;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v15 < v6; v15 += 8 )
          {
            if ( *(_QWORD *)v9 >= *(_QWORD *)v15 )
            {
              if ( *(_QWORD *)v9 > *(_QWORD *)v15 )
                break;
              if ( v10 != v15 )
              {
                v17 = *(_QWORD *)v10;
                *(_QWORD *)v10 = *(_QWORD *)v15;
                *(_QWORD *)v15 = v17;
              }
              v10 += 8;
            }
          }
          v18 = v16 == v7;
          if ( v16 > v7 )
          {
            v19 = v16 - 8;
            do
            {
              if ( *(_QWORD *)v19 >= *(_QWORD *)v9 )
              {
                if ( *(_QWORD *)v19 > *(_QWORD *)v9 )
                  break;
                v9 -= 8;
                if ( v9 != v19 )
                {
                  v20 = *(_QWORD *)v9;
                  *(_QWORD *)v9 = *(_QWORD *)v19;
                  *(_QWORD *)v19 = v20;
                }
              }
              v16 -= 8;
              v19 -= 8;
            }
            while ( v7 < v16 );
            v18 = v16 == v7;
          }
          if ( v18 )
            break;
          v23 = v16 - 8;
          v16 -= 8;
          if ( v15 == v6 )
          {
            v9 -= 8;
            if ( v23 != v9 )
            {
              v24 = *(_QWORD *)v23;
              *(_QWORD *)v23 = *(_QWORD *)v9;
              *(_QWORD *)v9 = v24;
            }
            v25 = *((_QWORD *)v10 - 1);
            v10 -= 8;
            v26 = *(_QWORD *)v9;
            *(_QWORD *)v9 = v25;
            *(_QWORD *)v10 = v26;
          }
          else
          {
            v27 = *(_QWORD *)v15;
            *(_QWORD *)v15 = *(_QWORD *)v23;
            v15 += 8;
            *(_QWORD *)v23 = v27;
          }
        }
        if ( v15 == v6 )
          break;
        if ( v10 != v15 )
        {
          v21 = *(_QWORD *)v9;
          *(_QWORD *)v9 = *(_QWORD *)v10;
          *(_QWORD *)v10 = v21;
        }
        v10 += 8;
        v22 = *(_QWORD *)v9;
        *(_QWORD *)v9 = *(_QWORD *)v15;
        v9 += 8;
        *(_QWORD *)v15 = v22;
        v15 += 8;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v9 - v7) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v6 - v10) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        sub_1E5DCE42A20(v10, v6, a3, a4);
        v6 = v9;
      }
      else
      {
        sub_1E5DCE42A20(v7, v9, a3, a4);
        v7 = v10;
      }
      if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
        goto LABEL_43;
    }
    v31 = v8 >> 3;
    v32 = v31 >> 1;
    if ( v31 >> 1 > 0 )
    {
      v33 = (v31 - 1) >> 1;
      do
      {
        v34 = *(_QWORD *)&v7[8 * v32-- - 8];
        v35 = v32;
        for ( k = v32; k < v33; v35 = k )
        {
          k = 2LL - (*(_QWORD *)&v7[16 * k + 16] < *(_QWORD *)&v7[16 * k + 8]) + 2 * k;
          *(_QWORD *)&v7[8 * v35] = *(_QWORD *)&v7[8 * k];
        }
        if ( v35 == v33 && (v31 & 1) == 0 )
        {
          *(_QWORD *)&v7[8 * v35] = *(_QWORD *)&v7[8 * v31 - 8];
          v35 = v31 - 1;
        }
        if ( v32 < v35 )
        {
          do
          {
            v37 = (v35 - 1) >> 1;
            v38 = *(_QWORD *)&v7[8 * v37];
            if ( v38 >= v34 )
              break;
            *(_QWORD *)&v7[8 * v35] = v38;
            v35 = (v35 - 1) >> 1;
          }
          while ( v32 < v37 );
        }
        *(_QWORD *)&v7[8 * v35] = v34;
      }
      while ( v32 > 0 );
    }
    if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFF8uLL) >= 16 )
    {
      v39 = v6 - 8;
      do
      {
        v40 = *(_QWORD *)v39;
        v41 = (v39 - v7) >> 3;
        v42 = 0;
        v43 = 0;
        *(_QWORD *)v39 = *(_QWORD *)v7;
        v44 = (v41 - 1) >> 1;
        if ( v44 > 0 )
        {
          do
          {
            v43 = 2LL - (*(_QWORD *)&v7[16 * v43 + 16] < *(_QWORD *)&v7[16 * v43 + 8]) + 2 * v43;
            *(_QWORD *)&v7[8 * v42] = *(_QWORD *)&v7[8 * v43];
            v42 = v43;
          }
          while ( v43 < v44 );
        }
        if ( v42 == v44 && (v41 & 1) == 0 )
        {
          *(_QWORD *)&v7[8 * v42] = *(_QWORD *)&v7[8 * v41 - 8];
          v42 = v41 - 1;
        }
        if ( v42 > 0 )
        {
          do
          {
            v45 = (v42 - 1) >> 1;
            v46 = *(_QWORD *)&v7[8 * v45];
            if ( v46 >= v40 )
              break;
            *(_QWORD *)&v7[8 * v42] = v46;
            v42 = (v42 - 1) >> 1;
          }
          while ( v45 > 0 );
        }
        v39 -= 8;
        *(_QWORD *)&v7[8 * v42] = v40;
      }
      while ( (__int64)((unsigned __int64)&v39[8LL - (_QWORD)v7] & 0xFFFFFFFFFFFFFFF8uLL) >= 16 );
    }
  }
}

