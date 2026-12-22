// RVA 0x242630  EA 0x1E5DCE42630  size 1003
// name sub_1E5DCE42630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE42630(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  char *v6; // r14
  char *v7; // rbp
  __int64 v8; // r9
  char *v9; // rdi
  char *v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  char *v15; // rax
  char *v16; // rdx
  __int128 v17; // xmm1
  bool v18; // zf
  char *v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  char *i; // rbx
  __int128 v28; // xmm1
  char *v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // r10
  __int64 v33; // r11
  char *v34; // rdi
  __int128 v35; // xmm1
  __int64 v36; // r8
  __int64 j; // rcx
  __int64 v38; // rcx
  char *v39; // r14
  char *v40; // rdi
  char *v41; // rax
  int v42; // [rsp+20h] [rbp-38h]
  __int128 v43; // [rsp+30h] [rbp-28h] BYREF

  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFF0uLL) <= 512 )
  {
LABEL_43:
    if ( v7 != v6 )
    {
      for ( i = v7 + 16; i != v6; i += 16 )
      {
        v28 = *(_OWORD *)i;
        v29 = i;
        v43 = *(_OWORD *)i;
        v30 = v43;
        if ( (unsigned __int64)v43 >= *(_QWORD *)v7 )
        {
          v41 = i - 16;
          if ( (unsigned __int64)v43 < *((_QWORD *)i - 2) )
          {
            do
            {
              *(_OWORD *)v29 = *(_OWORD *)v41;
              v29 = v41;
              v41 -= 16;
            }
            while ( v30 < *(_QWORD *)v41 );
          }
          *(_OWORD *)v29 = v28;
        }
        else
        {
          sub_1E5DD16B4D0(v7 + 16, v7, i - v7);
          *(_OWORD *)v7 = v43;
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
      v9 = &v7[16 * (v8 >> 5)];
      sub_1E5DCE43A90(v7, v9, v6 - 16, a4);
      v10 = v9 + 16;
      if ( v7 < v9 )
      {
        v11 = *(_QWORD *)v9;
        do
        {
          v12 = *((_QWORD *)v9 - 2);
          v13 = v9 - 16;
          if ( v12 < v11 )
            break;
          if ( v12 > v11 )
            break;
          v9 -= 16;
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
          v10 += 16;
        }
        while ( v10 < v6 );
      }
      v15 = v10;
      v16 = v9;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v15 < v6; v15 += 16 )
          {
            if ( *(_QWORD *)v9 >= *(_QWORD *)v15 )
            {
              if ( *(_QWORD *)v9 > *(_QWORD *)v15 )
                break;
              if ( v10 != v15 )
              {
                v17 = *(_OWORD *)v10;
                *(_OWORD *)v10 = *(_OWORD *)v15;
                *(_OWORD *)v15 = v17;
              }
              v10 += 16;
            }
          }
          v18 = v16 == v7;
          if ( v16 > v7 )
          {
            v19 = v16 - 16;
            do
            {
              if ( *(_QWORD *)v19 >= *(_QWORD *)v9 )
              {
                if ( *(_QWORD *)v19 > *(_QWORD *)v9 )
                  break;
                v9 -= 16;
                if ( v9 != v19 )
                {
                  v20 = *(_OWORD *)v9;
                  *(_OWORD *)v9 = *(_OWORD *)v19;
                  *(_OWORD *)v19 = v20;
                }
              }
              v16 -= 16;
              v19 -= 16;
            }
            while ( v7 < v16 );
            v18 = v16 == v7;
          }
          if ( v18 )
            break;
          v16 -= 16;
          if ( v15 == v6 )
          {
            v9 -= 16;
            if ( v16 != v9 )
            {
              v23 = *(_OWORD *)v16;
              *(_OWORD *)v16 = *(_OWORD *)v9;
              *(_OWORD *)v9 = v23;
            }
            v24 = *((_OWORD *)v10 - 1);
            v10 -= 16;
            v25 = *(_OWORD *)v9;
            *(_OWORD *)v9 = v24;
            *(_OWORD *)v10 = v25;
          }
          else
          {
            v26 = *(_OWORD *)v15;
            *(_OWORD *)v15 = *(_OWORD *)v16;
            v15 += 16;
            *(_OWORD *)v16 = v26;
          }
        }
        if ( v15 == v6 )
          break;
        if ( v10 != v15 )
        {
          v21 = *(_OWORD *)v9;
          *(_OWORD *)v9 = *(_OWORD *)v10;
          *(_OWORD *)v10 = v21;
        }
        v10 += 16;
        v22 = *(_OWORD *)v9;
        *(_OWORD *)v9 = *(_OWORD *)v15;
        v9 += 16;
        *(_OWORD *)v15 = v22;
        v15 += 16;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v9 - v7) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((v6 - v10) & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        sub_1E5DCE42630(v10, v6, a3, a4);
        v6 = v9;
      }
      else
      {
        sub_1E5DCE42630(v7, v9, a3, a4);
        v7 = v10;
      }
      if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFF0uLL) <= 512 )
        goto LABEL_43;
    }
    v31 = v8 >> 4;
    v32 = v31 >> 1;
    if ( v31 >> 1 > 0 )
    {
      v33 = (v31 - 1) >> 1;
      v34 = &v7[16 * v32];
      do
      {
        v35 = *((_OWORD *)v34 - 1);
        --v32;
        v34 -= 16;
        v36 = v32;
        for ( j = v32; j < v33; v36 = j )
        {
          j = 2 * j + 2LL - (*(_QWORD *)&v7[32 * j + 32] < *(_QWORD *)&v7[32 * j + 16]);
          *(_OWORD *)&v7[16 * v36] = *(_OWORD *)&v7[16 * j];
        }
        if ( v36 == v33 && (v31 & 1) == 0 )
        {
          *(_OWORD *)&v7[16 * v36] = *(_OWORD *)&v7[16 * v31 - 16];
          v36 = v31 - 1;
        }
        if ( v32 < v36 )
        {
          do
          {
            v38 = (v36 - 1) >> 1;
            if ( *(_QWORD *)&v7[16 * v38] >= (unsigned __int64)v35 )
              break;
            *(_OWORD *)&v7[16 * v36] = *(_OWORD *)&v7[16 * ((v36 - 1) >> 1)];
            v36 = (v36 - 1) >> 1;
          }
          while ( v32 < v38 );
        }
        *(_OWORD *)&v7[16 * v36] = v35;
      }
      while ( v32 > 0 );
    }
    if ( v31 >= 2 )
    {
      v39 = v6 - 16;
      do
      {
        LOBYTE(v42) = a4;
        v43 = *(_OWORD *)v39;
        v40 = v39;
        *(_OWORD *)v39 = *(_OWORD *)v7;
        sub_1E5DCE439A0(v7, 0, (v39 - v7) >> 4, &v43, v42);
        v39 -= 16;
      }
      while ( (__int64)((v40 - v7) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 );
    }
  }
}

