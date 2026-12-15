// RVA 0x2E4840  EA 0x1E5DCEE4840  size 1012
// name sub_1E5DCEE4840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEE4840(char *a1, char *a2, __int64 a3, unsigned __int8 a4)
{
  char *v6; // rbp
  char *v7; // r14
  __int64 v8; // r11
  char *v9; // rdi
  char *v10; // rsi
  __int64 v11; // r8
  int v12; // eax
  char *v13; // rdx
  int v14; // edx
  char *v15; // rdx
  char *v16; // r8
  int v17; // ecx
  __int64 v18; // rax
  bool v19; // zf
  char *v20; // rcx
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  char *v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rbx
  char *v33; // r8
  int v34; // r9d
  __int64 v35; // r11
  __int64 v36; // r10
  __int64 v37; // rsi
  __int64 v38; // rdi
  __int64 v39; // r9
  __int64 i; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  char *v43; // rbp
  char *v44; // rcx
  __int64 v45; // rdx
  int v46; // [rsp+20h] [rbp-28h]
  __int64 v47; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
  {
LABEL_43:
    if ( v7 != v6 )
    {
      v30 = v7 + 8;
      if ( v7 + 8 != v6 )
      {
        v31 = 8;
        do
        {
          v32 = *(_QWORD *)v30;
          v33 = v30;
          v34 = *(_DWORD *)(*(_QWORD *)v30 + 36LL);
          if ( v34 >= *(_DWORD *)(*(_QWORD *)v7 + 36LL) )
          {
            v44 = &v7[v31 - 8];
            v45 = *(_QWORD *)v44;
            if ( v34 < *(_DWORD *)(*(_QWORD *)v44 + 36LL) )
            {
              do
              {
                *(_QWORD *)v33 = v45;
                v33 = v44;
                v45 = *((_QWORD *)v44 - 1);
                v44 -= 8;
              }
              while ( *(_DWORD *)(v32 + 36) < *(_DWORD *)(v45 + 36) );
            }
            *(_QWORD *)v33 = v32;
          }
          else
          {
            sub_1E5DD16B4D0(v7 + 8, v7, v31);
            *(_QWORD *)v7 = v32;
          }
          v30 += 8;
          v31 += 8;
        }
        while ( v30 != v6 );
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
      sub_1E5DCEEF690(v7, v9, v6 - 8, a4);
      v10 = v9 + 8;
      if ( v7 < v9 )
      {
        v11 = *(_QWORD *)v9;
        do
        {
          v12 = *(_DWORD *)(v11 + 36);
          v13 = v9 - 8;
          v11 = *((_QWORD *)v9 - 1);
          if ( *(_DWORD *)(v11 + 36) < v12 )
            break;
          if ( *(_DWORD *)(v11 + 36) > v12 )
            break;
          v9 -= 8;
        }
        while ( v7 < v13 );
      }
      if ( v10 < v6 )
      {
        v14 = *(_DWORD *)(*(_QWORD *)v9 + 36LL);
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)v10 + 36LL) < v14 )
            break;
          if ( *(_DWORD *)(*(_QWORD *)v10 + 36LL) > v14 )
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
            v17 = *(_DWORD *)(*(_QWORD *)v15 + 36LL);
            if ( *(_DWORD *)(*(_QWORD *)v9 + 36LL) >= v17 )
            {
              if ( *(_DWORD *)(*(_QWORD *)v9 + 36LL) > v17 )
                break;
              if ( v10 != v15 )
              {
                v18 = *(_QWORD *)v10;
                *(_QWORD *)v10 = *(_QWORD *)v15;
                *(_QWORD *)v15 = v18;
              }
              v10 += 8;
            }
          }
          v19 = v16 == v7;
          if ( v16 > v7 )
          {
            v20 = v16 - 8;
            do
            {
              v21 = *(_DWORD *)(*(_QWORD *)v9 + 36LL);
              if ( *(_DWORD *)(*(_QWORD *)v20 + 36LL) >= v21 )
              {
                if ( *(_DWORD *)(*(_QWORD *)v20 + 36LL) > v21 )
                  break;
                v9 -= 8;
                if ( v9 != v20 )
                {
                  v22 = *(_QWORD *)v9;
                  *(_QWORD *)v9 = *(_QWORD *)v20;
                  *(_QWORD *)v20 = v22;
                }
              }
              v16 -= 8;
              v20 -= 8;
            }
            while ( v7 < v16 );
            v19 = v16 == v7;
          }
          if ( v19 )
            break;
          v25 = (__int64 *)(v16 - 8);
          v16 -= 8;
          if ( v15 == v6 )
          {
            v9 -= 8;
            if ( v25 != (__int64 *)v9 )
            {
              v26 = *v25;
              *v25 = *(_QWORD *)v9;
              *(_QWORD *)v9 = v26;
            }
            v27 = *((_QWORD *)v10 - 1);
            v10 -= 8;
            v28 = *(_QWORD *)v9;
            *(_QWORD *)v9 = v27;
            *(_QWORD *)v10 = v28;
          }
          else
          {
            v29 = *(_QWORD *)v15;
            *(_QWORD *)v15 = *v25;
            v15 += 8;
            *v25 = v29;
          }
        }
        if ( v15 == v6 )
          break;
        if ( v10 != v15 )
        {
          v23 = *(_QWORD *)v9;
          *(_QWORD *)v9 = *(_QWORD *)v10;
          *(_QWORD *)v10 = v23;
        }
        v10 += 8;
        v24 = *(_QWORD *)v9;
        *(_QWORD *)v9 = *(_QWORD *)v15;
        v9 += 8;
        *(_QWORD *)v15 = v24;
        v15 += 8;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v9 - v7) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v6 - v10) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        sub_1E5DCEE4840(v10, v6, a3, a4);
        v6 = v9;
      }
      else
      {
        sub_1E5DCEE4840(v7, v9, a3, a4);
        v7 = v10;
      }
      if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
        goto LABEL_43;
    }
    v35 = v8 >> 3;
    v36 = v35 >> 1;
    if ( v35 >> 1 > 0 )
    {
      v37 = (v35 - 1) >> 1;
      do
      {
        v38 = *(_QWORD *)&v7[8 * v36-- - 8];
        v39 = v36;
        for ( i = v36; i < v37; v39 = i )
        {
          i = 2 * i
            + (*(_DWORD *)(*(_QWORD *)&v7[16 * i + 16] + 36LL) >= *(_DWORD *)(*(_QWORD *)&v7[16 * i + 8] + 36LL))
            + 1LL;
          *(_QWORD *)&v7[8 * v39] = *(_QWORD *)&v7[8 * i];
        }
        if ( v39 == v37 && (v35 & 1) == 0 )
        {
          *(_QWORD *)&v7[8 * v39] = *(_QWORD *)&v7[8 * v35 - 8];
          v39 = v35 - 1;
        }
        if ( v36 < v39 )
        {
          do
          {
            v41 = (v39 - 1) >> 1;
            v42 = *(_QWORD *)&v7[8 * v41];
            if ( *(_DWORD *)(v42 + 36) >= *(_DWORD *)(v38 + 36) )
              break;
            *(_QWORD *)&v7[8 * v39] = v42;
            v39 = (v39 - 1) >> 1;
          }
          while ( v36 < v41 );
        }
        *(_QWORD *)&v7[8 * v39] = v38;
      }
      while ( v36 > 0 );
    }
    if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFF8uLL) >= 16 )
    {
      v43 = v6 - 8;
      do
      {
        v47 = *(_QWORD *)v43;
        *(_QWORD *)v43 = *(_QWORD *)v7;
        LOBYTE(v46) = a4;
        sub_1E5DCEEF5B0(v7, 0, (v43 - v7) >> 3, &v47, v46);
        v43 -= 8;
      }
      while ( (__int64)((unsigned __int64)&v43[8LL - (_QWORD)v7] & 0xFFFFFFFFFFFFFFF8uLL) >= 16 );
    }
  }
}

