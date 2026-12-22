// RVA 0x3191D0  EA 0x1E5DCF191D0  size 904
// name sub_1E5DCF191D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF191D0(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  char *v6; // rbp
  char *v7; // r14
  __int64 v8; // r10
  char *v9; // rdi
  char *v10; // rsi
  int v11; // ecx
  int v12; // eax
  char *v13; // rdx
  int v14; // ecx
  char *v15; // rdx
  char *v16; // r8
  int v17; // ecx
  int v18; // eax
  bool v19; // zf
  char *v20; // rcx
  int v21; // r9d
  int v22; // eax
  int v23; // ecx
  int v24; // ecx
  char *v25; // r9
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  char *i; // rbx
  int v31; // edi
  char *v32; // rdx
  __int64 v33; // r10
  __int64 v34; // r9
  __int64 v35; // rdi
  int v36; // r11d
  __int64 v37; // r8
  __int64 k; // rcx
  __int64 v39; // rax
  int v40; // ecx
  char *v41; // rbp
  int v42; // ecx
  char *j; // rax
  int v44; // [rsp+20h] [rbp-28h]
  int v45; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFFCuLL) <= 128 )
  {
LABEL_43:
    if ( v7 != v6 )
    {
      for ( i = v7 + 4; i != v6; i += 4 )
      {
        v31 = *(_DWORD *)i;
        v32 = i;
        if ( *(_DWORD *)i <= *(_DWORD *)v7 )
        {
          v42 = *((_DWORD *)i - 1);
          for ( j = i - 4; v31 > v42; j -= 4 )
          {
            *(_DWORD *)v32 = v42;
            v32 = j;
            v42 = *((_DWORD *)j - 1);
          }
          *(_DWORD *)v32 = v31;
        }
        else
        {
          sub_1E5DD16B4D0(v7 + 4, v7, i - v7);
          *(_DWORD *)v7 = v31;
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
      v9 = &v7[4 * (v8 >> 3)];
      sub_1E5DCF1A6D0(v7, v9, v6 - 4, a4);
      v10 = v9 + 4;
      if ( v7 < v9 )
      {
        v11 = *(_DWORD *)v9;
        do
        {
          v12 = *((_DWORD *)v9 - 1);
          v13 = v9 - 4;
          if ( v12 > v11 )
            break;
          if ( v12 < v11 )
            break;
          v9 -= 4;
          v11 = v12;
        }
        while ( v7 < v13 );
      }
      if ( v10 < v6 )
      {
        v14 = *(_DWORD *)v9;
        do
        {
          if ( *(_DWORD *)v10 > v14 )
            break;
          if ( *(_DWORD *)v10 < v14 )
            break;
          v10 += 4;
        }
        while ( v10 < v6 );
      }
      v15 = v10;
      v16 = v9;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v15 < v6; v15 += 4 )
          {
            v17 = *(_DWORD *)v15;
            if ( *(_DWORD *)v9 <= *(_DWORD *)v15 )
            {
              if ( *(_DWORD *)v9 < v17 )
                break;
              if ( v10 != v15 )
              {
                v18 = *(_DWORD *)v10;
                *(_DWORD *)v10 = v17;
                *(_DWORD *)v15 = v18;
              }
              v10 += 4;
            }
          }
          v19 = v16 == v7;
          if ( v16 > v7 )
          {
            v20 = v16 - 4;
            do
            {
              v21 = *(_DWORD *)v20;
              if ( *(_DWORD *)v20 <= *(_DWORD *)v9 )
              {
                if ( v21 < *(_DWORD *)v9 )
                  break;
                v9 -= 4;
                if ( v9 != v20 )
                {
                  v22 = *(_DWORD *)v9;
                  *(_DWORD *)v9 = v21;
                  *(_DWORD *)v20 = v22;
                }
              }
              v16 -= 4;
              v20 -= 4;
            }
            while ( v7 < v16 );
            v19 = v16 == v7;
          }
          if ( v19 )
            break;
          v25 = v16 - 4;
          v16 -= 4;
          if ( v15 == v6 )
          {
            v9 -= 4;
            if ( v25 != v9 )
            {
              v26 = *(_DWORD *)v25;
              *(_DWORD *)v25 = *(_DWORD *)v9;
              *(_DWORD *)v9 = v26;
            }
            v27 = *((_DWORD *)v10 - 1);
            v10 -= 4;
            v28 = *(_DWORD *)v9;
            *(_DWORD *)v9 = v27;
            *(_DWORD *)v10 = v28;
          }
          else
          {
            v29 = *(_DWORD *)v15;
            *(_DWORD *)v15 = *(_DWORD *)v25;
            v15 += 4;
            *(_DWORD *)v25 = v29;
          }
        }
        if ( v15 == v6 )
          break;
        if ( v10 != v15 )
        {
          v23 = *(_DWORD *)v9;
          *(_DWORD *)v9 = *(_DWORD *)v10;
          *(_DWORD *)v10 = v23;
        }
        v24 = *(_DWORD *)v9;
        v10 += 4;
        *(_DWORD *)v9 = *(_DWORD *)v15;
        v9 += 4;
        *(_DWORD *)v15 = v24;
        v15 += 4;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v9 - v7) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)((v6 - v10) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        sub_1E5DCF191D0(v10, v6, a3, a4);
        v6 = v9;
      }
      else
      {
        sub_1E5DCF191D0(v7, v9, a3, a4);
        v7 = v10;
      }
      if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFFCuLL) <= 128 )
        goto LABEL_43;
    }
    v33 = v8 >> 2;
    v34 = v33 >> 1;
    if ( v33 >> 1 > 0 )
    {
      v35 = (v33 - 1) >> 1;
      do
      {
        v36 = *(_DWORD *)&v7[4 * v34-- - 4];
        v37 = v34;
        for ( k = v34; k < v35; v37 = k )
        {
          k = 2 * k + (*(_DWORD *)&v7[8 * k + 8] <= *(_DWORD *)&v7[8 * k + 4]) + 1LL;
          *(_DWORD *)&v7[4 * v37] = *(_DWORD *)&v7[4 * k];
        }
        if ( v37 == v35 && (v33 & 1) == 0 )
        {
          *(_DWORD *)&v7[4 * v37] = *(_DWORD *)&v7[4 * v33 - 4];
          v37 = v33 - 1;
        }
        if ( v34 < v37 )
        {
          do
          {
            v39 = (v37 - 1) >> 1;
            v40 = *(_DWORD *)&v7[4 * v39];
            if ( v40 <= v36 )
              break;
            *(_DWORD *)&v7[4 * v37] = v40;
            v37 = (v37 - 1) >> 1;
          }
          while ( v34 < v39 );
        }
        *(_DWORD *)&v7[4 * v37] = v36;
      }
      while ( v34 > 0 );
    }
    if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFFCuLL) >= 8 )
    {
      v41 = v6 - 4;
      do
      {
        v45 = *(_DWORD *)v41;
        *(_DWORD *)v41 = *(_DWORD *)v7;
        LOBYTE(v44) = a4;
        sub_1E5DCF1A600(v7, 0, (v41 - v7) >> 2, &v45, v44);
        v41 -= 4;
      }
      while ( (__int64)((unsigned __int64)&v41[4LL - (_QWORD)v7] & 0xFFFFFFFFFFFFFFFCuLL) >= 8 );
    }
  }
}

