// RVA 0x3821c0  size 748 B  kind function
// class -
// symbol sub_1E5DCF821C0  category unclassified
// body is Hex-Rays output, unmodified: 003821c0.c
// RVA 0x3821C0  EA 0x1E5DCF821C0  size 748
// name sub_1E5DCF821C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF821C0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r12
  __int64 v3; // r15
  unsigned int v4; // edx
  __int64 v6; // rbx
  __int64 v7; // rax
  int *v8; // rcx
  __int16 v9; // bp
  __int64 v10; // r13
  unsigned int *v11; // rdi
  unsigned int j; // ebx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int k; // edx
  _WORD *v17; // rcx
  unsigned int v18; // eax
  unsigned int *v19; // rdi
  unsigned int m; // ebx
  unsigned int v21; // eax
  __int16 v22; // dx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int n; // r9d
  _WORD *v26; // rdx
  unsigned int v27; // eax
  unsigned int ii; // ebx
  unsigned int v29; // eax
  __int16 v30; // cx
  _WORD *v31; // rdx
  __int16 v32; // cx
  unsigned int v34; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+68h] [rbp+10h] BYREF
  __int64 i; // [rsp+70h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 136LL);
  for ( i = v6; v4 < *(_DWORD *)(a1 + 8); *(_WORD *)(v3 + 2 * v7) = 0x3FFF )
    v7 = v4++;
  if ( !(unsigned int)sub_1E5DCF79A70(v1, 1970170211) )
  {
    v8 = (int *)&unk_1E5DD195318;
    v9 = 0;
    if ( &unk_1E5DD195318 )
    {
      do
      {
        v10 = (__int64)*(&off_1E5DD195130 + v8[2]);
        v11 = *(unsigned int **)(v10 + 8);
        if ( v11 && v8[4] == 10 )
        {
          for ( j = *v11; j; v11 += 2 )
          {
            v13 = sub_1E5DCF75A40(v1);
            v34 = v13;
            if ( v13 && v13 < *(_DWORD *)(a1 + 8) && (*(_WORD *)(v3 + 2LL * v13) & 0x3FFF) == 0x3FFF )
              *(_WORD *)(v3 + 2LL * v13) = v9;
            v14 = sub_1E5DCF75CA0(v1, j, &v34);
            v15 = v34;
            for ( k = v14; v34; k = v18 )
            {
              if ( k > v11[1] )
                break;
              if ( v15 < *(_DWORD *)(a1 + 8) )
              {
                v17 = (_WORD *)(v3 + 2LL * v15);
                if ( (*v17 & 0x3FFF) == 0x3FFF )
                  *v17 = v9;
              }
              v18 = sub_1E5DCF75CA0(v1, k, &v34);
              v15 = v34;
            }
            j = v11[2];
          }
          v19 = *(unsigned int **)(v10 + 16);
          for ( m = *v19; m; v19 += 2 )
          {
            v21 = sub_1E5DCF75A40(v1);
            v35 = v21;
            if ( v21 )
            {
              if ( v21 < *(_DWORD *)(a1 + 8) )
              {
                v22 = *(_WORD *)(v3 + 2LL * v21);
                if ( (v22 & 0x3FFF) == v9 )
                  *(_WORD *)(v3 + 2LL * v21) = v22 | 0x4000;
              }
            }
            v23 = sub_1E5DCF75CA0(v1, m, &v35);
            v24 = v35;
            for ( n = v23; v35; n = v27 )
            {
              if ( n > v19[1] )
                break;
              if ( v24 < *(_DWORD *)(a1 + 8) )
              {
                v26 = (_WORD *)(v3 + 2LL * v24);
                if ( (*v26 & 0x3FFF) == v9 )
                  *v26 |= 0x4000u;
              }
              v27 = sub_1E5DCF75CA0(v1, n, &v35);
              v24 = v35;
            }
            m = v19[2];
          }
        }
        v8 = (int *)*(&off_1E5DD195B40 + (unsigned __int16)++v9);
      }
      while ( v8 );
      v2 = 0;
    }
    for ( ii = 48; ii <= 0x39; ++ii )
    {
      v29 = sub_1E5DCF75A40(v1);
      if ( v29 && v29 < *(_DWORD *)(a1 + 8) )
        *(_WORD *)(v3 + 2LL * v29) |= 0x8000u;
    }
    v6 = i;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 752) + 24LL) != 0x3FFF && *(_DWORD *)(a1 + 8) )
  {
    do
    {
      v30 = *(_WORD *)(v3 + 2 * v2);
      v31 = (_WORD *)(v3 + 2 * v2);
      if ( (v30 & 0x3FFF) == 0x3FFF )
      {
        v32 = v30 & 0xC000;
        *v31 = v32;
        *v31 = *(_WORD *)(*(_QWORD *)(a1 + 752) + 24LL) | v32;
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 8) );
  }
  *(_QWORD *)(v1 + 136) = v6;
  return 0;
}

