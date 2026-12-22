// RVA 0x319a40  size 904 B  kind function
// class -
// symbol sub_1E5DCF19A40  category unclassified
// body is Hex-Rays output, unmodified: 00319a40.c
// RVA 0x319A40  EA 0x1E5DCF19A40  size 904
// name sub_1E5DCF19A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF19A40(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  char *v7; // rbp
  char *v8; // r14
  __int64 v9; // r10
  char *v10; // rdi
  char *v11; // rsi
  int v12; // ecx
  int v13; // eax
  char *v14; // rdx
  int v15; // ecx
  char *v16; // rdx
  char *v17; // r8
  int v18; // ecx
  int v19; // eax
  bool v20; // zf
  char *v21; // rcx
  int v22; // r9d
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  char *v26; // r9
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // ecx
  char *i; // rbx
  int v32; // edi
  _DWORD *v33; // rdx
  __int64 v34; // r10
  __int64 v35; // r9
  __int64 v36; // rdi
  int v37; // r11d
  __int64 v38; // r8
  __int64 j; // rcx
  __int64 v40; // rax
  int v41; // ecx
  char *v42; // rbp
  int v43; // ecx
  int v44; // [rsp+20h] [rbp-28h]
  int v45; // [rsp+50h] [rbp+8h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFFCuLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 128 )
  {
LABEL_43:
    if ( v8 != v7 )
    {
      for ( i = v8 + 4; i != v7; i += 4 )
      {
        v32 = *(_DWORD *)i;
        v33 = i;
        if ( *(_DWORD *)i >= *(_DWORD *)v8 )
        {
          v43 = *((_DWORD *)i - 1);
          for ( result = (__int64)(i - 4); v32 < v43; result -= 4 )
          {
            *v33 = v43;
            v33 = (_DWORD *)result;
            v43 = *(_DWORD *)(result - 4);
          }
          *v33 = v32;
        }
        else
        {
          result = (__int64)memmove(v8 + 4, v8, i - v8);
          *(_DWORD *)v8 = v32;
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
      v10 = &v8[4 * (v9 >> 3)];
      sub_1E5DCF1AAE0(v8, v10, v7 - 4, a4);
      v11 = v10 + 4;
      if ( v8 < v10 )
      {
        v12 = *(_DWORD *)v10;
        do
        {
          v13 = *((_DWORD *)v10 - 1);
          v14 = v10 - 4;
          if ( v13 < v12 )
            break;
          if ( v13 > v12 )
            break;
          v10 -= 4;
          v12 = v13;
        }
        while ( v8 < v14 );
      }
      if ( v11 < v7 )
      {
        v15 = *(_DWORD *)v10;
        do
        {
          if ( *(_DWORD *)v11 < v15 )
            break;
          if ( *(_DWORD *)v11 > v15 )
            break;
          v11 += 4;
        }
        while ( v11 < v7 );
      }
      v16 = v11;
      v17 = v10;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v16 < v7; v16 += 4 )
          {
            v18 = *(_DWORD *)v16;
            if ( *(_DWORD *)v10 >= *(_DWORD *)v16 )
            {
              if ( *(_DWORD *)v10 > v18 )
                break;
              if ( v11 != v16 )
              {
                v19 = *(_DWORD *)v11;
                *(_DWORD *)v11 = v18;
                *(_DWORD *)v16 = v19;
              }
              v11 += 4;
            }
          }
          v20 = v17 == v8;
          if ( v17 > v8 )
          {
            v21 = v17 - 4;
            do
            {
              v22 = *(_DWORD *)v21;
              if ( *(_DWORD *)v21 >= *(_DWORD *)v10 )
              {
                if ( v22 > *(_DWORD *)v10 )
                  break;
                v10 -= 4;
                if ( v10 != v21 )
                {
                  v23 = *(_DWORD *)v10;
                  *(_DWORD *)v10 = v22;
                  *(_DWORD *)v21 = v23;
                }
              }
              v17 -= 4;
              v21 -= 4;
            }
            while ( v8 < v17 );
            v20 = v17 == v8;
          }
          if ( v20 )
            break;
          v26 = v17 - 4;
          v17 -= 4;
          if ( v16 == v7 )
          {
            v10 -= 4;
            if ( v26 != v10 )
            {
              v27 = *(_DWORD *)v26;
              *(_DWORD *)v26 = *(_DWORD *)v10;
              *(_DWORD *)v10 = v27;
            }
            v28 = *((_DWORD *)v11 - 1);
            v11 -= 4;
            v29 = *(_DWORD *)v10;
            *(_DWORD *)v10 = v28;
            *(_DWORD *)v11 = v29;
          }
          else
          {
            v30 = *(_DWORD *)v16;
            *(_DWORD *)v16 = *(_DWORD *)v26;
            v16 += 4;
            *(_DWORD *)v26 = v30;
          }
        }
        if ( v16 == v7 )
          break;
        if ( v11 != v16 )
        {
          v24 = *(_DWORD *)v10;
          *(_DWORD *)v10 = *(_DWORD *)v11;
          *(_DWORD *)v11 = v24;
        }
        v25 = *(_DWORD *)v10;
        v11 += 4;
        *(_DWORD *)v10 = *(_DWORD *)v16;
        v10 += 4;
        *(_DWORD *)v16 = v25;
        v16 += 4;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v10 - v8) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)((v7 - v11) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        sub_1E5DCF19A40(v11, v7, a3, a4);
        v7 = v10;
      }
      else
      {
        sub_1E5DCF19A40(v8, v10, a3, a4);
        v8 = v11;
      }
      result = (v7 - v8) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( result <= 128 )
        goto LABEL_43;
    }
    v34 = v9 >> 2;
    v35 = v34 >> 1;
    if ( v34 >> 1 > 0 )
    {
      v36 = (v34 - 1) >> 1;
      do
      {
        v37 = *(_DWORD *)&v8[4 * v35-- - 4];
        v38 = v35;
        for ( j = v35; j < v36; v38 = j )
        {
          j = 2 * j + (*(_DWORD *)&v8[8 * j + 8] >= *(_DWORD *)&v8[8 * j + 4]) + 1LL;
          *(_DWORD *)&v8[4 * v38] = *(_DWORD *)&v8[4 * j];
        }
        if ( v38 == v36 && (v34 & 1) == 0 )
        {
          *(_DWORD *)&v8[4 * v38] = *(_DWORD *)&v8[4 * v34 - 4];
          v38 = v34 - 1;
        }
        if ( v35 < v38 )
        {
          do
          {
            v40 = (v38 - 1) >> 1;
            v41 = *(_DWORD *)&v8[4 * v40];
            if ( v41 >= v37 )
              break;
            *(_DWORD *)&v8[4 * v38] = v41;
            v38 = (v38 - 1) >> 1;
          }
          while ( v35 < v40 );
        }
        *(_DWORD *)&v8[4 * v38] = v37;
      }
      while ( v35 > 0 );
    }
    result = (v7 - v8) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( result >= 8 )
    {
      v42 = v7 - 4;
      do
      {
        v45 = *(_DWORD *)v42;
        *(_DWORD *)v42 = *(_DWORD *)v8;
        LOBYTE(v44) = a4;
        sub_1E5DCF1AA10(v8, 0, (v42 - v8) >> 2, &v45, v44);
        v42 -= 4;
        result = (unsigned __int64)&v42[4LL - (_QWORD)v8] & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( result >= 8 );
    }
  }
  return result;
}

