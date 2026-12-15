// RVA 0x242a20  size 1084 B  kind function
// class -
// symbol sub_1E5DCE42A20  category unclassified
// body is Hex-Rays output, unmodified: 00242a20.c
// RVA 0x242A20  EA 0x1E5DCE42A20  size 1084
// name sub_1E5DCE42A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE42A20(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  char *v7; // rbp
  char *v8; // r14
  __int64 v9; // r9
  char *v10; // rdi
  char *v11; // rsi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char *v14; // rdx
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  char *v17; // r8
  __int64 v18; // rax
  bool v19; // zf
  char *v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  char *v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rcx
  char *i; // rbx
  unsigned __int64 v30; // rdi
  _QWORD *v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r11
  unsigned __int64 v35; // r10
  __int64 v36; // rdx
  __int64 j; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  char *v40; // rbp
  unsigned __int64 v41; // r10
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rcx

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 256 )
  {
LABEL_43:
    if ( v8 != v7 )
    {
      for ( i = v8 + 8; i != v7; i += 8 )
      {
        v30 = *(_QWORD *)i;
        v31 = i;
        if ( *(_QWORD *)i >= *(_QWORD *)v8 )
        {
          v48 = *((_QWORD *)i - 1);
          for ( result = (__int64)(i - 8); v30 < v48; result -= 8 )
          {
            *v31 = v48;
            v31 = (_QWORD *)result;
            v48 = *(_QWORD *)(result - 8);
          }
          *v31 = v30;
        }
        else
        {
          result = (__int64)memmove(v8 + 8, v8, i - v8);
          *(_QWORD *)v8 = v30;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v9 = v7 - v8;
      if ( a3 <= 0 )
        break;
      v10 = &v8[8 * (v9 >> 4)];
      sub_1E5DCE43C20(v8, v10, v7 - 8, a4);
      v11 = v10 + 8;
      if ( v8 < v10 )
      {
        v12 = *(_QWORD *)v10;
        do
        {
          v13 = *((_QWORD *)v10 - 1);
          v14 = v10 - 8;
          if ( v13 < v12 )
            break;
          if ( v13 > v12 )
            break;
          v10 -= 8;
          v12 = v13;
        }
        while ( v8 < v14 );
      }
      if ( v11 < v7 )
      {
        v15 = *(_QWORD *)v10;
        do
        {
          if ( *(_QWORD *)v11 < v15 )
            break;
          if ( *(_QWORD *)v11 > v15 )
            break;
          v11 += 8;
        }
        while ( v11 < v7 );
      }
      v16 = v11;
      v17 = v10;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v16 < v7; v16 += 8 )
          {
            if ( *(_QWORD *)v10 >= *(_QWORD *)v16 )
            {
              if ( *(_QWORD *)v10 > *(_QWORD *)v16 )
                break;
              if ( v11 != v16 )
              {
                v18 = *(_QWORD *)v11;
                *(_QWORD *)v11 = *(_QWORD *)v16;
                *(_QWORD *)v16 = v18;
              }
              v11 += 8;
            }
          }
          v19 = v17 == v8;
          if ( v17 > v8 )
          {
            v20 = v17 - 8;
            do
            {
              if ( *(_QWORD *)v20 >= *(_QWORD *)v10 )
              {
                if ( *(_QWORD *)v20 > *(_QWORD *)v10 )
                  break;
                v10 -= 8;
                if ( v10 != v20 )
                {
                  v21 = *(_QWORD *)v10;
                  *(_QWORD *)v10 = *(_QWORD *)v20;
                  *(_QWORD *)v20 = v21;
                }
              }
              v17 -= 8;
              v20 -= 8;
            }
            while ( v8 < v17 );
            v19 = v17 == v8;
          }
          if ( v19 )
            break;
          v24 = v17 - 8;
          v17 -= 8;
          if ( v16 == v7 )
          {
            v10 -= 8;
            if ( v24 != v10 )
            {
              v25 = *(_QWORD *)v24;
              *(_QWORD *)v24 = *(_QWORD *)v10;
              *(_QWORD *)v10 = v25;
            }
            v26 = *((_QWORD *)v11 - 1);
            v11 -= 8;
            v27 = *(_QWORD *)v10;
            *(_QWORD *)v10 = v26;
            *(_QWORD *)v11 = v27;
          }
          else
          {
            v28 = *(_QWORD *)v16;
            *(_QWORD *)v16 = *(_QWORD *)v24;
            v16 += 8;
            *(_QWORD *)v24 = v28;
          }
        }
        if ( v16 == v7 )
          break;
        if ( v11 != v16 )
        {
          v22 = *(_QWORD *)v10;
          *(_QWORD *)v10 = *(_QWORD *)v11;
          *(_QWORD *)v11 = v22;
        }
        v11 += 8;
        v23 = *(_QWORD *)v10;
        *(_QWORD *)v10 = *(_QWORD *)v16;
        v10 += 8;
        *(_QWORD *)v16 = v23;
        v16 += 8;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v10 - v8) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v7 - v11) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        sub_1E5DCE42A20(v11, v7, a3, a4);
        v7 = v10;
      }
      else
      {
        sub_1E5DCE42A20(v8, v10, a3, a4);
        v8 = v11;
      }
      result = (v7 - v8) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( result <= 256 )
        goto LABEL_43;
    }
    v32 = v9 >> 3;
    v33 = v32 >> 1;
    if ( v32 >> 1 > 0 )
    {
      v34 = (v32 - 1) >> 1;
      do
      {
        v35 = *(_QWORD *)&v8[8 * v33-- - 8];
        v36 = v33;
        for ( j = v33; j < v34; v36 = j )
        {
          j = 2LL - (*(_QWORD *)&v8[16 * j + 16] < *(_QWORD *)&v8[16 * j + 8]) + 2 * j;
          *(_QWORD *)&v8[8 * v36] = *(_QWORD *)&v8[8 * j];
        }
        if ( v36 == v34 && (v32 & 1) == 0 )
        {
          *(_QWORD *)&v8[8 * v36] = *(_QWORD *)&v8[8 * v32 - 8];
          v36 = v32 - 1;
        }
        if ( v33 < v36 )
        {
          do
          {
            v38 = (v36 - 1) >> 1;
            v39 = *(_QWORD *)&v8[8 * v38];
            if ( v39 >= v35 )
              break;
            *(_QWORD *)&v8[8 * v36] = v39;
            v36 = (v36 - 1) >> 1;
          }
          while ( v33 < v38 );
        }
        *(_QWORD *)&v8[8 * v36] = v35;
      }
      while ( v33 > 0 );
    }
    result = (v7 - v8) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( result >= 16 )
    {
      v40 = v7 - 8;
      do
      {
        v41 = *(_QWORD *)v40;
        v42 = (v40 - v8) >> 3;
        v43 = 0;
        v44 = 0;
        *(_QWORD *)v40 = *(_QWORD *)v8;
        v45 = (v42 - 1) >> 1;
        if ( v45 > 0 )
        {
          do
          {
            v44 = 2LL - (*(_QWORD *)&v8[16 * v44 + 16] < *(_QWORD *)&v8[16 * v44 + 8]) + 2 * v44;
            *(_QWORD *)&v8[8 * v43] = *(_QWORD *)&v8[8 * v44];
            v43 = v44;
          }
          while ( v44 < v45 );
        }
        if ( v43 == v45 && (v42 & 1) == 0 )
        {
          *(_QWORD *)&v8[8 * v43] = *(_QWORD *)&v8[8 * v42 - 8];
          v43 = v42 - 1;
        }
        if ( v43 > 0 )
        {
          do
          {
            v46 = (v43 - 1) >> 1;
            v47 = *(_QWORD *)&v8[8 * v46];
            if ( v47 >= v41 )
              break;
            *(_QWORD *)&v8[8 * v43] = v47;
            v43 = (v43 - 1) >> 1;
          }
          while ( v46 > 0 );
        }
        v40 -= 8;
        *(_QWORD *)&v8[8 * v43] = v41;
        result = (unsigned __int64)&v40[8LL - (_QWORD)v8] & 0xFFFFFFFFFFFFFFF8uLL;
      }
      while ( result >= 16 );
    }
  }
  return result;
}

