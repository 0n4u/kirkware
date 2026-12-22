// RVA 0x3b7470  size 620 B  kind function
// class -
// symbol sub_1E5DCFB7470  category unclassified
// body is Hex-Rays output, unmodified: 003b7470.c
// RVA 0x3B7470  EA 0x1E5DCFB7470  size 620
// name sub_1E5DCFB7470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFB7470(__int64 a1, _QWORD *a2, size_t *a3, unsigned int *a4, _BYTE *a5, int a6)
{
  __int64 v6; // r13
  _QWORD *v10; // rcx
  unsigned int *v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // r13
  unsigned __int8 v16; // r9
  _DWORD *v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // eax
  _BYTE *result; // rax
  __int64 v21; // rdi
  __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rdx
  _DWORD *v25; // rax
  int v26; // r8d
  int *v27; // r9
  int v28; // esi
  _DWORD *v29; // rax
  unsigned int v30; // eax
  size_t v31; // rdx
  char v32[4]; // [rsp+20h] [rbp-48h] BYREF
  int v33; // [rsp+24h] [rbp-44h]
  int v34; // [rsp+28h] [rbp-40h]
  __int64 v35; // [rsp+2Ch] [rbp-3Ch]

  v6 = a2[3];
  v10 = a2 + 2;
  v13 = (unsigned int *)a2[2];
  v14 = a2 + 3;
  v15 = (v6 - (__int64)v13) >> 3;
  v16 = v15 & 1;
  if ( !*(_BYTE *)(a1 + 12) )
  {
    v10 = a2 + 2;
    v14 = a2 + 3;
    if ( v16 )
    {
      v10 = a2 + 2;
      v14 = a2 + 3;
      if ( !*a5 )
      {
        if ( (_DWORD)v15 )
        {
          v18 = *v13;
          if ( v13[1] == 1 )
          {
            v18 = (int)(v18 - (v18 >> 31) + 0x2000) >> 14;
          }
          else if ( v13[1] == 2 )
          {
            v18 <<= 16;
          }
        }
        else
        {
          v17 = (_DWORD *)a2[1];
          if ( v17 && !*v17 )
            *v17 = 130;
          v18 = 0;
        }
        v10 = a2 + 2;
        v19 = v18 + (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 808LL) + 548LL) << 16);
        v14 = a2 + 3;
        *a4 = v19;
      }
    }
  }
  result = *(_BYTE **)(a1 + 240);
  if ( result[832] )
  {
    *a5 = 1;
  }
  else
  {
    v21 = v16;
    if ( v16 < (unsigned int)v15 )
    {
      v22 = (unsigned int)v16 + 1;
      do
      {
        v23 = a2[3];
        v24 = a2[2];
        if ( (unsigned int)v21 < (unsigned int)((v23 - v24) >> 3) )
        {
          v27 = (int *)(v24 + 8 * v21);
          if ( v27[1] == 1 )
          {
            v26 = (int)(*v27 - ((unsigned int)*v27 >> 31) + 0x2000) >> 14;
          }
          else
          {
            v26 = *v27;
            if ( *(_DWORD *)(v24 + 8 * v21 + 4) == 2 )
              v26 <<= 16;
          }
        }
        else
        {
          v25 = (_DWORD *)a2[1];
          if ( v25 && !*v25 )
          {
            *v25 = 130;
            v24 = a2[2];
            v23 = a2[3];
          }
          v26 = 0;
        }
        v28 = v26 + a6;
        v33 = v28;
        if ( (unsigned int)v22 < (unsigned int)((v23 - v24) >> 3) )
        {
          v30 = *(_DWORD *)(v24 + 8 * v22);
          if ( *(_DWORD *)(v24 + 8 * v22 + 4) == 1 )
          {
            v30 = (int)(v30 - (v30 >> 31) + 0x2000) >> 14;
          }
          else if ( *(_DWORD *)(v24 + 8 * v22 + 4) == 2 )
          {
            v30 <<= 16;
          }
        }
        else
        {
          v29 = (_DWORD *)a2[1];
          if ( v29 && !*v29 )
            *v29 = 130;
          v30 = 0;
        }
        v31 = a3[3];
        a6 = v30 + v28;
        v34 = a6;
        v32[0] = 0;
        v35 = 0;
        if ( a3[4] != v31 || sub_1E5DCFB6530((__int64)a3, 2 * v31 + 16) )
        {
          memmove((void *)(a3[6] + a3[4] * a3[2]), v32, a3[2]);
          ++a3[4];
        }
        v21 = (unsigned int)(v21 + 2);
        v22 = (unsigned int)(v22 + 2);
      }
      while ( (unsigned int)v21 < (unsigned int)v15 );
      v10 = a2 + 2;
      v14 = a2 + 3;
    }
    *v14 = *v10;
    *a5 = 1;
    return a5;
  }
  return result;
}

