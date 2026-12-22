// RVA 0x2e4840  size 1012 B  kind function
// class -
// symbol sub_1E5DCEE4840  category unclassified
// body is Hex-Rays output, unmodified: 002e4840.c
// RVA 0x2E4840  EA 0x1E5DCEE4840  size 1012
// name sub_1E5DCEE4840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE4840(__int64 *a1, __int64 *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  __int64 *v7; // rbp
  __int64 *v8; // r14
  __int64 v9; // r11
  __int64 *v10; // rdi
  __int64 *v11; // rsi
  __int64 v12; // r8
  int v13; // eax
  unsigned __int64 v14; // rdx
  int v15; // edx
  __int64 *v16; // rdx
  __int64 *v17; // r8
  int v18; // ecx
  __int64 v19; // rax
  bool v20; // zf
  __int64 *v21; // rcx
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 *v31; // rsi
  size_t v32; // rdi
  __int64 v33; // rbx
  __int64 *v34; // r8
  int v35; // r9d
  __int64 v36; // r11
  __int64 v37; // r10
  __int64 v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // r9
  __int64 i; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  char *v44; // rbp
  __int64 *v45; // rcx
  __int64 v46; // rdx
  int v47; // [rsp+20h] [rbp-28h]
  __int64 v48; // [rsp+50h] [rbp+8h] BYREF

  result = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 256 )
  {
LABEL_43:
    if ( v8 != v7 )
    {
      v31 = v8 + 1;
      if ( v8 + 1 != v7 )
      {
        v32 = 1;
        do
        {
          v33 = *v31;
          v34 = v31;
          result = *v8;
          v35 = *(_DWORD *)(*v31 + 36);
          if ( v35 >= *(_DWORD *)(*v8 + 36) )
          {
            v45 = &v8[v32 - 1];
            v46 = *v45;
            if ( v35 < *(_DWORD *)(*v45 + 36) )
            {
              do
              {
                *v34 = v46;
                v34 = v45;
                v46 = *--v45;
                result = *(unsigned int *)(v46 + 36);
              }
              while ( *(_DWORD *)(v33 + 36) < (int)result );
            }
            *v34 = v33;
          }
          else
          {
            result = (__int64)memmove(v8 + 1, v8, v32 * 8);
            *v8 = v33;
          }
          ++v31;
          ++v32;
        }
        while ( v31 != v7 );
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v9 = (char *)v7 - (char *)v8;
      if ( a3 <= 0 )
        break;
      v10 = &v8[v9 >> 4];
      sub_1E5DCEEF690(v8, v10, v7 - 1, a4);
      v11 = v10 + 1;
      if ( v8 < v10 )
      {
        v12 = *v10;
        do
        {
          v13 = *(_DWORD *)(v12 + 36);
          v14 = (unsigned __int64)(v10 - 1);
          v12 = *(v10 - 1);
          if ( *(_DWORD *)(v12 + 36) < v13 )
            break;
          if ( *(_DWORD *)(v12 + 36) > v13 )
            break;
          --v10;
        }
        while ( (unsigned __int64)v8 < v14 );
      }
      if ( v11 < v7 )
      {
        v15 = *(_DWORD *)(*v10 + 36);
        do
        {
          if ( *(_DWORD *)(*v11 + 36) < v15 )
            break;
          if ( *(_DWORD *)(*v11 + 36) > v15 )
            break;
          ++v11;
        }
        while ( v11 < v7 );
      }
      v16 = v11;
      v17 = v10;
      while ( 1 )
      {
        while ( 1 )
        {
          for ( ; v16 < v7; ++v16 )
          {
            v18 = *(_DWORD *)(*v16 + 36);
            if ( *(_DWORD *)(*v10 + 36) >= v18 )
            {
              if ( *(_DWORD *)(*v10 + 36) > v18 )
                break;
              if ( v11 != v16 )
              {
                v19 = *v11;
                *v11 = *v16;
                *v16 = v19;
              }
              ++v11;
            }
          }
          v20 = v17 == v8;
          if ( v17 > v8 )
          {
            v21 = v17 - 1;
            do
            {
              v22 = *(_DWORD *)(*v10 + 36);
              if ( *(_DWORD *)(*v21 + 36) >= v22 )
              {
                if ( *(_DWORD *)(*v21 + 36) > v22 )
                  break;
                if ( --v10 != v21 )
                {
                  v23 = *v10;
                  *v10 = *v21;
                  *v21 = v23;
                }
              }
              --v17;
              --v21;
            }
            while ( v8 < v17 );
            v20 = v17 == v8;
          }
          if ( v20 )
            break;
          v26 = --v17;
          if ( v16 == v7 )
          {
            if ( v26 != --v10 )
            {
              v27 = *v26;
              *v26 = *v10;
              *v10 = v27;
            }
            v28 = *--v11;
            v29 = *v10;
            *v10 = v28;
            *v11 = v29;
          }
          else
          {
            v30 = *v16;
            *v16++ = *v26;
            *v26 = v30;
          }
        }
        if ( v16 == v7 )
          break;
        if ( v11 != v16 )
        {
          v24 = *v10;
          *v10 = *v11;
          *v11 = v24;
        }
        ++v11;
        v25 = *v10;
        *v10++ = *v16;
        *v16++ = v25;
      }
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)(((char *)v10 - (char *)v8) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)v7 - (char *)v11)
                                                                                    & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        sub_1E5DCEE4840(v11, v7, a3, a4);
        v7 = v10;
      }
      else
      {
        sub_1E5DCEE4840(v8, v10, a3, a4);
        v8 = v11;
      }
      result = ((char *)v7 - (char *)v8) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( result <= 256 )
        goto LABEL_43;
    }
    v36 = v9 >> 3;
    v37 = v36 >> 1;
    if ( v36 >> 1 > 0 )
    {
      v38 = (v36 - 1) >> 1;
      do
      {
        v39 = v8[--v37];
        v40 = v37;
        for ( i = v37; i < v38; v40 = i )
        {
          i = 2 * i + (*(_DWORD *)(v8[2 * i + 2] + 36) >= *(_DWORD *)(v8[2 * i + 1] + 36)) + 1LL;
          v8[v40] = v8[i];
        }
        if ( v40 == v38 && (v36 & 1) == 0 )
        {
          v8[v40] = v8[v36 - 1];
          v40 = v36 - 1;
        }
        if ( v37 < v40 )
        {
          do
          {
            v42 = (v40 - 1) >> 1;
            v43 = v8[v42];
            if ( *(_DWORD *)(v43 + 36) >= *(_DWORD *)(v39 + 36) )
              break;
            v8[v40] = v43;
            v40 = (v40 - 1) >> 1;
          }
          while ( v37 < v42 );
        }
        v8[v40] = v39;
      }
      while ( v37 > 0 );
    }
    result = ((char *)v7 - (char *)v8) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( result >= 16 )
    {
      v44 = (char *)(v7 - 1);
      do
      {
        v48 = *(_QWORD *)v44;
        *(_QWORD *)v44 = *v8;
        LOBYTE(v47) = a4;
        sub_1E5DCEEF5B0(v8, 0, (v44 - (char *)v8) >> 3, &v48, v47);
        v44 -= 8;
        result = (unsigned __int64)&v44[8LL - (_QWORD)v8] & 0xFFFFFFFFFFFFFFF8uLL;
      }
      while ( result >= 16 );
    }
  }
  return result;
}

