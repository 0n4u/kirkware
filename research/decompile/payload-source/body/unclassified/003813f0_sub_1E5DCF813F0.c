// RVA 0x3813f0  size 762 B  kind function
// class -
// symbol sub_1E5DCF813F0  category unclassified
// body is Hex-Rays output, unmodified: 003813f0.c
// RVA 0x3813F0  EA 0x1E5DCF813F0  size 762
// name sub_1E5DCF813F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF813F0(__int64 a1, int a2)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // ebp
  char *v11; // r9
  char *v12; // r8
  int v13; // r11d
  int v14; // r10d
  int v15; // ecx
  int v16; // r10d
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int *v20; // r9
  __int64 v21; // rbx
  unsigned __int64 v22; // r8
  __int16 v23; // dx
  __int16 v24; // r11
  __int64 v25; // r10
  __int16 v26; // ax
  __int16 v27; // cx
  int v28; // ecx
  _QWORD *v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax

  v3 = 2200LL * a2;
  v4 = *(_QWORD *)(v3 + a1 + 64);
  if ( v4 )
    v5 = v4 + 72LL * *(unsigned int *)(v3 + a1 + 56);
  else
    v5 = 0;
  v6 = *(_DWORD *)(v3 + a1 + 88);
  v7 = 8 * *(_DWORD *)(*(_QWORD *)(a1 + 4464) + 56LL) / 2048;
  v8 = 8;
  if ( a2 )
    v8 = 16;
  result = sub_1E5DCF753E0(192, *(_DWORD *)(v8 + a1));
  v10 = result;
  if ( v4 < v5 )
  {
    v11 = (char *)(v4 + 1);
    do
    {
      if ( *v11 == v6 )
      {
        v12 = (char *)(v4 + 2);
        do
        {
          if ( v12 != v11 + 1 && !(*v11 + *(v12 - 1)) )
          {
            v13 = *(__int16 *)v12 - *(__int16 *)(v11 + 1);
            if ( v13 >= 0 )
            {
              v14 = *((__int16 *)v12 + 3);
              v15 = *((__int16 *)v12 + 2);
              if ( *(__int16 *)(v11 + 7) <= v14 )
                v14 = *(__int16 *)(v11 + 7);
              if ( *(__int16 *)(v11 + 5) >= v15 )
                v15 = *(__int16 *)(v11 + 5);
              v16 = v14 - v15;
              if ( v16 >= v7 )
              {
                v17 = *(_DWORD *)(v11 + 47);
                v18 = 8 * v13;
                if ( 8 * v13 < 9 * v17 && (v18 < 7 * v17 || *(_DWORD *)(v11 + 51) < v16) )
                {
                  *(_DWORD *)(v11 + 47) = v13;
                  *(_QWORD *)(v11 + 31) = v12 - 2;
                  *(_DWORD *)(v11 + 51) = v16;
                }
                v19 = *(_DWORD *)(v12 + 46);
                if ( v18 < 9 * v19 && (v18 < 7 * v19 || *(_DWORD *)(v12 + 50) < v16) )
                {
                  *(_DWORD *)(v12 + 46) = v13;
                  *(_QWORD *)(v12 + 30) = v11 - 1;
                  *(_DWORD *)(v12 + 50) = v16;
                }
              }
            }
          }
          v12 += 72;
        }
        while ( (unsigned __int64)(v12 - 2) < v5 );
      }
      v11 += 72;
    }
    while ( (unsigned __int64)(v11 - 1) < v5 );
    v20 = (int *)(v4 + 48);
    do
    {
      v21 = *((_QWORD *)v20 - 2);
      if ( v21 && *(int **)(v21 + 32) == v20 - 12 && *(_WORD *)(v21 + 2) > *((_WORD *)v20 - 23) && *v20 < v10 )
      {
        v22 = v4;
        while ( 1 )
        {
          v23 = *((_WORD *)v20 - 23);
          v24 = *(_WORD *)(v22 + 2);
          if ( v24 <= v23 && v20 - 12 != (int *)v22 )
          {
            v25 = *(_QWORD *)(v22 + 32);
            if ( v25 )
            {
              if ( *(_QWORD *)(v25 + 32) == v22 )
              {
                v26 = *(_WORD *)(v21 + 2);
                v27 = *(_WORD *)(v25 + 2);
                if ( v27 >= v26 && (v23 != v24 || v26 != v27) )
                {
                  v28 = *(_DWORD *)(v22 + 48);
                  if ( v28 > *v20 && 4 * *v20 > v28 )
                    break;
                }
              }
            }
          }
LABEL_51:
          v22 += 72LL;
          if ( v22 >= v5 )
            goto LABEL_54;
        }
        if ( v20[1] >= 3 * *(_DWORD *)(v22 + 52) )
        {
          v29 = (_QWORD *)(v4 + 32);
          v30 = (v5 - v4 - 1) / 0x48 + 1;
          while ( *v29 != v22 )
          {
            if ( *v29 == v25 )
            {
              v29[1] = v20 - 12;
              goto LABEL_49;
            }
LABEL_50:
            v29 += 9;
            if ( !--v30 )
              goto LABEL_51;
          }
          v29[1] = v21;
LABEL_49:
          *v29 = 0;
          goto LABEL_50;
        }
        *(_QWORD *)(v21 + 32) = 0;
        *((_QWORD *)v20 - 2) = 0;
      }
LABEL_54:
      v20 += 18;
    }
    while ( (unsigned __int64)(v20 - 12) < v5 );
    v31 = v4 + 32;
    do
    {
      v32 = *(_QWORD *)v31;
      if ( *(_QWORD *)v31 )
      {
        if ( *(_QWORD *)(v32 + 32) != v31 - 32 )
        {
          *(_QWORD *)v31 = 0;
          v33 = *(_DWORD *)(v32 + 48);
          if ( v33 < v10 || *(_DWORD *)(v31 + 16) < 4 * v33 )
            *(_QWORD *)(v31 + 8) = *(_QWORD *)(v32 + 32);
        }
      }
      v31 += 72LL;
      result = v31 - 32;
    }
    while ( v31 - 32 < v5 );
  }
  return result;
}

