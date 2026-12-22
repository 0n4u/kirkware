// RVA 0x242630  size 1003 B  kind function
// class -
// symbol sub_1E5DCE42630  category unclassified
// body is Hex-Rays output, unmodified: 00242630.c
// RVA 0x242630  EA 0x1E5DCE42630  size 1003
// name sub_1E5DCE42630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE42630(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  char *v7; // r14
  char *v8; // rbp
  __int64 v9; // r9
  char *v10; // rdi
  char *v11; // rsi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char *v14; // rdx
  unsigned __int64 v15; // rcx
  char *v16; // rax
  char *v17; // rdx
  __int128 v18; // xmm1
  bool v19; // zf
  char *v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  char *i; // rbx
  __int128 v29; // xmm1
  _OWORD *v30; // rcx
  unsigned __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r10
  __int64 v34; // r11
  char *v35; // rdi
  __int128 v36; // xmm1
  __int64 v37; // r8
  __int64 j; // rcx
  __int64 v39; // rcx
  char *v40; // r14
  char *v41; // rdi
  int v42; // [rsp+20h] [rbp-38h]
  __int128 v43; // [rsp+30h] [rbp-28h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 512 )
  {
LABEL_43:
    if ( v8 != v7 )
    {
      for ( i = v8 + 16; i != v7; i += 16 )
      {
        v29 = *(_OWORD *)i;
        v30 = i;
        v43 = *(_OWORD *)i;
        v31 = v43;
        if ( (unsigned __int64)v43 >= *(_QWORD *)v8 )
        {
          result = (__int64)(i - 16);
          if ( (unsigned __int64)v43 < *((_QWORD *)i - 2) )
          {
            do
            {
              *v30 = *(_OWORD *)result;
              v30 = (_OWORD *)result;
              result -= 16;
            }
            while ( v31 < *(_QWORD *)result );
          }
          *v30 = v29;
        }
        else
        {
          result = (__int64)memmove(v8 + 16, v8, i - v8);
          *(_OWORD *)v8 = v43;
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
      v10 = &v8[16 * (v9 >> 5)];
      sub_1E5DCE43A90(v8, v10, v7 - 16, a4);
      v11 = v10 + 16;
      if ( v8 < v10 )
      {
        v12 = *(_QWORD *)v10;
        do
        {
          v13 = *((_QWORD *)v10 - 2);
          v14 = v10 - 16;
          if ( v13 < v12 )
            break;
          if ( v13 > v12 )
            break;
          v10 -= 16;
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
          v11 += 16;
        }
        while ( v11 < v7 );
      }
      v16 = v11;
      v17 = v10;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v16 < v7; v16 += 16 )
          {
            if ( *(_QWORD *)v10 >= *(_QWORD *)v16 )
            {
              if ( *(_QWORD *)v10 > *(_QWORD *)v16 )
                break;
              if ( v11 != v16 )
              {
                v18 = *(_OWORD *)v11;
                *(_OWORD *)v11 = *(_OWORD *)v16;
                *(_OWORD *)v16 = v18;
              }
              v11 += 16;
            }
          }
          v19 = v17 == v8;
          if ( v17 > v8 )
          {
            v20 = v17 - 16;
            do
            {
              if ( *(_QWORD *)v20 >= *(_QWORD *)v10 )
              {
                if ( *(_QWORD *)v20 > *(_QWORD *)v10 )
                  break;
                v10 -= 16;
                if ( v10 != v20 )
                {
                  v21 = *(_OWORD *)v10;
                  *(_OWORD *)v10 = *(_OWORD *)v20;
                  *(_OWORD *)v20 = v21;
                }
              }
              v17 -= 16;
              v20 -= 16;
            }
            while ( v8 < v17 );
            v19 = v17 == v8;
          }
          if ( v19 )
            break;
          v17 -= 16;
          if ( v16 == v7 )
          {
            v10 -= 16;
            if ( v17 != v10 )
            {
              v24 = *(_OWORD *)v17;
              *(_OWORD *)v17 = *(_OWORD *)v10;
              *(_OWORD *)v10 = v24;
            }
            v25 = *((_OWORD *)v11 - 1);
            v11 -= 16;
            v26 = *(_OWORD *)v10;
            *(_OWORD *)v10 = v25;
            *(_OWORD *)v11 = v26;
          }
          else
          {
            v27 = *(_OWORD *)v16;
            *(_OWORD *)v16 = *(_OWORD *)v17;
            v16 += 16;
            *(_OWORD *)v17 = v27;
          }
        }
        if ( v16 == v7 )
          break;
        if ( v11 != v16 )
        {
          v22 = *(_OWORD *)v10;
          *(_OWORD *)v10 = *(_OWORD *)v11;
          *(_OWORD *)v11 = v22;
        }
        v11 += 16;
        v23 = *(_OWORD *)v10;
        *(_OWORD *)v10 = *(_OWORD *)v16;
        v10 += 16;
        *(_OWORD *)v16 = v23;
        v16 += 16;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v10 - v8) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((v7 - v11) & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        sub_1E5DCE42630(v11, v7, a3, a4);
        v7 = v10;
      }
      else
      {
        sub_1E5DCE42630(v8, v10, a3, a4);
        v8 = v11;
      }
      result = (v7 - v8) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( result <= 512 )
        goto LABEL_43;
    }
    v32 = v9 >> 4;
    v33 = v32 >> 1;
    if ( v32 >> 1 > 0 )
    {
      v34 = (v32 - 1) >> 1;
      v35 = &v8[16 * v33];
      do
      {
        v36 = *((_OWORD *)v35 - 1);
        --v33;
        v35 -= 16;
        v37 = v33;
        for ( j = v33; j < v34; v37 = j )
        {
          j = 2 * j + 2LL - (*(_QWORD *)&v8[32 * j + 32] < *(_QWORD *)&v8[32 * j + 16]);
          result = 2 * j;
          *(_OWORD *)&v8[16 * v37] = *(_OWORD *)&v8[16 * j];
        }
        if ( v37 == v34 && (v32 & 1) == 0 )
        {
          result = 2 * v32;
          *(_OWORD *)&v8[16 * v37] = *(_OWORD *)&v8[16 * v32 - 16];
          v37 = v32 - 1;
        }
        if ( v33 < v37 )
        {
          do
          {
            v39 = (v37 - 1) >> 1;
            result = 2 * v39;
            if ( *(_QWORD *)&v8[16 * v39] >= (unsigned __int64)v36 )
              break;
            *(_OWORD *)&v8[16 * v37] = *(_OWORD *)&v8[16 * ((v37 - 1) >> 1)];
            v37 = (v37 - 1) >> 1;
          }
          while ( v33 < v39 );
        }
        *(_OWORD *)&v8[16 * v37] = v36;
      }
      while ( v33 > 0 );
    }
    if ( v32 >= 2 )
    {
      v40 = v7 - 16;
      do
      {
        LOBYTE(v42) = a4;
        v43 = *(_OWORD *)v40;
        v41 = v40;
        *(_OWORD *)v40 = *(_OWORD *)v8;
        result = sub_1E5DCE439A0(v8, 0, (v40 - v8) >> 4, &v43, v42);
        v40 -= 16;
      }
      while ( (__int64)((v41 - v8) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 );
    }
  }
  return result;
}

